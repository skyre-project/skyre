// BSScript__Object: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Object.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__Object.cpp.
#include "types/BSScript__Object.h"
#include "types/ScriptObjectHandleEntry.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
// Opaque_14148f060_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148f060_srcPtr;
extern "C" void* InputEvent_QUserEvent_7eed0(void);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void* DAT_1433d3750;

// sub_14148f060  name: BSScript::Object::Object  // src: FO4_PDB (??0Object@BSScript@@AEAA@AEBV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AEAUIObjectHandlePolicy@1@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 5.2 above the next one)
// sub_14148f060: init object at a1 (flags word, refcounted ptr copy, sub-object init, vfunc result), stores a3 in DAT_1433d3750.
ScriptObjectHandleEntry* BSScript__Object::Object(volatile long** refPtr /* src: GUESS (medium) */, SkyrimScript__HandlePolicy* policy /* src: GUESS (medium) */, int kind /* src: GUESS (low) */) {
    SKD_FN(14148f060);
    ScriptObjectHandleEntry* self /* src: GUESS (high) */ = (ScriptObjectHandleEntry*)this;
    try {
        // flags word: kind shifted into the high bits, low bit pattern 4 is fixed
        self->handle = ((unsigned int)kind * 8u) | 4u;
        self->object = (void*)*refPtr;
        if (*refPtr)
            _InterlockedIncrement(*refPtr);
        Opaque_14148f060_srcPtr* srcPtr = (Opaque_14148f060_srcPtr*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) -- GetGlobalBSFixedString
        BSFixedString_ctor_b1040(&self->next, srcPtr);  // src: GUESS (low)
        self->prev = 0;
        // empty handle comes from the policy's EmptyHandle vfunc (slot 003)
        self->unk20 = (void*)policy->EmptyHandle();
        self->unk28 = 0;
        BSScript_Object_pHandlePolicy = policy;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
