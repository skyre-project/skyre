// CombatPathingGoalPolicyFlank: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFlank.h
#include "static_name_hash.h"
#include "types/CombatPathingGoalPolicyFlank.h"
#include "types/NiRefObject.h"
#include "types/Struct_14085d210.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include "types/Struct_140860ba0.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"

struct BGSLoadGameBuffer;
extern "C" long long CombatPathingGoalPolicyFindTargetLocation_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 14085d210
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct BSTArrayAllocatorFunctor;
namespace {
// Struct_14089c9f0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c9f0_newPtr {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c9f0_newPtr) == 0xC, "Struct_14089c9f0_newPtr layout");
}
extern "C" char* sub_140860ba0(BSTArrayAllocatorFunctor* self, void* a2);
struct BGSSaveGameBuffer;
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
    NiRefObject* oldPtr = (NiRefObject*)self->flankingData;  // src: GUESS (medium)
    volatile Struct_14089c9f0_newPtr* newPtr = (Struct_14089c9f0_newPtr*)other->unk30;  // src: GUESS (medium)
    if ((volatile long*)oldPtr != &newPtr->unk00) {
        // Take a reference on the new target before dropping the old one.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        *(volatile long**)&self->flankingData = &newPtr->unk00;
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
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyFlank");
    return type;
}

// sub_140899d90  name: CombatPathingGoalPolicyFlank::SaveGame  // src: FO4_PDB (order: between 140899c20 and 14089af30; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 43)
// sub_140899d90: calls sub_14085d1f0(a,b), then tail-calls sub_140854fa0(b, a->field_30).
void CombatPathingGoalPolicyFlank::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140899d90);
    CombatPathingGoalPolicyFlank* self /* src: GUESS (medium) */ = this;
    // Base save first, then the sub-object at +0x30 is saved through the same stream.
    CombatPathingGoalPolicyFindTargetLocation_SaveGame(self, stream);
    CombatObject_Save(stream, self->flankingData);
}
