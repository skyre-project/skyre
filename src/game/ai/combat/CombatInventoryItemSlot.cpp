// CombatInventoryItemSlot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemSlot.h
#include "types/CombatInventoryItemSlot.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
struct BGSLoadGameBuffer;
struct TESForm;
namespace {
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);
extern "C" void* RTDynamicCast_a97da(void* obj, long hint, void* from, void* to, int flags);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e93c8[];

// sub_14082cb70  name: CombatInventoryItemSlot::LoadGame  // src: FO4_PDB (order: between 14082c000 and 14082ce50; bytes alike, no other candidate close, callees or strings agree; FO4 size 133, here 112)
// sub_14082cb70: resolve key from string, RTTI-cast form to BGSEquipSlot into *a1, then copy 4 bytes to a1+8 (tail call).
void* CombatInventoryItemSlot::LoadGame(BGSLoadGameBuffer* keyString /* src: GUESS (medium) */) {
    SKD_FN(14082cb70);
    CombatInventoryItemSlot* slot /* src: GUESS (medium) */ = this;
    unsigned formKey = 0;  // src: GUESS (medium) -- out-param of the string resolver
    keyString->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) -- form looked up by key
    // RTTI-cast the looked-up form to the BGSEquipSlot type info and store the result in *slot
    slot->equipSlot = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSEquipSlot_TypeDescriptor, 0);
    typedef void* (*tail_t)(char*, void*, unsigned);
    // Tail call: copy 4 bytes into slot+8 (second 8-byte slot after the pointer)
    return ((tail_t)&BGSLoadGameBuffer_LoadDataEndian)((char*)keyString, &slot->unk08, 4u);
}

// sub_14082cb20  name: CombatInventoryItemSlot::SaveGame  // src: LE_MAP (?SaveGame@CombatInventoryItemSlot@@QBEXPAVBGSSaveGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 4.6 above the next one)
// Writes an 8-byte value from *fields, then 4 bytes from the next slot, into buffer.
// sub_14082cb20: calls sub_140639b00(a2, *a1) then sub_140639f00(a2, a1+1, 4).
// Known callees (comment only): sub_140639b00 = BGSSaveGameBuffer::SaveFormID, sub_140639f00 = BGSSaveGameBuffer::SaveDataEndian.
void CombatInventoryItemSlot::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(14082cb20);
    long long* fields /* src: GUESS (medium) */ = (long long*)this;
    buffer->BGSSaveGameBuffer::WriteTag3(*fields);
    buffer->SaveDataEndian(fields + 1, 4u);
}
