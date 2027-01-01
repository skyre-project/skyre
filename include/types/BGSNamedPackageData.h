// BGSNamedPackageData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSNamedPackageData/BGSNamedPackageData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct IPackageData;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSNamedPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSNamedPackageData();              // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool Compare(IPackageData* apCompare /* name src: FO4_PDB */);       // sub_14044d5e0
    SKD_METHOD void LoadPackage_IPackageData(TESFile* reader /* src: GUESS (high) */); // sub_14044d640
    SKD_METHOD BGSNamedPackageData* DeletingDtor_IPackageData(unsigned int flags /* src: GUESS (medium) */); // sub_14044d730
    SKD_METHOD bool Compare(BGSNamedPackageData* apCompare /* name src: FO4_PDB */);         // sub_14044ec90
    SKD_METHOD void LoadPackage_IAITarget(TESFile* file /* src: GUESS (high) */); // sub_14044ecf0
    SKD_METHOD BGSNamedPackageData* DeletingDtor_IAITarget(unsigned int flags /* src: GUESS (low) */); // sub_14044ede0
    SKD_METHOD bool Compare(void* apCompare /* name src: FO4_PDB */);                   // sub_14044f150
    SKD_METHOD unsigned long long LoadPackage_IPackageDataAIWorldLocationHandle(TESFile* reader /* src: GUESS (high) */); // sub_14044f1b0
    SKD_METHOD BGSNamedPackageData* DeletingDtor_IPackageDataAIWorldLocationHandle(unsigned int flags /* src: GUESS (medium) */); // sub_14044f2a0
};

static_assert(sizeof(BGSNamedPackageData) == 0x8, "BGSNamedPackageData layout");

// BGSNamedPackageData<X> for an X of its own (IAITarget, IPackageDataAIWorldLocationHandle): X is the first base, IPackageData the
// second at 08, and the name follows both. BGSNamedPackageData<IPackageData> has one base and the name at 08.
struct BGSNamedPackageData_TwoBases {
    void* __vftable_X_;                       // 00
    void* __vftable_IPackageData_;            // 08
    uint64_t nameAndFlags;                    // 10  std::uint64_t  // src: GUESS (confidence: medium) (shared string pointer with two flag bits at the bottom)
};
static_assert(sizeof(BGSNamedPackageData_TwoBases) == 0x18, "BGSNamedPackageData_TwoBases layout");
