// name: GFxLoadQueueEntryMT_LoadCSS::~GFxLoadQueueEntryMT_LoadCSS  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.750))
#include "types/GFxLoadQueueEntry.h"
#include "global_names.h"
// Opaque_140d3f730_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f730_result;
// Opaque_140d3f730_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f730_v4;
// Opaque_140d3f730_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f730_v3;
// Opaque_140d3f730_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3f730_v2;
// sub_140d3f730: class dtor-style release (vtbl reset, release +0x30/+0x28, tail-free +0x20)

namespace {
// Struct_140d3f730_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxLoadQueueEntryMT_LoadCSS at the same offsets
struct Struct_140d3f730_p {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* pQueueEntry;                        // 20
    void* pTask;                        // 28
    void* pLoadStates;                        // 30
};
static_assert(sizeof(Struct_140d3f730_p) == 0x38, "Struct_140d3f730_p layout");
}
extern "C" char DAT_141a2add0[];
extern "C" char DAT_141a2ad10[];
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GFxLoadQueueEntry* GFxLoadStates_delete_40be0(void* p, int flag);

extern "C" void* sub_140d3f730(Struct_140d3f730_p* self) {
    Struct_140d3f730_p* p = self;
    p->__vftable = GFxLoadQueueEntryMT_LoadCSS_vftable;
    Opaque_140d3f730_v2* unk30 = (Opaque_140d3f730_v2*)(p->pLoadStates);
    if (unk30)
        RefCountImpl_Release(unk30);
    Opaque_140d3f730_v3* unk28 = (Opaque_140d3f730_v3*)(p->pTask);
    if (unk28)
        RefCountImpl_Release(unk28);
    Opaque_140d3f730_v4* unk20 = (Opaque_140d3f730_v4*)(p->pQueueEntry);
    Opaque_140d3f730_result* result = (Opaque_140d3f730_result*)GFxLoadQueueEntryMT_vftable;
    p->__vftable = GFxLoadQueueEntryMT_vftable;
    if (unk20)
        return GFxLoadStates_delete_40be0(unk20, 1);
    return result;
}
