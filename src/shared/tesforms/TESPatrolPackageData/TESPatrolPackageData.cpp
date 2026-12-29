// TESPatrolPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPatrolPackageData.h
#include "types/TESPackageData.h"
#include "types/TESPatrolPackageData.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include <stdint.h>
struct BGSSaveGameBuffer;

namespace {
// Struct_1404a10d0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a10d0_src {
    unsigned char _pad_0[0x8];
    unsigned char unk08;                // 08
    unsigned char unk09;                // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404a10d0_src) == 0x10, "Struct_1404a10d0_src layout");
}

namespace {
// Struct_1404a1120_castResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a1120_castResult {
    unsigned char _pad_0[0x8];
    char unk08;                         // 08
    char unk09;                         // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404a1120_castResult) == 0x10, "Struct_1404a1120_castResult layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f95d8[];
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418d5730[];
extern "C" char vtbl_1418d5bc8[];

// sub_1404a10d0  name: TESPatrolPackageData::Copy  // src: LE_MAP (?Copy@TESPatrolPackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESPatrolPackageData)
// sub_1404a10d0: RTTI-cast a2 to TESPatrolPackageData; on success copy bytes +8/+9 into a1 and return the +9 byte.
long long TESPatrolPackageData::Copy(TESPatrolPackageData* other /* src: GUESS (medium) */) {
    SKD_FN(1404a10d0);
    // The RTTI cast result is the other object's bytes; bail out if it is not a TESPatrolPackageData.
    TESPatrolPackageData* src = (TESPatrolPackageData*)RTDynamicCast_a97da(other, 0, TESPackageData_TypeDescriptor, TESPatrolPackageData_TypeDescriptor, 0);  // src: GUESS (medium)
    if (src) {
        this->repeatable = src->repeatable;
        unsigned char flag = src->startingLocationAtLinkedRef;  // src: GUESS (low)
        this->startingLocationAtLinkedRef = flag;
        return flag;
    }
    return 0;
}

// sub_1404a1120  name: TESPatrolPackageData::Compare  // src: LE_MAP (?Compare@TESPatrolPackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESPatrolPackageData)
// sub_1404a1120: dynamic_cast a2 to TESPatrolPackageData; return true if cast fails or the cached bytes at +8/+9 differ.
bool TESPatrolPackageData::Compare_1404a1120(TESPackageData* other /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1404a1120);
    // RTTI cast of the other object to TESPatrolPackageData; null if it is not one
    TESPatrolPackageData* castResult = (TESPatrolPackageData*)RTDynamicCast_a97da(other, 0, TESPackageData_TypeDescriptor, TESPatrolPackageData_TypeDescriptor, 0);  // src: GUESS (medium)
    // compare the two cached bytes at offsets 8 and 9
    return !castResult || ((char*)this)[8] != (char)castResult->repeatable || ((char*)this)[9] != (char)castResult->startingLocationAtLinkedRef;
}

// sub_1404a1190  name: TESPatrolPackageData::SaveGame  // src: LE_MAP (?SaveGame@TESPatrolPackageData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x4 of TESPatrolPackageData)
// sub_1404a1190: calls sub_140639f00 twice (a1+8, a1+9 into a2), returns second result.
long long TESPatrolPackageData::SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1404a1190);
    // sub_140639f00 is BGSSaveGameBuffer::SaveDataEndian; it is called through a 5-argument pointer type, kept as-is.
    typedef long long (*Fn)(char*, const void*, unsigned, int, int);
    Fn f = (Fn)BGSSaveGameBuffer_SaveDataEndian;
    f(apSaveGameBuffer, &this->repeatable, 1, 1, 0);
    return f(apSaveGameBuffer, &this->startingLocationAtLinkedRef, 1, 1, 0);
}

// sub_1404a11f0  name: TESPatrolPackageData::LoadGame  // src: LE_MAP (?LoadGame@TESPatrolPackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x5 of TESPatrolPackageData)
// sub_1404a11f0: calls sub_140637e70(a2, a1+8, 1) then tail-calls sub_140637e70(a2, a1+9, 1).
void TESPatrolPackageData::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1404a11f0);
    apLoadGameBuffer->LoadDataEndian(&this->repeatable, 1);
    return apLoadGameBuffer->LoadDataEndian(&this->startingLocationAtLinkedRef, 1);
}

// sub_1404a1350  name: TESPatrolPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GTESPatrolPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of TESPatrolPackageData)
// TESPackageData scalar deleting destructor: set vtable, optionally free (size 0x10), return this.
TESPatrolPackageData* TESPatrolPackageData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404a1350);
    (*(void**)this) = TESPackageData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1404a1070  name: TESPatrolPackageData::TESPatrolPackageData  // src: FO4_PDB (TESPatrolPackageData::TESPatrolPackageData, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1404a1070: TESPatrolPackageData ctor
TESPatrolPackageData* TESPatrolPackageData::Construct_1404a1070() {
    SKD_FN(1404a1070);
    void* dataPtr = (void*)this;
    *reinterpret_cast<uint16_t*>(static_cast<char*>(dataPtr) + 8) = 1;
    *reinterpret_cast<void**>(dataPtr) = vtbl_1418d5bc8;
    return (TESPatrolPackageData*)dataPtr;
}
