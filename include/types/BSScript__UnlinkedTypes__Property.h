// BSScript__UnlinkedTypes__Property -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__UnlinkedTypes__Property.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__UnlinkedTypes__Property;  // classhdr: method type
struct Struct_1414db3c0;  // classhdr: method type
struct BSScript__UnlinkedTypes__Property {
    SKD_METHOD BSScript__UnlinkedTypes__Property* Property();        // sub_1414a8050
    SKD_METHOD void Destruct_1414a8510();               // sub_1414a8510
    SKD_METHOD void Clear();                            // sub_1414db3c0
    SKD_METHOD unsigned Swap(Struct_1414db3c0* rhs /* src: GUESS (medium) */); // sub_1414db4f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t permissions;                    // 00  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Property::ePermissions)
    unsigned char _pad_4[0x4];
    unsigned char type[0x8];                 // 08  // src: FO4_PDB (confidence: high) Property::sType (constructor of both games sets the members in the same order with fitting types)
    void* getFunction;                       // 10  // src: FO4_PDB (confidence: high) Property::pGetFunction (constructor of both games sets the members in the same order with fitting types)
    void* setFunction;                       // 18  // src: FO4_PDB (confidence: high) Property::pSetFunction (constructor of both games sets the members in the same order with fitting types)
    unsigned char autoVar[0x8];              // 20  // src: FO4_PDB (confidence: high) Property::sAutoVar (constructor of both games sets the members in the same order with fitting types)
    unsigned char docString[0x8];            // 28  // src: FO4_PDB (confidence: high) Property::sDocString (constructor of both games sets the members in the same order with fitting types)
    uint32_t userFlags;                      // 30  // src: FO4_PDB (confidence: high) Property::uiUserFlags (constructor of both games sets the members in the same order with fitting types)
};
static_assert(offsetof(BSScript__UnlinkedTypes__Property, userFlags) == 0x30, "BSScript__UnlinkedTypes__Property layout");
