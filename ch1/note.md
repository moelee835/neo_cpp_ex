## 리터럴

정수 리터럴

1. 2진수 : 0b
2. 16진수 : 0x
3. 8진수 : 0

## 초기화

```c++
double d {1.2};
double x = {1,23};
Complex<double> d2 {2.1, 1.4};
vector<int> v {1,2,3,4,5,6};
```

auto 는 제네릭, 반복문 등에서 유용.

## 불변성

1. const -> 상수화, 런타임 또는 컴파일 타임에 초기화됨.
2. constexpr -> 항상 컴파일 타임에 초기화됨
   > constexpr로 정의한 함수 사용시
   > constexpr 상수 초기화에서 호출 가능함. -> 인자도 반드시 상수 또는 constexpr
   > constexpr이 아닌 상수 초기화에서도 호출 가능함. -> 인자가 상수가 아니라도 됨.
3. consteval -> 위에서 처럼 상수 아니라도 인자 전달이 가능한 상황을 막아줌. C++ 20이후.

## 포인터, 배열

```c++
vector<int> v = {1,2,3,4,5};
for(auto x : v) {
    x = 10; // x에 v원소 값을 복사함 -> 변경 영향 X
}
for(auto& x : v) {
    x = 10; // x에 v원소 참조를 복사함 -> 변경 영향 O
}
```

```c++
void func(const vector<double>& v);
```

위 함수 내에서 v에 대한 push_back(), pop_back(), clear(), erase()나 v[3] = 10 등의 수정이 불가함.

```
// C style
int *p = NULL;
int *p2 = 0;

// C++ style
int *p3 = nullptr;
```

## 조건, 분기, 반복

```c++
if(auto n = v.size(); n != 0) {
    ...
} else {
    ...
}
```

n의 스코프는 is, else 블록.

```c++
if(auto n = v.size()) {
    // n을 가지고 무언가 할 필요 있다면 유용함.
} else {

}

```
