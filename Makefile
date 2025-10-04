# Makefile portátil para Windows (MinGW) y POSIX
CXX := g++
CXXFLAGS := -std=c++11 -Wall -O2
LDFLAGS :=

SRCS := main.cpp ConfigManager.cpp
OBJS := $(SRCS:.cpp=.o)
TARGET := singleton.exe

.PHONY: all clean rebuild install

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(LDFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp ConfigManager.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
ifeq ($(OS),Windows_NT)
	del /Q $(OBJS) $(TARGET) 2>nul || true
else
	rm -f $(OBJS) $(TARGET)
endif

rebuild: clean all

install: $(TARGET)
ifeq ($(OS),Windows_NT)
	@echo Creando carpeta bin si no existe...
	cmd /C "if not exist bin mkdir bin"
	@echo Copiando $(TARGET) a bin\\
	cmd /C "copy /Y $(TARGET) bin\\"
else
	@echo Creando carpeta bin...
	mkdir -p bin
	@echo Copiando $(TARGET) a bin/
	cp -f $(TARGET) bin/
endif