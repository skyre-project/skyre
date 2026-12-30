// name: GFxLoaderTask::~GFxLoaderTask  // src: GUESS (confidence: medium) (sets the vtable, drops the load states and destroys the task)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2aa40.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140df3b80_v2;
}
namespace {
// Struct_140df3b80_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df3b80_unk18 {
    unsigned char _pad_0[0x68];
    Struct_140df3b80_v2* unk68;  // 68
};
static_assert(sizeof(Struct_140df3b80_unk18) == 0x70, "Struct_140df3b80_unk18 layout");
}

namespace {
struct Struct_140df3b80_v4;
}
namespace {
// Struct_140df3b80_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df3b80_v2 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    Struct_140df3b80_v4* unk40;         // 40
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df3b80_v2) == 0x50, "Struct_140df3b80_v2 layout");
}

namespace {
// Struct_140df3b80_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3b80_v4 {
    void* unk00;                        // 00
    Struct_140df3b80_v4* next;         // 08  src: GUESS (medium)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140df3b80_v4) == 0x18, "Struct_140df3b80_v4 layout");
}

extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a3be08[];
extern "C" char DAT_141a2aa40[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140df3b80(GVClass_141a2aa40* self) {
    ((void**)self)[0] = DAT_141a3be08;
    Struct_140df3b80_v2* unk68 = ((Struct_140df3b80_unk18*)self->unk18)->unk68;
    EnterCriticalSection((LPCRITICAL_SECTION)&unk68->unk48);
    Struct_140df3b80_v4* unk40 = unk68->unk40;
    void** unk38 = (void**)&unk68->unk38;
    if ((void**)unk40 != unk38) {
        while (unk40->unk10 != (void*)self) {
            unk40 = unk40->next;
            if ((void**)unk40 == unk38)
                goto LABEL_6;
        }
        ((void**)unk40->unk00)[1] = unk40->next;
        ((void**)unk40->next)[0] = unk40->unk00;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk40);
    }
LABEL_6:
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk68->unk48);
    void* unk18 = self->unk18;
    if (unk18)
        RefCountImpl_Release(unk18);
    ((void**)self)[0] = GFxTask_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
