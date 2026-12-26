// BSScript__Internal__LinkedType -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__LinkedType.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__LinkedType {
    SKD_METHOD void Destruct_1414de1d0();               // sub_1414de1d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];                 // 08  // src: FO4_PDB (confidence: high) LinkedType::sName (string released last by the destructor in both games)
    void* parentTypeInfo;                    // 10  // src: FO4_PDB (confidence: high) LinkedType::pParentTypeInfo (refcounted object type info released just before the name)
    unsigned char _pad_18[0x10];
    unsigned char userFlagCrossRef[0x28];    // 28  // src: FO4_PDB (confidence: high) LinkedType::UserFlagCrossRef (hash map cleared before parent release; first table, before the doc string)
    unsigned char unk50[0x10];               // 50
    unsigned char variablesTypes[0x30];      // 60  // src: FO4_PDB (confidence: high) LinkedType::VariablesTypes (first table after the doc string; same reverse order in both destructors)
    unsigned char variablesFlags[0x30];      // 90  // src: FO4_PDB (confidence: high) LinkedType::VariablesFlags (shares its clear routine with the next table, both integer maps; same order)
    unsigned char variableOrder[0x30];       // C0  // src: FO4_PDB (confidence: high) LinkedType::VariableOrder (second integer map in the same reverse destruction order)
    unsigned char properties[0x30];          // F0  // src: FO4_PDB (confidence: high) LinkedType::Properties (table with its own value type between the integer maps and functions)
    unsigned char staticFunctions[0x30];     // 120  // src: FO4_PDB (confidence: high) LinkedType::StaticFunctions (first of two tables with one shared clear routine; same order)
    unsigned char emptyState[0x30];          // 150  // src: FO4_PDB (confidence: high) LinkedType::EmptyState (second of two tables with one shared clear routine; same order)
    unsigned char states[0x4];               // 180  // src: FO4_PDB (confidence: high) LinkedType::States (last table before the initial state string, as in Fallout 4)
    uint32_t statesSize;                     // 184  // src: FO4_PDB (confidence: high) LinkedType::States.uiSize (slot count of that table, looped over when entries are released)
    uint32_t statesFree;                     // 188  // src: FO4_PDB (confidence: medium) LinkedType::States.uiFree (reset to the slot count first after clearing the table)
    uint32_t statesLastFree;                 // 18C  // src: FO4_PDB (confidence: medium) LinkedType::States.uiLastFree (reset to the slot count second after clearing the table)
    unsigned char _pad_190[0x10];
    char* statesTable;                       // 1A0  // src: FO4_PDB (confidence: high) LinkedType::States.pTable (entry array of that table, walked by the destructor)
    unsigned char unk1A8[0x10];              // 1A8
    unsigned char initialValues[0x8];        // 1B8  // src: FO4_PDB (confidence: high) LinkedType::InitialValues (table released first, after the initial state string in declaration order)
};
static_assert(offsetof(BSScript__Internal__LinkedType, initialValues) == 0x1B8, "BSScript__Internal__LinkedType layout");
