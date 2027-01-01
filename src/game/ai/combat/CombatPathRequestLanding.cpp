// CombatPathRequestLanding: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestLanding.h
#include "types/CombatPathRequestLanding.h"
#include "types/TESObjectREFR.h"
#include "polymorphic_object.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);
extern "C" int DAT_14219e55c;
namespace {
// Struct_1408db0f0_request_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408db0f0_request::unk00; class not known)
struct Struct_1408db0f0_request_unk00 {
    unsigned char _pad_0[0xBA];
    unsigned short unkBA;  // BA
    unsigned char _pad_BC[0x5C];
    char* unk118;  // 118
};
static_assert(sizeof(Struct_1408db0f0_request_unk00) == 0x120, "Struct_1408db0f0_request_unk00 layout");
}
namespace {
// Struct_1408db0f0_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatPathRequestLanding at the same offsets
struct Struct_1408db0f0_request {
    Struct_1408db0f0_request_unk00* combatPath;  // 00  src: GUESS (medium)
    unsigned int landingRefHandle;                     // 08
    float heading;                            // 0C
    unsigned int landingType;                     // 10
    float searchRadius;                            // 14
};
static_assert(sizeof(Struct_1408db0f0_request) == 0x18, "Struct_1408db0f0_request layout");
}
namespace {
// Struct_1408db0f0_object: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db0f0_object {
    void* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0xF4];
    unsigned int actor;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x24];
    unsigned int landingRefHandle;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0xC];
    unsigned int landingType;                // 138  src: GUESS (medium)
    unsigned int searchRadius;                // 13C  src: GUESS (low)
    unsigned char hasSearchRadius;               // 140  src: GUESS (medium)
    unsigned char _pad_141[0x7];
};
static_assert(sizeof(Struct_1408db0f0_object) == 0x148, "Struct_1408db0f0_object layout");
}
namespace {
// Struct_1408db0f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db0f0_owner {
    unsigned char _pad_0[0x48];
    float distance;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x8];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x2B];
    unsigned char pathFlags;  // 83  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1408db0f0_owner) == 0x88, "Struct_1408db0f0_owner layout");
}
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_LoadGame(void* p, BGSLoadGameBuffer*);

// sub_1408db080  name: CombatPathRequestLanding::CombatPathRequestLanding  // src: FO4_PDB (order: between 1408d9df0 and 1408db240; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 95, here 98)
// sub_1408db080: initialise a 0x18-byte record (zero head, store floats/ints), resolve a 32-bit field from a2 or a global, return the record.
char* CombatPathRequestLanding::Construct_1408db080(TESObjectREFR* ref /* src: GUESS (medium) */, float valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */, float valueC /* src: GUESS (low) */) {
    SKD_FN(1408db080);
    CombatPathRequestLanding* record /* src: GUESS (medium) */ = this;
    record->combatPath = 0;
    record->landingRefHandle = 0;
    record->heading = valueA;
    record->landingType = valueB;
    record->searchRadius = valueC;
    int refHandle;  // src: GUESS (medium) -- 32-bit handle, either resolved via CreateRefHandle or the global default
    // Resolve through CreateRefHandle only when the ref is missing or has a nonzero low refcount field.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&valueC, ref);
        refHandle = *(int*)&valueC;
    } else {
        refHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    record->landingRefHandle = refHandle;
    return (char*)record;  // src: GUESS (low)
}

// sub_1408db0f0  name: CombatPathRequestLanding::SetupRequest  // src: FO4_PDB (order: between 1408d9df0 and 1408db240; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 167, here 159)
// sub_1408db0f0: path request setup -- owner flags +0x83 (clear 8, set 4), owner+0x48 = a->float0C, owner+0x54 = 0, then
// with a temporary reference on the object at owner+0x118: +0x100 = b->dword10, +0x138 / +0x13C = a->dword10 / dword14,
// +0x140 = (a->float14 != 0), +0x128 = a->dword8; owner word +0xBA |= 1. Leaf, from the retail asm.
void CombatPathRequestLanding::SetupRequest(CombatPathT* source /* src: GUESS (low) */) {
    SKD_FN(1408db0f0);
    Struct_1408db0f0_request* request /* src: GUESS (medium) */ = (Struct_1408db0f0_request*)this;
    Struct_1408db0f0_owner* owner = (Struct_1408db0f0_owner*)request->combatPath;  // src: GUESS (high)
    float distance = request->heading;  // src: GUESS (low)
    owner->pathFlags &= 0xF7;
    owner->pathFlags |= 4;
    owner->distance = distance;
    owner->unk54 = 0;
    Struct_1408db0f0_object* object = (Struct_1408db0f0_object*)request->combatPath->unk118;  // src: GUESS (medium)
    // temporary reference held while the object's path fields are written
    if (object)
        _InterlockedIncrement(&object->refCount);
    object->actor = source->actor;
    object->landingType = request->landingType;
    object->searchRadius = *(uint32_t*)&request->searchRadius;
    object->hasSearchRadius = (0.0f != request->searchRadius) ? 1 : 0;
    object->landingRefHandle = request->landingRefHandle;
    request->combatPath->unkBA |= 1;
    if (_InterlockedExchangeAdd(&object->refCount, -1) == 1)
        ((PolymorphicObject*)object)->DeletingDtor(1);
}

// sub_1408db240  name: CombatPathRequestLanding::LoadGame  // src: LE_MAP (?LoadGame@CombatPathRequestLanding@@QAEXPAVBGSLoadGameBuffer@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1408db240: calls sub_1408ddb60, conditionally sub_14017a940 (vtbl+8 >= 2), then three sub_140637e70 stores into a1[2..5].
void CombatPathRequestLanding::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408db240);
    CombatPathRequestLanding* dst /* src: GUESS (medium) */ = (CombatPathRequestLanding*)this;
    // sub_1408ddb60 = CombatPathT::AssignGuardedRef
    CombatPathRequest_CombatPathingRequestAdapter_LoadGame(dst, apLoadGameBuffer);
    // version gate: newer save versions carry an extra block at dst+8
    // sub_14017a940 = LoadGame_ReadRefHandle
    if (apLoadGameBuffer->GetVersion() >= 2u)
        apLoadGameBuffer->LoadFormID_14017a940((unsigned*)&dst->landingRefHandle);
    // sub_140637e70 = BGSLoadGameBuffer::LoadDataEndian
    apLoadGameBuffer->LoadDataEndian(((unsigned char*)&dst->heading), 4u);
    apLoadGameBuffer->LoadDataEndian(((unsigned char*)&dst->landingType), 4u);
    apLoadGameBuffer->LoadDataEndian(((unsigned char*)&dst->searchRadius), 4u);
}
