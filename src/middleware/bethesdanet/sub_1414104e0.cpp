// name: std::vector<0x970>::emplace_back  // src: GUESS (confidence: high) (if a1[1]==a1[2] tail-call bnet::FixedVector<>::EmplaceReallocate; else zero 0x970 bytes at a1[1], call Init4InlineBuffers, a1[1]+=0x970)
// sub_1414104e0: if a1[1]==a1[2] tail-call sub_14140fb10; else zero 0x970 bytes at a1[1], call sub_141410540, a1[1]+=0x970.

namespace {
// Struct_1414104e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414104e0_p {
    unsigned char _pad_0[0x8];
    char* entriesEnd;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414104e0_p) == 0x18, "Struct_1414104e0_p layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" __int64 bnet_Messages_MessagePart_ctor(void*);  // 141410540
extern "C" __int64 bnet_FixedVector_T970_1_EmplaceReallocate(void*, void*);  // 14140fb10

extern "C" __int64 sub_1414104e0(void* object /* src: GUESS (low) */) {
    Struct_1414104e0_p* p = (Struct_1414104e0_p*)object;
    char* unk08 = p->entriesEnd;
    if (p->capacityEnd == unk08)
        return bnet_FixedVector_T970_1_EmplaceReallocate(object, unk08);
    crt_memset(unk08, 0, 0x970u);
    __int64 result = bnet_Messages_MessagePart_ctor(unk08);
    *(long long*)&p->entriesEnd += 0x970LL;
    return result;
}
