// name: GFxASCharacter::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxASCharacter's vtable 141a29f00 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d30e50: teardown of object (vtable set, sub-objects released, optional free by flag a2 bit0/bit2); returns self.
#include "types/GFxCharacterHandle.h"
#include "types/GFxASCharacter__CharFilterDesc.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d30720.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d30e50_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d30e50_v6 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d30e50_v6) == 0x10, "Struct_140d30e50_v6 layout");
}

namespace {
// Struct_140d30e50_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d30e50_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d30e50_v8) == 0x14, "Struct_140d30e50_v8 layout");
}

struct Obj;

extern "C" char DAT_141a29f00[];
extern "C" char DAT_141a2a1c0[];
extern "C" char DAT_141a2a1d0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_dtor(void* p);  // 140d30690
extern "C" void GFxCharacter_dtor(void* p);  // 140d30880
extern "C" void GASObjectInterface_dtor(void* p);  // 140d117b0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void crt_global_delete();  // 141177a80

namespace {
__forceinline void MgrCall60(void* arg) {
    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    mgr->vtbl->Free(mgr, arg);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d30e50(GFxASCharacter* self, char flags) {
    void** a = (void**)self;
    a[0] = GFxASCharacter_vftable;
    a[3] = GFxASCharacter_vftable_GFxLogBase;
    a[0x13] = GFxASCharacter_vftable_GASObjectInterface;

    GFxCharacterHandle* buttonHandlers = (GFxCharacterHandle*)a[0x1A];
    if (buttonHandlers)
        buttonHandlers->pCharacter = 0;

    if (a[0x1B])
        MgrCall60(a[0x1B]);

    GFxASCharacter__CharFilterDesc* oldGeomData = (GFxASCharacter__CharFilterDesc*)a[0x1F];
    if (oldGeomData) {
        MgrCall60(*(void**)&oldGeomData->MainPassFilters);
        Struct_140d30e50_v6* unk20 = (Struct_140d30e50_v6*)(void*)oldGeomData->PrePassResult;
        if (unk20 && _InterlockedExchangeAdd((volatile long*)&unk20->refCount, -1) == 1)
            (*(void (**)(void*, int))(unk20->vtbl))(unk20, 1);
        MgrCall60(*(void**)&oldGeomData->Filters);
        MgrCall60(oldGeomData);
    }

    GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_dtor(&self->EventHandlers);

    Struct_140d30720* activeMasks = (Struct_140d30720*)a[0x1A];
    if (activeMasks) {
        if (--activeMasks->unk00 <= 0) {
            Obj* unk20 = (Obj*)activeMasks->unk20;
            if (--((Struct_140d30e50_v8*)unk20)->refCount == 0)
                GASStringNode_ReleaseNode(unk20);
            Obj* unk18 = (Obj*)activeMasks->unk18;
            if (--((Struct_140d30e50_v8*)unk18)->refCount == 0)
                GASStringNode_ReleaseNode(unk18);
            Obj* unk10 = (Obj*)activeMasks->unk10;
            if (--((Struct_140d30e50_v8*)unk10)->refCount == 0)
                GASStringNode_ReleaseNode(unk10);
            MgrCall60(activeMasks);
        }
    }

    void* resourceRef = a[0x19];
    if (resourceRef)
        GFxResource_Release_07fb0((void**)resourceRef);

    GASObjectInterface_dtor(&self->objectInterface);
    GFxCharacter_dtor(self);

    if ((flags & 1) != 0) {
        if ((flags & 4) != 0)
            ((void (*)(void*, unsigned))crt_global_delete)(self, 0x110);
        else
            MgrCall60(self);
    }
    return self;
}
