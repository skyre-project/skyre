// name: GFxResourceLib::BindHandle::WaitForResolve  // src: SCALEFORM_SDK (called from a matched function 0.925, 1 matched callees agree; declared GFxResource * GFxResourceLib::BindHandle::WaitForResolve(void))
// sub_140d084d0 -- resolve a result record {state,ptr}: state 1 -> addref and return ptr; state 4 -> null; otherwise
// wait on the pending slot (sub_140d769d0), and if it produced a resource addref it, switch the record to state 1 and
// return it (releasing the slot), else mark the record failed (4).
#include "types/GFxResourceLib__BindHandle.h"
#include "types/GFxResource.h"
#include <intrin.h>

namespace {
// Struct_140d084d0_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d084d0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d084d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d084d0_slot {
    unsigned char _pad_0[0x20];
    long long resource;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d084d0_slot) == 0x28, "Struct_140d084d0_slot layout");
}
extern "C" void GEvent_Wait(void*, unsigned);  // 140d769d0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" GFxResource* sub_140d084d0(GFxResourceLib__BindHandle* rec) {
    if (*(int*)rec == 1) {
        _InterlockedExchangeAdd((long*)&((Struct_140d084d0_unk00*)rec->pResource)->refCount[0], 1);
        return (GFxResource*)(rec->pResource);
    }
    if (*(int*)rec == 4) return nullptr;
    Struct_140d084d0_slot* slot = (Struct_140d084d0_slot*)rec->pResource;
    GEvent_Wait((void*)((long long)slot + 0x40), 0xffffffffu);
    if (slot->resource != 0)
        _InterlockedExchangeAdd((long*)&((Struct_140d084d0_unk00*)slot->resource)->refCount[0], 1);
    long long r = slot->resource;
    if (r != 0) {
        *(int*)rec = 1;
        rec->pResource = r;
        _InterlockedExchangeAdd((long*)&((Struct_140d084d0_unk00*)r)->refCount[0], 1);
        RefCountImpl_Release(slot);
        return (GFxResource*)r;
    }
    *(int*)rec = 4;
    return nullptr;
}
