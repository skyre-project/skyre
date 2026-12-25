// name: hkMapBase<unsigned long long,unsigned long long>::getSizeInBytesFor  // src: HAVOK_SDK (declared in hkMap.h; the power of two of at least twice the number of keys, times 16)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa6930: computes the next power-of-two multiple (>= 8) of 2 * a1, scaled by 16.
extern "C" int sub_140aa6930(int numOfKeys) {
    int minimumSize = 2 * numOfKeys;
    int i = 8;
    for (; i < minimumSize; i *= 2);
    return i << 4;
}
