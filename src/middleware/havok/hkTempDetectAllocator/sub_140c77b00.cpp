// name: hkMap_InPlace_Construct_140c77b00  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140c77b00: calls sub_140c78450 on its argument, then returns the argument unchanged.
extern "C" void sub_140c78450(long long, long long, long long);

extern "C" long long sub_140c77b00(long long a1, long long a2, long long a3) {
    sub_140c78450(a1, a2, a3);
    return a1;
}
