// name: GFxFontLib::GFxFontLib  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared GFxFontLib::GFxFontLib(void))
// sub_140e2e8b0: ctor for a 0x18-byte block holder; allocates a zeroed 0x18 buffer via global allocator vslot+0x50.
#include "types/GFxFontLib.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2e8b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2e8b0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e2e8b0_p) == 0x20, "Struct_140e2e8b0_p layout");
}

namespace {
// Struct_140e2e8b0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2e8b0_r {
    void* entries;                        // 00  src: GUESS (low)
    void* count;                        // 08  src: GUESS (low)
    void* capacity;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2e8b0_r) == 0x18, "Struct_140e2e8b0_r layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3ebd8[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e2e8b0(GFxFontLib* fontLib /* src: GUESS (medium) */) {
    GFxFontLib* p = fontLib;
    p->SType = 0x13;
    (*(void**)p) = GRefCountImplCore_vftable;
    p->RefCount = 1;
    (*(void**)p) = GFxFontLib_vftable;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140e2e8b0_r* r = (Struct_140e2e8b0_r*)mm->vtbl->Alloc_A(mm, 0x18, 0);
    if (r) {
        r->entries = 0;
        r->count = 0;
        r->capacity = 0;
        p->pImpl = r;
    } else {
        p->pImpl = 0;
    }
    return fontLib;
}
