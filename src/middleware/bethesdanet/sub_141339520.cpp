// name: BSTArray<BSPlatform::BSUserContentCollection>::ConstructRange  // src: GUESS (confidence: high) (Loops a3 times calling BSUserContentCollection::BSUserContentCollection on 0x198-byte records starting at (*a1)+0x198*a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Loops a3 times calling sub_141274f70 on 0x198-byte records starting at (*a1)+0x198*a2.
extern "C" __int64 BSUserContentCollection_ctor_74f70(void* p);  // 141274f70

extern "C" __int64 sub_141339520(__int64* collection /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int numElements /* src: GUESS (medium) */) {
    __int64 result;
    if (numElements) {
        __int64 element = *collection + 0x198LL * start;
        unsigned __int64 remaining = numElements;
        do {
            result = BSUserContentCollection_ctor_74f70((void*)element);
            element += 0x198;
            --remaining;
        } while (remaining);
    }
    return result;
}
