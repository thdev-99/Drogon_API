CXX = g++
CXXFLAGS = -std=c++17 -I/usr/include/jsoncpp
LIBS = -ldrogon -ltrantor -ljsoncpp -lpq -lsqlite3 -lpthread -lssl -lcrypto -lbrotlienc -lbrotlidec -lz -luuid -lhiredis -lcares
TARGET = hello
SRC = hello.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET) $(LIBS)

clean:
	rm -f $(TARGET)
