// name: Container_SumWeightByFormType  // src: GUESS (confidence: low) (iterates pointer array, sums float +0x18 of flag-matched objects, returns -1 on type mismatch)
// Iterates a pointer array at a1 (data +0, count +0x10, flags +0x18); sums float +0x18 of matching objects, returns -1.0f if any mismatched type.

namespace {
// Struct_140823650_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140823650_container {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    int typeMask;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140823650_container) == 0x20, "Struct_140823650_container layout");
}
extern "C" float sub_140823650(Struct_140823650_container* container /* src: GUESS (medium) */, int flagMask /* src: GUESS (medium) */, int formType /* src: GUESS (medium) */) {
    bool mismatch = false;  // set when an object's type differs from formType (src: GUESS (low))
    float total = 0.0f;  // src: GUESS (medium)
    if ((flagMask & container->typeMask) == 0)
        return total;  // src: GUESS (low)
    void** it = container->count ? (void**)container->entries : nullptr;  // src: GUESS (medium)
    for (;;) {
        unsigned count = container->count;  // src: GUESS (medium)
        void** last = count ? ((void**)container->entries) + count : nullptr;  // src: GUESS (medium)
        if (it == last)
            break;
        if ((flagMask & *(int*)(*(char**)it + 0x28)) == 0) {
            ++it;
            continue;
        }
        if (formType == 7 || (*(int (**)(void*))(**(char***)it + 0x58))(*it) == formType) {
            total = total + *(float*)(*(char**)it + 0x18);
        } else {
            mismatch = true;
        }
        ++it;
    }
    if (mismatch)
        return -1.0f;
    return total;  // src: GUESS (low)
}
