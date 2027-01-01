// PackageTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/PackageTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct AITargetContext;
struct TESObjectREFR;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct PACK_TARG_FILE;
struct PackageTarget {
    SKD_METHOD unsigned* GetRef(unsigned* result /* src: GUESS (medium) */, AITargetContext* ctx /* src: GUESS (low) */); // sub_1404a5a30
    SKD_METHOD void SetTargType(unsigned int typeTag /* src: GUESS (medium) */); // sub_1404a5bd0
    SKD_METHOD void SetTargReference(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_1404a5c40
    SKD_METHOD void Copy(PackageTarget* src);        // sub_1404a5d10
    SKD_METHOD void InitItem(TESForm* form /* src: GUESS (medium) */); // sub_1404a5ec0
    SKD_METHOD unsigned long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1404a6380
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1404a64c0
    SKD_METHOD bool Compare(void* rhs__p);              // sub_1404a5de0
    SKD_METHOD PackageTarget* Construct_1404a5930(PACK_TARG_FILE* src /* src: GUESS (high) */); // sub_1404a5930
    SKD_METHOD TESForm* GetTargObject();                // sub_1404a5b20
    SKD_METHOD unsigned int GetTargObjectType();        // sub_1404a5b40
    SKD_METHOD uint64_t GetTargLinkedRefKeyword();      // sub_1404a5bb0
    SKD_METHOD unsigned* GetTargReference(unsigned* out /* src: GUESS (medium) */); // sub_1404a6610
    SKD_METHOD void SetTargObject(char* b);             // sub_1404a5cb0
    SKD_METHOD void SetTargObjectType(char* b);         // sub_1404a5cc0
    SKD_METHOD unsigned int GetIdIfTypeTag5();          // sub_1404a5b80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t targType;                        // 00  // src: FO4_PDB (confidence: high) PackageTarget::eTargType (type tag tested by SetTargReference and InitItem in both games)
    unsigned char _pad_1[0x7];
    union {
        uint64_t target;                     // 08  // src: FO4_PDB (confidence: high) (PackageTarget::iRefHandle, pObject, pRefOrObj, eObjType, uiAliasID, eInterruptTarg: what it is depends on the type)
        int32_t interruptTarg;               // 08  // src: FO4_PDB (confidence: high) (PackageTarget::eInterruptTarg)
    };
    int32_t value;                           // 10  // src: FO4_PDB (confidence: high) PackageTarget::iValue (value copied by Copy after the target)
};
static_assert(offsetof(PackageTarget, value) == 0x10, "PackageTarget layout");
