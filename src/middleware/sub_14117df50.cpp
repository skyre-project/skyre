// name: GMemoryHeapPT::destroyItself  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.794, 2 matched callees agree; declared void GMemoryHeapPT::destroyItself(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks intrusive list at +0x90 (vslot 0xE8 per node), then releases +0xC8, vslot 0 teardown, tail-calls sub_141192b60.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117df50_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117df50_v2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117df50_v2) == 0x18, "Struct_14117df50_v2 layout");
}

namespace {
// Struct_14117df50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117df50_v5 {
    unsigned char _pad_0[0x230];
    unsigned char bookkeeper[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117df50_v5) == 0x238, "Struct_14117df50_v5 layout");
}

namespace {
// Struct_14117df50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GMemoryHeapPT at the same offsets
struct Struct_14117df50_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* allocSize;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x60];
    unsigned char childSentinel[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* firstChild;                        // 90  src: GUESS (medium)
    unsigned char _pad_98[0x30];
    void* pEngine;  // C8
};
static_assert(sizeof(Struct_14117df50_self) == 0xD0, "Struct_14117df50_self layout");
}

extern "C" void GHeapAllocEngine_FreeAll_93e00(void* p);  // 141193e00
extern "C" __int64 GHeapBookkeeper_Free(void* a, void* b, void* c);  // 141192b60
extern "C" void* DAT_14333fdf0;

extern "C" __int64 sub_14117df50(Struct_14117df50_self* self) {
    Struct_14117df50_v2* unk90 = (Struct_14117df50_v2*)self->firstChild;
    uintptr_t s = (uintptr_t)self + 0x88;
    char* unk80 = (char*)&self->childSentinel;
    if (s == 0)
        unk80 = 0;
    while ((char*)unk90 != unk80) {
        char* unk10 = unk90->next;
        (*(void (**)(void*))(*(char**)unk90 + 0xE8))(unk90);
        unk90 = (Struct_14117df50_v2*)unk10;
    }
    Struct_14117df50_v5* heapRoot = (Struct_14117df50_v5*)Scaleform_HeapPT_GlobalRoot;
    GHeapAllocEngine_FreeAll_93e00(self->pEngine);
    (*(void (**)(void*, unsigned int))(self->vtbl))(self, 0);
    return GHeapBookkeeper_Free(&heapRoot->bookkeeper, self, self->allocSize);
}
