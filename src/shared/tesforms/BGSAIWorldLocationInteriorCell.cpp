// BGSAIWorldLocationInteriorCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAIWorldLocationInteriorCell.h
#include "types/TESObjectCELL.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSAIWorldLocationInteriorCell.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/BGSAIWorldLocationPointRadius.h"
struct BGSSaveGameBuffer;
struct TESForm;

namespace {
// Struct_1404492b0_allocated: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404492b0_allocated {
    unsigned char _pad_0[0x10];
    float location;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404492b0_allocated) == 0x14, "Struct_1404492b0_allocated layout");
}

namespace {
// Struct_1404493e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404493e0_this {
    unsigned char _pad_0[0x10];
    unsigned char point[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSAIWorldLocationInteriorCell::Point)
};
static_assert(sizeof(Struct_1404493e0_this) == 0x18, "Struct_1404493e0_this layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1431e7780;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) saved tag to restore on scope exit
    TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long kind, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de160[];
extern "C" char DAT_1418c3ac8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140449260_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140449260_DAT_14331c458 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140449260_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140449260_this {
    unsigned char _pad_0[0x14];
    float pointY;  // 14  src: GUESS (medium)
};
}
extern "C" void* vtbl_1418c4008[];
extern "C" char DAT_14331c458[];

// sub_1404492b0  name: BGSAIWorldLocationInteriorCell::Clone  // src: LE_MAP (?Clone@BGSAIWorldLocationInteriorCell@@UBEPAVIAIWorldLocation@@XZ, matched by vtable slot 0x1 of BGSAIWorldLocationInteriorCell)
// sub_1404492b0: with alloc tag 0x73, allocate via the singleton's vfunc+8, store a1->+8 at +8, init from it.
char* BGSAIWorldLocationInteriorCell::Clone() {
    SKD_FN(1404492b0);
    TagScope tg(0x73);  // src: GUESS (medium) sets allocation tag for the new object
    TESObjectCELL* interiorCell = this->cell;  // src: GUESS (low)
    BSTDerivedCreator* memMgr = (BSTDerivedCreator*)BGSAIWorldLocationInteriorCell_LocFactory;  // src: GUESS (medium) singleton allocator
    Struct_1404492b0_allocated* allocated = (Struct_1404492b0_allocated*)memMgr->CreateImpl();  // src: GUESS (medium)
    ((BGSAIWorldLocationInteriorCell*)allocated)->cell = interiorCell;
    float rot[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low) zeroed rotation out-param
    interiorCell->DetermineCOCPlacement(&allocated->location, rot);  // src: GUESS (low)
    return (char*)allocated;  // src: GUESS (low)
}

// sub_1404493e0  name: BGSAIWorldLocationInteriorCell::SaveGame  // src: LE_MAP (?SaveGame@BGSAIWorldLocationInteriorCell@@UBEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x14 of BGSAIWorldLocationInteriorCell)
// sub_1404493e0: forwards to sub_140639b00(a2, *(a1+8), 0) then returns sub_140639f00(a2, a1+0x10, 12, 4, 0)
long long BGSAIWorldLocationInteriorCell::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1404493e0);
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)apSaveGameBuffer, (unsigned long long)this->cell, 0);
    return ((long long (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, ((Struct_1404493e0_this*)this)->point, 12, 4, 0);
}

// sub_140449430  name: BGSAIWorldLocationInteriorCell::LoadGame  // src: LE_MAP (?LoadGame@BGSAIWorldLocationInteriorCell@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x15 of BGSAIWorldLocationInteriorCell)
// sub_140449430: look up form from a2 by id, dynamic-cast to TESObjectCELL into a1+8, then copy 12 bytes from a2 into a1+0x10.
void BGSAIWorldLocationInteriorCell::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140449430);
    unsigned formId = 0;  // src: GUESS (medium) parsed from loadBuffer
    apLoadGameBuffer->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
    this->cell = (TESObjectCELL*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectCELL_TypeDescriptor, 0);  // src: GUESS (low)
    apLoadGameBuffer->LoadDataEndian(((Struct_1404493e0_this*)this)->point, 0xC);
}

// sub_1404496f0  name: BGSAIWorldLocationInteriorCell::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAIWorldLocation; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
BGSAIWorldLocationInteriorCell* BGSAIWorldLocationInteriorCell::DeletingDtor(unsigned int flags) {
    SKD_FN(1404496f0);
    *(void**)this = IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140449260  name: BGSAIWorldLocationInteriorCell::BGSAIWorldLocationInteriorCell  // src: FO4_PDB (BGSAIWorldLocationInteriorCell::BGSAIWorldLocationInteriorCell, exact hash of the masked bytes, unique on both sides)
BGSAIWorldLocationPointRadius* BGSAIWorldLocationInteriorCell::Construct() {
    SKD_FN(140449260);
    BGSAIWorldLocationPointRadius* self = (BGSAIWorldLocationPointRadius*)this;
    *(unsigned long long*)&self->point.x = 0;
    (*(const BGSAIWorldLocationPointRadius_vtbl**)(self)) = (const BGSAIWorldLocationPointRadius_vtbl*)vtbl_1418c4008;
    self->point.z = ((Struct_140449260_DAT_14331c458*)NiPoint3_ZERO)->x;
    // +0x14 is padding and +0x18 holds a pointer slot in the header, so these stay as raw offsets
    ((Struct_140449260_this*)self)->pointY = ((Struct_140449260_DAT_14331c458*)NiPoint3_ZERO)->y;
    *(float*)&self->parentCell = ((Struct_140449260_DAT_14331c458*)NiPoint3_ZERO)->z;
    return self;
}
