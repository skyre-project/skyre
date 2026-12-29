// CombatEquippedItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatEquippedItem.h
#include "types/CombatEquippedItem.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
namespace {
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void* AITimeStamp_LoadGame(float* p, BGSLoadGameBuffer* a2);  // 140736ff0
struct BGSSaveGameBuffer;
namespace {
// Struct_140823950_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatEquippedItem by the code it comes from or goes to, field names from there)
struct Struct_140823950_self {
    void* item;                           // 00
    unsigned char equippedTimeStamp[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatEquippedItem::fEquippedTimeStamp)
};
static_assert(sizeof(Struct_140823950_self) == 0x10, "Struct_140823950_self layout");
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void* AITimeStamp_SaveGame(float* p, BGSSaveGameBuffer* q);  // 140736f90

// sub_140823990  name: CombatEquippedItem::LoadGame  // src: FO4_PDB (CombatEquippedItem::LoadGame, Diaphora partial match (Local affinity, ratio 0.851), agrees with candidate rank 1)
// Swap refcounted pointer at *slot with sub_140855090(stream) result, then tail-call sub_140736ff0(slot+8, stream).
void* CombatEquippedItem::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140823990);
    CombatEquippedItem* slot /* src: GUESS (medium) */ = this;
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(apLoadGameBuffer);  // src: GUESS (medium) resolved object to store
    NiRefObject* oldObj = (NiRefObject*)slot->item;  // src: GUESS (medium) previously held object
    if (slot->item != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        slot->item = newObj;
        // Release the old reference; destroy via vtable slot 1 when count hits zero.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return AITimeStamp_LoadGame((float*)&slot->equippedTimeStamp, apLoadGameBuffer);
}

// sub_140823950  name: CombatEquippedItem::SaveGame  // src: FO4_PDB (CombatEquippedItem::SaveGame, Diaphora partial match (Local affinity, ratio 0.746), agrees with candidate rank 1)
// sub_140823950: calls sub_140854fa0(a2, *a1) then tail-calls sub_140736f90(a1+8, a2).
// Known callee names: sub_140854fa0 = SaveObjectReference, sub_140736f90 = SaveGame_WriteOffsetFloat.
void* CombatEquippedItem::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140823950);
    Struct_140823950_self* self /* src: GUESS (medium) */ = (Struct_140823950_self*)this;
    // self's first field is a VObj* that is passed along with stream.
    CombatObject_Save(apSaveGameBuffer, self->item);
    return AITimeStamp_SaveGame((float*)&self->equippedTimeStamp, apSaveGameBuffer);
}
