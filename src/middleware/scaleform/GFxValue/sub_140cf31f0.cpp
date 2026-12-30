// name: GRefCountWeakSupportImpl::CreateWeakProxy  // src: SCALEFORM_SDK (called from a matched function 0.804; declared GWeakPtrProxy * GRefCountWeakSupportImpl::CreateWeakProxy(void)const)
// sub_140cf31f0: lazy-create self->+0x10 via factory vcall (+0x70), refcount++ on return
#include "types/GRefCountWeakSupportImpl.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cf31f0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf31f0_r {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* target;  // 08  src: GUESS (medium)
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
        r->refCount = 1;
        r->target = self;
    }
    *(void**)&self->pWeakProxy = r;
    if (r) {
    LABEL_5:
        ++r->refCount;
        return self->pWeakProxy;
    }
    return r;
}
