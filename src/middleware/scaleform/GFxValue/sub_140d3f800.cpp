// name: GFxLoadQueueEntryMT_LoadVars::~GFxLoadQueueEntryMT_LoadVars  // src: GUESS (confidence: medium) (sets the vtable, drops the task and the character and destroys the queue entry)
// sub_140d3f800: class teardown; sets vtables, releases members +0x30/+0x28, tail-frees +0x20 with flag 1.
#include <windows.h>
#include "types/GFxLoadQueueEntry.h"
#include "global_names.h"
// Opaque_140d3f800_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f800_result;
// Opaque_140d3f800_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f800_v4;
// Opaque_140d3f800_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f800_v3;
// Opaque_140d3f800_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f800_v2;

namespace {
// Struct_140d3f800_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxLoadQueueEntryMT_LoadVars at the same offsets
struct Struct_140d3f800_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* pQueueEntry;                        // 20
    void* pTask;                        // 28
    void* pLoadStates;                        // 30
};
static_assert(sizeof(Struct_140d3f800_a1) == 0x38, "Struct_140d3f800_a1 layout");
}

extern "C" char DAT_141a2ad70[];
extern "C" char DAT_141a2ad10[];
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" GFxLoadQueueEntry* GFxLoadStates_delete_40be0(void*, int);

extern "C" void* sub_140d3f800(Struct_140d3f800_a1* self) {
    self->__vftable = GFxLoadQueueEntryMT_LoadVars_vftable;
    Opaque_140d3f800_v2* unk30 = (Opaque_140d3f800_v2*)(self->pLoadStates);
    if (unk30)
        RefCountImpl_Release(unk30);
    Opaque_140d3f800_v3* unk28 = (Opaque_140d3f800_v3*)(self->pTask);
    if (unk28)
        RefCountImpl_Release(unk28);
    Opaque_140d3f800_v4* unk20 = (Opaque_140d3f800_v4*)(self->pQueueEntry);
    Opaque_140d3f800_result* result = (Opaque_140d3f800_result*)GFxLoadQueueEntryMT_vftable;
    self->__vftable = GFxLoadQueueEntryMT_vftable;
    if (unk20)
        return GFxLoadStates_delete_40be0(unk20, 1);
    return result;
}
