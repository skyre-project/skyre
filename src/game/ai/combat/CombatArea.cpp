// CombatArea: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatArea.h
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatArea.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct TESForm;

namespace {
// Struct_14080e750_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080e750_this {
    unsigned char _pad_0[0x20];
    float updateTimer;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned char priority[0x4];        // 28  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatArea::ePriority)
    unsigned char enabled[0x1];         // 2C  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatArea::bEnabled)
    unsigned char active[0x3];          // 2D  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatArea::bActive)
};
static_assert(sizeof(Struct_14080e750_this) == 0x30, "Struct_14080e750_this layout");
}
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" char DAT_141944790[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30

// sub_14080e750  name: CombatArea::SaveGame  // src: LE_MAP (?SaveGame@CombatArea@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatArea)
// sub_14080e750: nop, write field at +0x18 via sub_140639b00, three sub_140639f00 writes of +0x28/+0x2C/+0x2D, then tail-call sub_140736e90 on +0x20.
void CombatArea::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14080e750);
    CombatObject_SaveGame();
    // unk18 is written as a raw 8-byte value; offsets 0x20/0x28/0x2C/0x2D have no header members yet
    buf->WriteTag3((unsigned long long)this->owner);
    buf->SaveDataEndian(((Struct_14080e750_this*)this)->priority, 4u);
    buf->SaveDataEndian(((Struct_14080e750_this*)this)->enabled, 1u);
    buf->SaveDataEndian(((Struct_14080e750_this*)this)->active, 1u);
    AITimer_SaveGame(&((Struct_14080e750_this*)this)->updateTimer, buf);
}

// sub_14080e7f0  name: CombatArea::LoadGame  // src: LE_MAP (?LoadGame@CombatArea@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatArea)
// sub_14080e7f0: init record at a1 from stream a2 (reads key, 4-byte and two 1-byte fields, then tail-calls sub_140736f20)
void CombatArea::Load(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14080e7f0);
    unsigned key;  // src: GUESS (medium)
    CombatObject_LoadGame();
    this->combatController = 0;
    key = 0;
    stream->ReadTag3((int*)&key);
    this->owner = TESForm_GetFormByNumericID(key);
    stream->LoadDataEndian(((Struct_14080e750_this*)this)->priority, 4u);
    stream->LoadDataEndian(((Struct_14080e750_this*)this)->enabled, 1u);
    stream->LoadDataEndian(((Struct_14080e750_this*)this)->active, 1u);
    return AITimer_LoadGame(&((Struct_14080e750_this*)this)->updateTimer, stream);
}

// sub_14080f870  name: CombatArea::`scalar deleting destructor'  // src: LE_MAP (??_GCombatArea@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatArea)
// sub_14080f870: CombatArea scalar deleting destructor (vtable store, base dtor, conditional free of 0x30 bytes).
CombatArea* CombatArea::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080f870);
    *(void**)this = CombatArea_vftable;
    NiRefObject_dtor_54f30(this);
    // bit 0 of flags requests freeing the 0x30-byte object after the base dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}
