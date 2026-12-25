// name: GRefCountWeakSupportImpl::CreateWeakProxy  // src: SCALEFORM_SDK (called from a matched function 0.804; declared GWeakPtrProxy * GRefCountWeakSupportImpl::CreateWeakProxy(void)const)
// sub_140cf31f0: lazy-create self->+0x10 via factory vcall (+0x70), refcount++ on return
#include "types/GRefCountWeakSupportImpl.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cf31f0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf31f0_r {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140cf31f0_r) == 0x10, "Struct_140cf31f0_r layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140cf31f0(GRefCountWeakSupportImpl* self) {
    Struct_140cf31f0_r* r = (Struct_140cf31f0_r*)self->pWeakProxy;
    if (r)
        goto LABEL_5;
    {
        int v = 2;
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        r = (Struct_140cf31f0_r*)obj->vtbl->AllocAutoHeap_E(obj, (char*)self, 0x10, &v);
    }
    if (r) {
        r->unk00 = 1;
        r->unk08 = self;
    }
    *(void**)&self->pWeakProxy = r;
    if (r) {
    LABEL_5:
        ++r->unk00;
        return self->pWeakProxy;
    }
    return r;
}
