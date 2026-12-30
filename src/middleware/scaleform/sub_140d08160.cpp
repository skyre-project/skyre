// name: GFxResourceLib::ResourceSlot::Resolve  // src: FO4_PDB (order: Scaleform::GFx::ResourceLib::ResourceSlot::Resolve; bytes alike, no other candidate close, callees or strings agree; FO4 size 208, here 131)
// sub_140d08160 -- publish a loaded resource into its slot under the owner lock: addref, state=1, store; if the owner
// map has an entry for the slot key, point it at the resource (state 0), parent the resource to the owner and signal.
#include "types/GFxResourceWeakLib.h"
#include "types/GFxResourceLib__ResourceSlot.h"
#include <intrin.h>

namespace {
// Struct_140d08160_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08160_unk10 {
    unsigned char _pad_0[0x40];
    unsigned char resolveEvent[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d08160_unk10) == 0x48, "Struct_140d08160_unk10 layout");
}

namespace {
// Struct_140d08160_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08160_e {
    int state;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d08160_e) == 0x10, "Struct_140d08160_e layout");
}

namespace {
// Struct_140d08160_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08160_res {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pLib;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d08160_res) == 0x18, "Struct_140d08160_res layout");
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" int* GHashSet_GFxResourceWeakLib_ResourceNode_GetAlt(void*, void*);  // 140d06360
extern "C" void GEvent_SetEvent(void*);  // 140d76740
extern "C" void sub_140d08160(GFxResourceLib__ResourceSlot* self, Struct_140d08160_res* res) {
    GFxResourceWeakLib* owner = self->pLib;
    EnterCriticalSection(&owner->unk18);
    _InterlockedExchangeAdd((long*)&res->refCount, 1);
    self->pResource = res;
    self->State = 1;
    Struct_140d08160_e* e = (Struct_140d08160_e*)GHashSet_GFxResourceWeakLib_ResourceNode_GetAlt(&self->pLib->unk40, &self->Key_pKeyInterface);
    if (e) {
        e->resource = (char*)res;
        e->state = 0;
        res->pLib = self->pLib;
        GEvent_SetEvent(((Struct_140d08160_unk10*)self)->resolveEvent);
    }
    LeaveCriticalSection(&owner->unk18);
}
