// name: __scrt_initialize_onexit  // src: GUESS (confidence: high) (calls __scrt_initialize_onexit_tables(0) and returns whether it worked: part of the CRT start-up code)
// sub_1415a759c: returns (sub_1415a76e4(0) != 0) as a bool
extern "C" unsigned char crt_scrt_initialize_onexit_tables(int);  // 1415a76e4

extern "C" bool sub_1415a759c() {
    return crt_scrt_initialize_onexit_tables(0) != 0;
}
