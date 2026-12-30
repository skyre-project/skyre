// name: VectorErase8ByteElement  // src: GUESS (confidence: medium) (memmove-shifts tail from a3+8, decrements end pointer by 8, returns iterator through out-param)
// erase one 8-byte element at iterator a3 from vector at a1 (end ptr at +8); writes a3 to *a2, returns a2

namespace {
// Struct_14011cc40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011cc40_a3 {
    unsigned char _pad_0[0x8];
    unsigned char nextElement[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14011cc40_a3) == 0x10, "Struct_14011cc40_a3 layout");
}

namespace {
// Struct_14011cc40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011cc40_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long last;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011cc40_a1) == 0x10, "Struct_14011cc40_a1 layout");
}
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" void** sub_14011cc40(Struct_14011cc40_a1* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, Struct_14011cc40_a3* where /* src: GUESS (medium) */)
{
    crt_memmove(where, (char*)&where->nextElement, object->last - (unsigned long long)&where->nextElement);
    object->last -= 8;
    *out = where;
    return out;
}
