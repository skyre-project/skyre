// BGSAIWorldLocationPointRadius: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAIWorldLocationPointRadius.h
#include "types/TESWorldSpace.h"
#include "types/BSTDerivedCreator.h"
#include "types/TESObjectCELL.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include <math.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_140448c10_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140448c10_record {
    unsigned char _pad_0[0x8];
    unsigned int x;                 // 08  src: GUESS (medium)
    unsigned int y;                 // 0C  src: GUESS (medium)
    unsigned int z;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* parentCell;                        // 18  src: GUESS (medium)
    void* worldSpaceOrData;                        // 20  src: GUESS (low)
    float radius;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned char unk30;                // 30
    unsigned char isAtMinRadius;                // 31  src: GUESS (medium)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140448c10_record) == 0x38, "Struct_140448c10_record layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1431e7778;
extern "C" float DAT_1420a0280;
extern "C" float DAT_1417ed6a8;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flag);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de160[];
extern "C" char DAT_1420de138[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c3ac8[];
namespace {
// Struct_140448bc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140448bc0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int x;                 // 08  src: GUESS (medium)
    unsigned int y;                 // 0C  src: GUESS (medium)
    unsigned int z;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long parentCell;                    // 18  src: GUESS (low) (field of BGSAIWorldLocationPointRadius)
    long long worldSpace;                    // 20  src: GUESS (low) (field of BGSAIWorldLocationPointRadius)
    long long radius;                    // 28  src: GUESS (low) (field of BGSAIWorldLocationPointRadius)
    unsigned short shouldOrient;        // 30  // src: FO4_PDB (confidence: medium) (BGSAIWorldLocationPointRadius::bShouldOrient)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140448bc0_self) == 0x38, "Struct_140448bc0_self layout");
}
extern "C" char vtbl_1418c3e88[];
extern "C" unsigned DAT_1420ced88;
extern "C" unsigned DAT_1420ced8c;
extern "C" unsigned DAT_1420ced90;
extern "C" float DAT_1420a0e98;
namespace {
struct Src {
    char pad0[0x8];
    uint32_t x;
    float y;
    float z;
    char pad14[0x4];
    void* p1;
    void* p2;
};

struct Dst {
    uint32_t x;
    float y;
    float z;
    uint32_t padC;
    void* p;
};
}

// sub_140448c10  name: BGSAIWorldLocationPointRadius::Clone  // src: LE_MAP (?Clone@BGSAIWorldLocationPointRadius@@UBEPAVIAIWorldLocation@@XZ, matched by vtable slot 0x1 of BGSAIWorldLocationPointRadius)
// sub_140448c10: clone -- allocate a record via the factory singleton DAT_1431e7778 (vslot 1) under alloc tag 0x73 and
// copy the location fields from a1 (a1+0x18 ref, +0x20 cell, +0x28 radius); recompute the cell/ref fields from the ref.
char* BGSAIWorldLocationPointRadius::Clone() {
    SKD_FN(140448c10);
    unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (high) saved and restored around the allocation
    core1_tlsAllocTag = 0x73;
    float radius = this->radius;  // src: GUESS (medium) radius field copied to the record
    TESWorldSpace* worldSpaceOrData = this->worldSpace;  // src: GUESS (low) worldspace, may be replaced by cell data
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium) cell reference from the location
    BSTDerivedCreator* factory = (BSTDerivedCreator*)g_pAutoRegisterCreator_2;  // src: GUESS (medium) record factory singleton
    Struct_140448c10_record* record = (Struct_140448c10_record*)factory->CreateImpl();  // src: GUESS (medium) newly allocated record
    record->x = *(unsigned int*)&this->point.x;
    record->y = *(unsigned int*)&this->point.y;
    record->z = *(unsigned int*)&this->point.z;
    record->parentCell = cell;
    record->worldSpaceOrData = worldSpaceOrData;
    record->radius = radius;
    record->unk30 = 0;
    record->isAtMinRadius = fAIDistanceRadiusMinLocation >= radius;
    if (cell) {
        TESObjectCELL* refOut = 0;  // src: GUESS (low) ref value written back to the record
        if (!worldSpaceOrData) {
            worldSpaceOrData = 0;
            if ((*(unsigned char*)&cell->cellFlags & 1) == 0)
                worldSpaceOrData = cell->worldSpace;
        }
        record->worldSpaceOrData = worldSpaceOrData;
        if ((*(unsigned char*)&cell->cellFlags & 1) != 0)
            refOut = cell;
        record->parentCell = refOut;
    }
    core1_tlsAllocTag = savedAllocTag;
    return (char*)record;  // src: GUESS (low)
}

// sub_140448d10  name: BGSAIWorldLocationPointRadius::GetRefDistanceSqFrom  // src: LE_MAP (?GetRefDistanceSqFrom@BGSAIWorldLocationPointRadius@@UBEMPAVTESObjectREFR@@@Z, matched by vtable slot 0x4 of BGSAIWorldLocationPointRadius)
// locals: src: GUESS (confidence: medium) (named from their use)
float BGSAIWorldLocationPointRadius::GetRefDistanceSqFrom(float* apThatRef /* name src: FO4_PDB */) {
    SKD_FN(140448d10);
    // vf3 is the virtual check; the call stays as the same vtable read at +0x18.
    if (((unsigned char (*)(float*))(*(const BGSAIWorldLocationPointRadius_vtbl**)this)->vf3)((float*)this)) {
        float dyToRef = this->point.y - apThatRef[0x16];  // src: GUESS (low)
        float dzToRef = this->point.z - apThatRef[0x17];  // src: GUESS (low)
        float dxToRef = this->point.x - apThatRef[0x15];  // src: GUESS (low)
        float r = dyToRef * dyToRef;  // src: GUESS (medium)
        r = r + dxToRef * dxToRef;
        r = r + dzToRef * dzToRef;
        return r;
    } else {
        return kFloat_Max;
    }
}

// sub_140448d90  name: BGSAIWorldLocationPointRadius::IsRefAt  // src: LE_MAP (?IsRefAt@BGSAIWorldLocationPointRadius@@UBE_NPAVTESObjectREFR@@@Z, matched by vtable slot 0x5 of BGSAIWorldLocationPointRadius)
// locals: src: GUESS (confidence: medium) (named from their use)
bool BGSAIWorldLocationPointRadius::IsRefAt(float* apThatRef /* name src: FO4_PDB */) {
    SKD_FN(140448d90);
    // Slot 3 of the vtable is called first; a false result rejects the point outright.
    if (!((unsigned char (*)(BGSAIWorldLocationPointRadius*))(*(const BGSAIWorldLocationPointRadius_vtbl**)this)->vf3)(this)) return false;
    float d = apThatRef[0x17] - this->point.z;  // src: GUESS (high) (vertical offset from unk10)
    if (fabs(d) > this->radius) return false;
    float radiusSq = this->radius * this->radius;  // src: GUESS (high) (squared radius)
    float dy = apThatRef[0x16] - this->point.y;  // src: GUESS (high) (y delta)
    float dx = apThatRef[0x15] - this->point.x;  // src: GUESS (high) (x delta)
    float s = dy * dy;  // src: GUESS (high) (squared distance accumulator)
    s = s + dx * dx;
    return radiusSq >= s;
}

// sub_140449070  name: BGSAIWorldLocationPointRadius::SaveGame  // src: LE_MAP (?SaveGame@BGSAIWorldLocationPointRadius@@UBEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x14 of BGSAIWorldLocationPointRadius)
// sub_140449070: serializes fields of *(a1) into stream a2 via sub_140639f00/sub_140639b00 calls
void BGSAIWorldLocationPointRadius::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140449070);
    apSaveGameBuffer->SaveDataEndian(&this->point.x, 0xC);
    apSaveGameBuffer->WriteTag3((unsigned long long)this->parentCell);
    apSaveGameBuffer->WriteTag3((unsigned long long)this->worldSpace);
    apSaveGameBuffer->SaveDataEndian(&this->radius, 4);
    apSaveGameBuffer->SaveDataEndian(&this->orientation[0], 4);
    apSaveGameBuffer->SaveDataEndian(&this->shouldOrient[0], 1);
    apSaveGameBuffer->SaveDataEndian(&this->preferSoftPathing, 1);
}

// sub_140449140  name: BGSAIWorldLocationPointRadius::LoadGame  // src: LE_MAP (?LoadGame@BGSAIWorldLocationPointRadius@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x15 of BGSAIWorldLocationPointRadius)
// sub_140449140: reads a1 fields from stream a2, resolves two form refs via RTTI-checked lookups
void BGSAIWorldLocationPointRadius::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140449140);
    // first block: three floats (unk08..unk10) read straight into the object
    apLoadGameBuffer->LoadDataEndian(&this->point.x, 0xC);
    unsigned formKey = 0;  // src: GUESS (medium)
    apLoadGameBuffer->ReadTag3((int*)&formKey);
    // form key -> cell form, then checked down-cast to TESObjectCELL (RTTI)
    TESForm* cellForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    this->parentCell = (TESObjectCELL*)RTDynamicCast_a97da(cellForm, 0, TESForm_TypeDescriptor, TESObjectCELL_TypeDescriptor, 0);
    formKey = 0;
    apLoadGameBuffer->ReadTag3((int*)&formKey);
    // second form key -> worldspace form, same checked cast
    TESForm* worldForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    this->worldSpace = (TESWorldSpace*)RTDynamicCast_a97da(worldForm, 0, TESForm_TypeDescriptor, TESWorldSpace_TypeDescriptor, 0);
    apLoadGameBuffer->LoadDataEndian(&this->radius, 4);
    apLoadGameBuffer->LoadDataEndian(&this->orientation[0], 4);
    apLoadGameBuffer->LoadDataEndian(&this->shouldOrient[0], 1);
    return apLoadGameBuffer->LoadDataEndian(&this->preferSoftPathing, 1);
}

// sub_140449720  name: BGSAIWorldLocationPointRadius::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets vtable, optional free of 0x38-byte block)
BGSAIWorldLocationPointRadius* BGSAIWorldLocationPointRadius::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140449720);
    // install this class's vtable
    (*(void**)this) = IAIWorldLocation_vftable;
    // bit 0 set: deleting variant, free the 0x38-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_140448bc0  name: BGSAIWorldLocationPointRadius::BGSAIWorldLocationPointRadius  // src: FO4_PDB (BGSAIWorldLocationPointRadius::BGSAIWorldLocationPointRadius, exact hash of the masked bytes, unique on both sides)
char* BGSAIWorldLocationPointRadius::Construct() {
    SKD_FN(140448bc0);
    Struct_140448bc0_self* self /* src: GUESS (high) */ = (Struct_140448bc0_self*)this;
    self->vtbl = vtbl_1418c3e88;
    self->x = NiPoint3_INFINITY_POINT3;
    self->y = g_ConstructElem34Range_float;
    self->z = g_ConstructElem34Range_float_2;
    self->parentCell = 0;
    self->worldSpace = 0;
    self->radius = 0;
    self->shouldOrient = 0x100;
    return (char*)self;  // src: GUESS (low)
}

// sub_140448e30  name: BGSAIWorldLocationPointRadius::GetParentCell  // src: FO4_PDB (order: between 140448d90 and 140448e70; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
TESObjectCELL* BGSAIWorldLocationPointRadius::GetParentCell() {
    SKD_FN(140448e30);
    return this->parentCell;
}

// sub_140448e40  name: BGSAIWorldLocationPointRadius::GetWorldSpace  // src: FO4_PDB (order: between 140448d90 and 140448e70; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
TESWorldSpace* BGSAIWorldLocationPointRadius::GetWorldSpace_140448e40() {
    SKD_FN(140448e40);
    return this->worldSpace;
}

// sub_140448e70  name: BGSAIWorldLocationPointRadius::GetPathingOrientAtEndTolerance  // src: LE_MAP (?GetPathingOrientAtEndTolerance@BGSAIWorldLocationPointRadius@@UBEMXZ, matched by vtable slot 0xe of BGSAIWorldLocationPointRadius)
// sub_140448e70: converts global float angle (degrees) at 0x1420a0e98 to radians.
float BGSAIWorldLocationPointRadius::GetPathingOrientAtEndTolerance() {
    SKD_FN(140448e70);
    return fDefaultAngleTolerance * 0.017453292f;
}

// sub_140448e90  name: BGSAIWorldLocationPointRadius::GetWorldLocation  // src: LE_MAP (?GetWorldLocation@BGSAIWorldLocationPointRadius@@UBE_NAAVBGSWorldLocation@@@Z, matched by vtable slot 0xf of BGSAIWorldLocationPointRadius)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies position (+8..+0x10) and resolved pointer (+0x18 or fallback +0x20) to out struct; returns ptr != 0.
unsigned int BGSAIWorldLocationPointRadius::GetWorldLocation(void* a2__p) {
    SKD_FN(140448e90);
    const Src* sourceLocation = (const Src*)this;
    Dst* targetLocation = (Dst*)a2__p;
    void* p = sourceLocation->p1;
    if (!p)
        p = sourceLocation->p2;
    float y = sourceLocation->y;
    float z = sourceLocation->z;
    targetLocation->x = sourceLocation->x;
    targetLocation->y = y;
    targetLocation->z = z;
    targetLocation->p = p;
    return (unsigned int)(bool)(p != nullptr);
}

// sub_140448ed0  name: BGSAIWorldLocationPointRadius::GetPreferSoftPathing  // src: FO4_PDB (order: between 140448e90 and 140449070; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
unsigned int BGSAIWorldLocationPointRadius::GetPreferSoftPathing() {
    SKD_FN(140448ed0);
    return this->preferSoftPathing;
}

// sub_140449810  name: BGSAIWorldLocationPointRadius::GetRadius  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IAIWorldLocation; the LE vtable of the class has the same number of slots and this function there)
float BGSAIWorldLocationPointRadius::GetRadius_140449810() {
    SKD_FN(140449810);
    return this->radius;
}
