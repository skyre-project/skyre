// name: __scrt_initialize_crt_Features  // src: GUESS (confidence: medium) (calls sub_1415b9da8 twice and returns true: part of the CRT start-up code)
// sub_1415a75dc: calls sub_1415b9da8 twice and returns true.
extern "C" bool ReturnTrue_b9da8();  // 1415b9da8

extern "C" bool sub_1415a75dc() {
    ReturnTrue_b9da8();
    ReturnTrue_b9da8();
    return true;
}
