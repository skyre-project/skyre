// name: GFxIMEManager::GFxIMEManager  // src: SCALEFORM_SDK (similar code, object vote 0.897; declared GFxIMEManager::GFxIMEManager(void))
// sub_140dd35a0: object init; allocates 0x30-byte record via allocator vfunc +0x50, inits it, stores at +0x18, sets +0x20=3
#include "types/GFxIMEManager.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd35a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd35a0_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned char moviePath[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd35a0_p) == 0x28, "Struct_140dd35a0_p layout");
}

namespace {
// Struct_140dd35a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd35a0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* movieInfo;                        // 18  src: GUESS (low)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140dd35a0_self) == 0x28, "Struct_140dd35a0_self layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a389d0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440

extern "C" void* sub_140dd35a0(GFxIMEManager* imeManager /* src: GUESS (medium) */) {
    Struct_140dd35a0_self* self = (Struct_140dd35a0_self*)imeManager;
    self->unk10 = 0x1b;
    self->vtbl = GRefCountImplCore_vftable;
    self->refCount = 1;
    self->vtbl = GFxIMEManager_vftable;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140dd35a0_p* p = (Struct_140dd35a0_p*)mm->vtbl->Alloc_A(mm, 0x30, 0);
    if (p) {
        p->unk00 = 0;
        p->unk08 = 0;
        GString_ctor_fc9d0(&p->moviePath);
        GString_ctor_fc9d0(&p->unk20);
        ((char*)p)[0x28] = 0;
        BSFixedString_Set((unsigned long long*)&p->moviePath, "IME.swf");
    } else {
        p = 0;
    }
    self->movieInfo = p;
    self->unk20 = 3;
    return imeManager;
}
