# 컴파일러
CX = g++

# 빌드할 실행파일 이름
TARGET = complex

# 소스 파일
SRC = main.cpp complex.cpp

# 목적 파일
OBJ = main.o complex.o

# 기본 규칙: all
all: $(TARGET)

# 실행파일 생성
$(TARGET): $(OBJ)
	$(CX) -o $@ $^

# .o 파일 규칙
%.o: %.cpp
	$(CX) -c $<

# 청소
clean:
	rm -f $(OBJ) $(TARGET)
