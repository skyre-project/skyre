// name: hkMap_InPlace_Construct_140c77ac0  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// Calls sub_140c78400 and returns its first argument unchanged.
extern "C" void sub_140c78400(long long, long long, long long);
extern "C" long long sub_140c77ac0(long long dest /* src: GUESS (low) */, long long buffer /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    sub_140c78400(dest, buffer, byteSize);
    return dest;
}
