// name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408cbd40 -- BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<Search, Standard>, CombatPathDestinationNone>,
// CombatObject>::Create (slot 1 of vtable 0x141964a40 and its AutoRegister vtables): allocate the 0x98-byte object,
// construct it (NiRefObject base: vtable, refcount 0, global object count DAT_14331c620; CombatPath base vtable
// 0x1419547a0; fields +0x10/+0x20..+0x30 cleared; the request at +0x38: null pointer, sub-object +0x40 built by
// sub_1408ce5c0, +0x80 / +0x88 / +0x8b cleared) and set the final vtable 0x141964e48. Returns null when the allocation
// fails. Was a trap stub returning null: the combat-state reader sub_140855090 called through the null object
// (Tamriel 38:27, Blackreach 1:1). Written from the retail asm.
#include "types/CombatPath.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408cbd40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cbd40_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned char unk38[0x1];           // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408cbd40_p) == 0x40, "Struct_1408cbd40_p layout");
}

namespace {
// Struct_1408cbd40_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cbd40_req {
    unsigned long long unk00;           // 00
    unsigned char pathingRequest[0x40];          // 08  src: GUESS (medium)
    unsigned long long unk48;           // 48
    unsigned short unk50;               // 50
    unsigned char _pad_52[0x1];
    unsigned char unk53;  // 53
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408cbd40_req) == 0x58, "Struct_1408cbd40_req layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" volatile long DAT_14331c620;  // live NiRefObject count
extern "C" char vtbl_1417fffb8[];  // NiRefObject
extern "C" char vtbl_1419547a0[];  // CombatPath
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141964e48[];  // CombatPathT<CombatPathRequestGeneric<Search, Standard>, None>

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatPathingRequestGeneric_ctor(void* self);  // 1408ce5c0

extern "C" CombatPath* sub_1408cbd40() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408cbd40_p* p = (Struct_1408cbd40_p*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);
    if (!p)
        return nullptr;
    p->vtbl = vtbl_1417fffb8;
    p->refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    p->vtbl = vtbl_1419547a0;
    p->unk10 = 0;
    p->unk20 = 0;
    p->unk28 = 0;
    p->unk30 = 0;
    Struct_1408cbd40_req* req = (Struct_1408cbd40_req*)&p->unk38;
    req->unk00 = 0;
    CombatPathingRequestGeneric_ctor(&req->pathingRequest);
    req->unk48 = 0;
    req->unk50 = 0;
    req->unk53 = 0;
    p->vtbl = vtbl_141964e48;
    return (CombatPath*)p;
}
