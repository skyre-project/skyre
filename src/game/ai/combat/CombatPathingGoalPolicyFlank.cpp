// CombatPathingGoalPolicyFlank: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFlank.h
#include "types/CombatPathingGoalPolicyFlank.h"
#include "types/NiRefObject.h"
#include "types/Struct_14085d210.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include "types/Struct_140860ba0.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_14089d8a0_tlsBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14089d8a0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
};
}
struct BGSLoadGameBuffer;
extern "C" long long CombatPathingGoalPolicyFindTargetLocation_LoadGame(void* a1, BGSLoadGameBuffer* a2);  // 14085d210
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct BSTArrayAllocatorFunctor;
namespace {
// Struct_14089c9f0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c9f0_newPtr {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14089c9f0_newPtr) == 0xC, "Struct_14089c9f0_newPtr layout");
}
namespace {
}
extern "C" char* sub_140860ba0(BSTArrayAllocatorFunctor* a1, void* a2);
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255124;
extern "C" int DAT_143255120;
struct BGSSaveGameBuffer;
namespace {
// Struct_140899d90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140899d90_self {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140899d90_self) == 0x38, "Struct_140899d90_self layout");
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void CombatPathingGoalPolicyFindTargetLocation_SaveGame(void* a, void* b);  // 14085d1f0

// sub_140899dd0  name: CombatPathingGoalPolicyFlank::LoadGame  // src: FO4_PDB (order: between 140899c20 and 14089af30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 88)
__int64 CombatPathingGoalPolicyFlank::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140899dd0);
    Struct_14085d210* self /* src: GUESS (medium) */ = (Struct_14085d210*)this;
    CombatPathingGoalPolicyFindTargetLocation_LoadGame(self, stream);
    // Swap the refcounted pointer at +0x30 for the one read from stream (ReadTaggedObject).
    __int64 newPtr = (__int64)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldPtr = (volatile long*)self->unk30;  // src: GUESS (medium)
    if (oldPtr != (volatile long*)newPtr) {
        // AddRef the new object (refcount at +8) before storing it.
        if (newPtr)
            _InterlockedIncrement((volatile long*)(newPtr + 8));
        *(long long*)&self->unk30 = newPtr;
        // Release the old object; if this was the last reference, call its destructor slot.
        if (oldPtr) {
            newPtr = (unsigned int)_InterlockedExchangeAdd(oldPtr + 2, -1);
            if ((int)newPtr == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
        }
    }
    return newPtr;  // src: GUESS (low)
}

// sub_14089c9f0  name: CombatPathingGoalPolicyFlank::operator=  // src: FO4_PDB (??4CombatPathingGoalPolicyFlank@@QEAAAEAV0@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.7)
// sub_14089c9f0: copy-assign shared refcounted pointer at +0x30 after base assign; returns this.
char* CombatPathingGoalPolicyFlank::sub_14089c9f0(Struct_140860ba0* other /* src: GUESS (medium) */) {
    SKD_FN(14089c9f0);
    CombatPathingGoalPolicyFlank* self /* src: GUESS (medium) */ = this;
    sub_140860ba0((BSTArrayAllocatorFunctor*)self, other);  // src: GUESS (low)
    NiRefObject* oldPtr = (NiRefObject*)self->unk30;  // src: GUESS (medium)
    volatile Struct_14089c9f0_newPtr* newPtr = (Struct_14089c9f0_newPtr*)other->unk30;  // src: GUESS (medium)
    if ((volatile long*)oldPtr != &newPtr->unk00) {
        // Take a reference on the new target before dropping the old one.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->unk08);
        *(volatile long**)&self->unk30 = &newPtr->unk00;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    return (char*)self;  // src: GUESS (low)
}

// sub_14089d8a0  name: CombatPathingGoalPolicyFlank::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFlank@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_14089d8a0: TLS-epoch-guarded lazy init of CombatPathingGoalPolicyFlank policy id.
// static
int CombatPathingGoalPolicyFlank::GetClassType() {
    SKD_FN(14089d8a0);
    try {
        unsigned int tlsSlotIndex = g_tls_index;  // src: GUESS (medium)
        char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        // Fast path: the per-thread epoch slot is already at or past the global guard.
        if (CombatPathingGoalPolicyFlank_GetClassType_guard <= ((Struct_14089d8a0_tlsBlock*)(((char**)tlsBlock)[(unsigned long long)tlsSlotIndex]))->unk2A08)
            return CombatPathingGoalPolicyFlank_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicyFlank_GetClassType_guard);
        if (CombatPathingGoalPolicyFlank_GetClassType_guard != -1)
            return CombatPathingGoalPolicyFlank_GetClassType_static_int;
        unsigned int policyId = 0;  // src: GUESS (high)
        BSCRC32_GenerateCRC_e2240(&policyId, "CombatPathingGoalPolicyFlank", 0);
        CombatPathingGoalPolicyFlank_GetClassType_static_int = policyId;
        crt_Init_thread_footer(&CombatPathingGoalPolicyFlank_GetClassType_guard);
        return CombatPathingGoalPolicyFlank_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}

// sub_140899d90  name: CombatPathingGoalPolicyFlank::SaveGame  // src: FO4_PDB (order: between 140899c20 and 14089af30; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 43)
// sub_140899d90: calls sub_14085d1f0(a,b), then tail-calls sub_140854fa0(b, a->field_30).
void CombatPathingGoalPolicyFlank::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140899d90);
    Struct_140899d90_self* self /* src: GUESS (medium) */ = (Struct_140899d90_self*)this;
    // Base save first, then the sub-object at +0x30 is saved through the same stream.
    CombatPathingGoalPolicyFindTargetLocation_SaveGame(self, stream);
    CombatObject_Save(stream, self->unk30);
}
