// BSScript__UnlinkedTypes__Property -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__UnlinkedTypes__Property.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UnlinkedPropertyData;  // classhdr: method type
struct Struct_1414db3c0;  // classhdr: method type
struct BSScript__UnlinkedTypes__Property {
    SKD_METHOD UnlinkedPropertyData* Property();        // sub_1414a8050
    SKD_METHOD void Destruct_1414a8510();               // sub_1414a8510
    SKD_METHOD void Clear();                            // sub_1414db3c0
    SKD_METHOD unsigned Swap(Struct_1414db3c0* rhs /* src: GUESS (medium) */); // sub_1414db4f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t permissions;                    // 00  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Property::ePermissions)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];                // 08
    void* unk10;                             // 10
    void* unk18;                             // 18
    unsigned char unk20[0x8];                // 20
    unsigned char unk28[0x8];                // 28
    uint32_t unk30;                          // 30
};
static_assert(offsetof(BSScript__UnlinkedTypes__Property, unk30) == 0x30, "BSScript__UnlinkedTypes__Property layout");
