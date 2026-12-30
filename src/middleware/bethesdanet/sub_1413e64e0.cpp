// name: bnet::JsonNode::DestroyChildren  // src: GUESS (confidence: medium) (destroys the children of each 0x48-byte node by calling itself and frees their blocks)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1413e64e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e64e0_a2 {
    unsigned char _pad_0[0x30];
    unsigned long long childCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e64e0_a2) == 0x38, "Struct_1413e64e0_a2 layout");
}
extern "C" __int64 sub_1413e64e0(void* allocator, Struct_1413e64e0_a2* firstNode, unsigned __int64 a3);

extern "C" __int64 sub_1413e64e0(void* allocator /* src: GUESS (medium) */, Struct_1413e64e0_a2* firstNode /* src: GUESS (medium) */, unsigned __int64 count /* src: GUESS (low) */) {
    unsigned __int64 n = count;
    if (count) {
        unsigned __int64* unk30 = &firstNode->childCount;
        do {
            if (firstNode) {
                unsigned __int64 children = unk30[1];
                if (children)
                    sub_1413e64e0((char*)unk30 - 8, (Struct_1413e64e0_a2*)children, *unk30);
                unk30[1] = 0;
                unk30[0] = 0;
            }
            unk30 += 9;
            --n;
        } while (n);
    }
    return (*(__int64 (**)(void*, void*))(*(char**)*(void**)allocator + 8))(*(void**)allocator, firstNode);
}
