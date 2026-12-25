// name: StoreComputedIntResult  // src: GUESS (confidence: low) (calls two unnamed getters, stores one result through the other's returned pointer, returns it)
// sub_1415a84e4: store int result of sub_1415a96dc through pointer from sub_1415a9c6c; return it
extern "C" void* crt_p_commode();  // 1415a9c6c
extern "C" int ReturnZero_a96dc();  // 1415a96dc

extern "C" int sub_1415a84e4() {
    int* dest = (int*)crt_p_commode();  // src: GUESS (medium) pointer returned by sub_1415a9c6c
    int result = ReturnZero_a96dc();  // src: GUESS (medium) value computed by sub_1415a96dc
    *dest = result;
    return result;
}
