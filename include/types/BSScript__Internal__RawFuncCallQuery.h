// BSScript::Internal::RawFuncCallQuery -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__Internal__RawFuncCallQuery.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__Internal__IFuncCallQuery at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__Internal__IFuncCallQuery=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__Internal__IFuncCallQuery.h"

struct BSScript__Internal__RawFuncCallQuery;

struct BSScript__Internal__RawFuncCallQuery_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__Internal__RawFuncCallQuery* self, unsigned int flags);
    /* 001 */ bool (*GetFunctionCallInfo)(BSScript__Internal__RawFuncCallQuery* self, void* callType, void* arg2, void* arg3, void* arg4, void* arg5);
};
static_assert(sizeof(BSScript__Internal__RawFuncCallQuery_vtbl) == 0x10, "BSScript__Internal__RawFuncCallQuery vtable");

struct BSScript__Internal__RawFuncCallQuery : public BSScript__Internal__IFuncCallQuery {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__Internal__RawFuncCallQuery(); // slot 000
    virtual bool GetFunctionCallInfo(void* callType, void* arg2, void* arg3, void* arg4, void* arg5) override; // slot 001  retail: sub_1414ca510

    // flat union member was: const BSScript__Internal__RawFuncCallQuery_vtbl* vtbl; // classhdr: vtable access

    uint32_t callType;                        // 10  CallType
    uint32_t pad14;                           // 14  std::uint32_t
    void* objType;                            // 18  BSTSmartPointer<ObjectTypeInfo>
    clib::BSFixedString name;                 // 20  BSFixedString
    unsigned char self[0x8];                  // 28
    uint64_t selfPayload;                     // 30  src: GUESS (confidence: low) (the name its methods used for it)
    clib::BSTArray<void> args;                // 38  BSTArray<Variable>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__Internal__RawFuncCallQuery* RawFuncCallQuery(int flags /* src: GUESS (low) */, volatile long** sharedRef /* src: GUESS (medium) */, void* const* srcNames /* src: GUESS (low) */, unsigned long long* srcData /* src: GUESS (low) */, char* inArray /* src: GUESS (medium) */); // sub_1414c65a0
    SKD_METHOD BSScript__Internal__RawFuncCallQuery* Destruct_1414c8a10(char freeMemory /* src: GUESS (high) */); // sub_1414c8a10
    SKD_METHOD char GetCallData(int* areCallType /* name src: FO4_PDB */, volatile long** arkObjectType /* name src: FO4_PDB */, char** arsName /* name src: FO4_PDB */, unsigned long long* arkSelf /* name src: FO4_PDB */, void* arkArguments /* name src: FO4_PDB */); // sub_1414ca510
    SKD_METHOD void Destruct_1414c6dd0();               // sub_1414c6dd0
};

static_assert(sizeof(BSScript__Internal__RawFuncCallQuery) == 0x50, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, _refCount) == 0x08, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, pad0C) == 0x0C, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, callType) == 0x10, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, pad14) == 0x14, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, objType) == 0x18, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, name) == 0x20, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, self) == 0x28, "BSScript__Internal__RawFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__RawFuncCallQuery, args) == 0x38, "BSScript__Internal__RawFuncCallQuery layout");
