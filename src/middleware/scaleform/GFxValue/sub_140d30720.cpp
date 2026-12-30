// name: GFxASCharacter::~GFxASCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.771, 3 matched callees agree; declared GFxASCharacter::~GFxASCharacter(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d30720: object teardown/reset (sets vtables, releases owned refs, tail-calls sub_140d30880)
#include "types/GMemoryHeap.h"
#include "types/Struct_140d30e50.h"
#include "types/Struct_140d30720.h"
#include "types/GVClass_141a29f00.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d30720_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d30720_v4 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d30720_v4) == 0x10, "Struct_140d30720_v4 layout");
}

namespace {
// Struct_140d30720_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d30720_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d30720_v6) == 0x18, "Struct_140d30720_v6 layout");
}

namespace {
// Struct_140d30720_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d30720_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d30720_v8) == 0x18, "Struct_140d30720_v8 layout");
}

namespace {
// Struct_140d30720_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d30720_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d30720_v9) == 0x18, "Struct_140d30720_v9 layout");
}

struct Obj;

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_dtor(void* p);  // 140d30690
extern "C" void GASObjectInterface_dtor(void* p);  // 140d117b0
extern "C" long long GFxCharacter_dtor(void* p);  // 140d30880

extern "C" char DAT_141a29f00[];
extern "C" char DAT_141a2a1c0[];
extern "C" char DAT_141a2a1d0[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void vcall60(void* obj, void* arg) {
    (*(void (**)(void*, void*))(*(char**)obj + 0x60))(obj, arg);
}
}

extern "C" long long sub_140d30720(GVClass_141a29f00* self) {
    ((void**)self)[0] = GFxASCharacter_vftable;
    self->__vftable_GFxLogBase = GFxASCharacter_vftable_GFxLogBase;
    self->unk98 = GFxASCharacter_vftable_GASObjectInterface;
    Struct_140d30720* unkD0 = (Struct_140d30720*)self->characterHandle;
    if (unkD0)
        unkD0->unk08 = 0;
    if (self->geometryData)
        vcall60(GMemory_pGlobalHeap, self->geometryData);
    Struct_140d30e50* unkF8 = (Struct_140d30e50*)self->unkF8;
    if (unkF8) {
        vcall60(GMemory_pGlobalHeap, unkF8->unk40);
        Struct_140d30720_v4* unk20 = (Struct_140d30720_v4*)unkF8->unk20;
        if (unk20 && _InterlockedExchangeAdd((volatile long*)&unk20->refCount, -1) == 1)
            (*(void (**)(void*, int))(unk20->vtbl))(unk20, 1);
        vcall60(GMemory_pGlobalHeap, unkF8->unk00);
        vcall60(GMemory_pGlobalHeap, unkF8);
    }
    GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_dtor(&self->unkE0);
    Struct_140d30720* activeMasks = (Struct_140d30720*)self->characterHandle;
    if (activeMasks) {
        if (--activeMasks->unk00 <= 0) {
            Struct_140d30720_v6* unk20 = (Struct_140d30720_v6*)activeMasks->unk20;
            if (--unk20->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)unk20);
            Struct_140d30720_v8* unk18 = (Struct_140d30720_v8*)activeMasks->unk18;
            if (--unk18->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)unk18);
            Struct_140d30720_v9* unk10 = (Struct_140d30720_v9*)activeMasks->unk10;
            if (--unk10->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)unk10);
            vcall60(GMemory_pGlobalHeap, activeMasks);
        }
    }
    void** unkC8 = (void**)self->bindingDef;
    if (unkC8)
        GFxResource_Release_07fb0(unkC8);
    GASObjectInterface_dtor(&self->unk98);
    return GFxCharacter_dtor(self);
}
