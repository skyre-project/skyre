// name: GFxIMEManager::DoFinalize  // src: SCALEFORM_SDK (called from a matched function 0.964; declared void GFxIMEManager::DoFinalize(void))
// sub_140dd48b0: virtual call at vtbl+0xD0, then release and clear the object at this->+0x18 +8.
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd48b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd48b0_v3 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140dd48b0_v3) == 0x10, "Struct_140dd48b0_v3 layout");
}

namespace {
// Struct_140dd48b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd48b0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dd48b0_p) == 0x20, "Struct_140dd48b0_p layout");
}
extern "C" long long GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" long long sub_140dd48b0(GFxIMEManager* p) {
    long long result = ((long long (*)(GFxIMEManager*))p->vtbl->OnFinalize)(p);
    Struct_140dd48b0_v3* impl = (Struct_140dd48b0_v3*)p->pImpl;
    void* unk08 = (void*)impl->unk08;
    if (unk08)
        result = GRefCountNTSImpl_Release(unk08);
    impl->unk08 = 0;
    return result;
}
