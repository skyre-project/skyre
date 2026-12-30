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
    Struct_140df3b80_v2* taskRegistry;  // 68  src: GUESS (low)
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
    unsigned char taskList[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140df3b80_v4* head;         // 40  src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df3b80_v2) == 0x50, "Struct_140df3b80_v2 layout");
}

namespace {
// Struct_140df3b80_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3b80_v4 {
    void* prev;                        // 00  src: GUESS (medium)
    Struct_140df3b80_v4* next;         // 08  src: GUESS (medium)
    void* task;                        // 10  src: GUESS (medium)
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
    Struct_140df3b80_v2* unk68 = ((Struct_140df3b80_unk18*)self->loadStates)->taskRegistry;
    EnterCriticalSection((LPCRITICAL_SECTION)&unk68->lock);
    Struct_140df3b80_v4* unk40 = unk68->head;
    void** unk38 = (void**)&unk68->taskList;
    if ((void**)unk40 != unk38) {
        while (unk40->task != (void*)self) {
            unk40 = unk40->next;
            if ((void**)unk40 == unk38)
                goto LABEL_6;
        }
        ((void**)unk40->prev)[1] = unk40->next;
        ((void**)unk40->next)[0] = unk40->prev;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk40);
    }
LABEL_6:
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk68->lock);
    void* unk18 = self->loadStates;
    if (unk18)
        RefCountImpl_Release(unk18);
    ((void**)self)[0] = GFxTask_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
