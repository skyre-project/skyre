// name: CopyRefcountedRecord  // src: GUESS (confidence: medium) (copies four slots, addrefs slot 3 via sub_140cf31e0 before sharing, returns dst)
#include <windows.h>

namespace {
// Struct_140de6fe0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6fe0_dst {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* sharedRef;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140de6fe0_dst) == 0x20, "Struct_140de6fe0_dst layout");
}

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0

// Copies a 4-slot record; slot 3 is treated as a refcounted pointer.
extern "C" void* sub_140de6fe0(Struct_140de6fe0_dst* dst /* src: GUESS (medium) */, Struct_140de6fe0_dst* src /* src: GUESS (medium) */) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    if (src->sharedRef) {
        RefCountImpl_AddRef(src->sharedRef);  // bump refcount before sharing the pointer
        dst->sharedRef = src->sharedRef;
        return dst;  // src: GUESS (low)
    }
    dst->sharedRef = 0;
    return dst;  // src: GUESS (low)
}
