// CombatTargetLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetLocation.h
#include "types/NiRefObject.h"
#include "types/CombatTargetLocation.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_140858a40_pCombatManager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140858a40_pCombatManager {
    unsigned char _pad_0[0x38];
    void* targetMap;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140858a40_pCombatManager) == 0x40, "Struct_140858a40_pCombatManager layout");
}
extern "C" char DAT_1419546c8[];
extern "C" void* DAT_143254a78;
extern "C" void CombatTargetMap_UnreserveTarget(void* a, CombatTargetLocation* b);  // 14085c300
extern "C" void** NiRefObject_dtor_54f30(NiRefObject* a);  // 140854f30
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* a, unsigned v, int z);  // 140639a80
extern "C" void sub_140858930(void* self, BGSSaveGameBuffer* a);
extern "C" void CombatTargetLocationAngle_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1408589c0
extern "C" long long sub_14085c4d0(void* a, CombatTargetLocation* b);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" int DAT_143254b3c;
extern "C" int DAT_143254b38;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_140858a40  name: CombatTargetLocation::~CombatTargetLocation  // src: FO4_PDB (order: between 1408589c0 and 140858cc0; position, no other candidate close, 1 direct neighbour paired; FO4 size 47, here 61)
// sub_140858a40: CombatTargetLocation ctor-like init; sets vptr, calls helper on global+0x38, tail-calls base routine.
void** CombatTargetLocation::Destruct() {
    SKD_FN(140858a40);
    try {
        (*(void**)this) = CombatTargetLocation_vftable;
        CombatTargetMap_UnreserveTarget(((Struct_140858a40_pCombatManager*)pCombatManager)->targetMap, this);
    } catch (...) {
        throw;
    }
    return NiRefObject_dtor_54f30(this);
}

// sub_140858cc0  name: CombatTargetLocation::SaveGame  // src: LE_MAP (?SaveGame@CombatTargetLocation@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatTargetLocation)
// sub_140858cc0: copies a1[4] into a stack int, calls 4 helpers on a2 (tail call into sub_140639f00 with n=12).
void CombatTargetLocation::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140858cc0);
    int value = this->ownerHandle;  // src: GUESS (medium) copied to stack so its address can be passed
    buf->WriteObjectHandle((unsigned*)&value, 0);
    BGSSaveGameBuffer_SaveFormID_39a80(buf, this->targetID, 0);
    sub_140858930(&this->angleAngle, buf);
    buf->SaveDataEndian(&this->locationOffset[0], 12);
}

// sub_140858d30  name: CombatTargetLocation::LoadGame  // src: LE_MAP (?LoadGame@CombatTargetLocation@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatTargetLocation)
// sub_140858d30: calls four init helpers on a1 fields with a2, then tail-calls sub_14085c4d0 via the global object's +0x38 slot.
long long CombatTargetLocation::Load(BGSLoadGameBuffer* buf /* src: GUESS (low) (passed as the stream to the load helpers) */) {
    SKD_FN(140858d30);
    buf->LoadFormID_140442b40((unsigned int*)&this->ownerHandle);
    buf->ReadTag3(&this->targetID);  // ReadTag3: reads an int into unk14
    CombatTargetLocationAngle_LoadGame(&this->angleAngle, buf);
    buf->LoadDataEndian(&this->locationOffset[0], 12u);  // LoadDataEndian: 12-byte vector
    return sub_14085c4d0(((Struct_140858a40_pCombatManager*)pCombatManager)->targetMap, this);
}

// sub_14085d260  name: CombatTargetLocation::`scalar deleting destructor'  // src: LE_MAP (??_GCombatTargetLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatTargetLocation)
// CombatTargetLocation teardown: set vtable, run base cleanups, optionally free (flag bit 0).
CombatTargetLocation* CombatTargetLocation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14085d260);
    (*(void**)this) = CombatTargetLocation_vftable;  // reset vtable to CombatTargetLocation before base cleanup
    CombatTargetMap_UnreserveTarget(((Struct_140858a40_pCombatManager*)pCombatManager)->targetMap, this);  // src: GUESS (low)
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1408611c0  name: CombatTargetLocation::GetObjectType  // src: LE_MAP (?GetObjectType@CombatTargetLocation@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_1408611c0: thread-safe static-init guard for "CombatTargetLocation" string lookup, TLS-cached value.
unsigned CombatTargetLocation::GetObjectType_1408611c0() {
    SKD_FN(1408611c0);
    try {
        // Per-thread block indexed by the TLS slot; the field at +0x2a08 holds the thread's init generation.
        ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        if (CombatTargetLocation_GetObjectType_611c0_guard <= threadBlock->initThreadEpoch)
            return CombatTargetLocation_GetObjectType_611c0_static_int;
        crt_Init_thread_header(&CombatTargetLocation_GetObjectType_611c0_guard);
        if (CombatTargetLocation_GetObjectType_611c0_guard != -1)
            return CombatTargetLocation_GetObjectType_611c0_static_int;
        CombatTargetLocation_GetObjectType_611c0_static_int = BSCRC32_Hash("CombatTargetLocation");
        crt_Init_thread_footer(&CombatTargetLocation_GetObjectType_611c0_guard);
        return CombatTargetLocation_GetObjectType_611c0_static_int;
    } catch (...) {
        throw;
    }
}
