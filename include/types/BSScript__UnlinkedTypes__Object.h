// BSScript::UnlinkedTypes::Object -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes__Object.cpp, src/engine/bsscript/BSScript__UnlinkedTypes__Object_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__UnlinkedTypes__Object {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSFixedString fileName;             // 00  BSFixedString
    uint64_t compilationTime;                 // 08  std::uint64_t
    clib::BSFixedString userName;             // 10  BSFixedString
    clib::BSFixedString computerName;         // 18  BSFixedString
    unsigned char loadDebugInformation;       // 20  std::byte
    unsigned char _pad_21[0x7];
    uint64_t modificationTime;                // 28  std::uint64_t
    unsigned char functionDebugInfoList[0x8]; // 30
    void* functionDebugInfo;                  // 38  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_40[0x8];
    uint32_t functionDebugInfoCount;          // 48  std::uint32_t  // src: GUESS (confidence: high) (loop bound over functionDebugInfoList)
    unsigned char _pad_4C[0x4];
    clib::BSTScatterTable userFlagMap;        // 50  BSTHashMap<BSFixedString, std::byte>
    clib::BSFixedString className;            // 80  BSFixedString
    clib::BSFixedString parentClassName;      // 88  BSFixedString
    clib::BSFixedString docString;            // 90  BSFixedString
    uint32_t userFlags;                       // 98  std::uint32_t
    uint32_t pad_9C;                          // 9C  std::uint32_t
    clib::BSTScatterTable variables;          // A0  BSTScrapHashMap<BSFixedString, VariableData>
    clib::BSTScatterTable properties;         // D0  BSTScrapHashMap<BSFixedString, Property*>
    clib::BSTScatterTable staticFunctions;    // 100  BSTScrapHashMap<BSFixedString, Function*>
    clib::BSTScatterTable memberFunctions;    // 130  BSTScrapHashMap<BSFixedString, Function*>
    clib::BSTScatterTable stateMap;           // 160  BSTScrapHashMap<BSFixedString, BSTScrapHashMap<BSFixedString, Function*>*>
    uint32_t totalFunctions;                  // 190  std::uint32_t
    uint32_t pad_194;                         // 194  std::uint32_t
    clib::BSTScatterTable initialVariableValues; // 198  BSTScrapHashMap<BSFixedString, ByteCode::Argument>
    clib::BSFixedString autoStateName;        // 1C8  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Dtor();                             // sub_1414db610
    SKD_METHOD BSScript__UnlinkedTypes__Object* Ctor(); // sub_1414e2f40
    SKD_METHOD void* ClearClassInfo();                  // sub_1414db7c0
};

static_assert(sizeof(BSScript__UnlinkedTypes__Object) == 0x1D0, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, fileName) == 0x00, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, compilationTime) == 0x08, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, userName) == 0x10, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, computerName) == 0x18, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, loadDebugInformation) == 0x20, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, modificationTime) == 0x28, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, functionDebugInfoList) == 0x30, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, functionDebugInfoCount) == 0x48, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, userFlagMap) == 0x50, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, className) == 0x80, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, parentClassName) == 0x88, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, docString) == 0x90, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, userFlags) == 0x98, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, pad_9C) == 0x9C, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, variables) == 0xA0, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, properties) == 0xD0, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, staticFunctions) == 0x100, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, memberFunctions) == 0x130, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, stateMap) == 0x160, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, totalFunctions) == 0x190, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, pad_194) == 0x194, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, initialVariableValues) == 0x198, "BSScript__UnlinkedTypes__Object layout");
static_assert(offsetof(BSScript__UnlinkedTypes__Object, autoStateName) == 0x1C8, "BSScript__UnlinkedTypes__Object layout");
