// name: GASString::operator=  // src: GUESS (confidence: high) (makes a string node from the C text, releases the old node and keeps the new one)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d08eb0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08eb0_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d08eb0_v4) == 0x14, "Struct_140d08eb0_v4 layout");
}

extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" long long GASStringNode_Release(long long self);  // 140d0a680

extern "C" long long sub_140d08eb0(long long* stringHolder /* src: GUESS (high) */, char* str /* src: GUESS (medium) */) {
    unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++n;
    } while (str[n]);
    Struct_140d08eb0_v4* stringNode = (Struct_140d08eb0_v4*)GASStringManager_CreateStringNode_0a130(*(long long*)(*stringHolder & 0xFFFFFFFFFFFFF800ll), str, n);
    ++stringNode->refCount;
    long long result = GASStringNode_Release(*stringHolder);
    *stringHolder = (long long)stringNode;
    return result;
}
