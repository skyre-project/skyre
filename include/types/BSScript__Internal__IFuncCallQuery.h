// BSScript::Internal::IFuncCallQuery -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__Internal__IFuncCallQuery.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSScript__Internal__IFuncCallQuery;

struct BSMemStorage;  // classhdr: method type
struct BSScript__Internal__IFuncCallQuery_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__Internal__IFuncCallQuery* self, unsigned int flags);
    /* 001 */ bool (*GetFunctionCallInfo)(BSScript__Internal__IFuncCallQuery* self, void* callType, void* arg2, void* arg3, void* arg4, void* arg5);
};
static_assert(sizeof(BSScript__Internal__IFuncCallQuery_vtbl) == 0x10, "BSScript__Internal__IFuncCallQuery vtable");

struct SkyrimScript__Store;  // classhdr: method type
struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSScript__Internal__IFuncCallQuery : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__Internal__IFuncCallQuery(); // slot 000
    virtual bool GetFunctionCallInfo(void* callType, void* arg2, void* arg3, void* arg4, void* arg5); // slot 001

    // flat union member was: const BSScript__Internal__IFuncCallQuery_vtbl* vtbl; // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__Internal__IFuncCallQuery* Destruct_1414c8960(char freeFlag /* src: GUESS (medium) */); // sub_1414c8960
    SKD_METHOD __int64 PreSave(char* obj /* src: GUESS (low) */); // sub_1414dd760
    SKD_METHOD bool SerializeEventMessage(BSMemStorage* stream /* src: GUESS (high) */, char* ctx /* src: GUESS (high) */); // sub_1414dd8f0
    static SKD_METHOD bool ReadQuery(SkyrimScript__Store* skyrimScriptStore, BSScript__IVMSaveLoadInterface* saveLoadInterface, BSScript__IVirtualMachine* scriptIVirtualMachine, bool* isTypeFound /* src: GUESS (medium) */, void* a5__p); // sub_1414ddbb0
};

static_assert(sizeof(BSScript__Internal__IFuncCallQuery) == 0x10, "BSScript__Internal__IFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__IFuncCallQuery, _refCount) == 0x08, "BSScript__Internal__IFuncCallQuery layout");
static_assert(offsetof(BSScript__Internal__IFuncCallQuery, pad0C) == 0x0C, "BSScript__Internal__IFuncCallQuery layout");
