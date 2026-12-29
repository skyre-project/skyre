// BSScript::IFunction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IFunction.cpp;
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

struct BSScript__IFunction;

struct SkyrimScript__Logger;  // classhdr: method type
struct BSScript__IFunction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IFunction* self, unsigned int flags);
    /* 001 */ void* (*GetName)(BSScript__IFunction* self);
    /* 002 */ void* (*GetObjectTypeName)(BSScript__IFunction* self);
    /* 003 */ void* (*GetStateName)(BSScript__IFunction* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(BSScript__IFunction* self);
    /* 006 */ void (*GetParam)(BSScript__IFunction* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(BSScript__IFunction* self);
    /* 008 */ bool (*GetIsNative)(BSScript__IFunction* self);
    /* 009 */ bool (*GetIsStatic)(BSScript__IFunction* self);
    /* 00A */ bool (*GetIsEmpty)(BSScript__IFunction* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(BSScript__IFunction* self);
    /* 00D */ void* (*GetDocString)(BSScript__IFunction* self);
    /* 00E */ void (*InsertLocals)(BSScript__IFunction* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(BSScript__IFunction* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(BSScript__IFunction* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(BSScript__IFunction* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(BSScript__IFunction* self);
    /* 014 */ void (*SetCallableFromTasklets)(BSScript__IFunction* self, bool callable);
};
static_assert(sizeof(BSScript__IFunction_vtbl) == 0xA8, "BSScript__IFunction vtable");

struct BSScript__IFunction : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IFunction();              // slot 000
    virtual void* GetName();                            // slot 001
    virtual void* GetObjectTypeName();                  // slot 002
    virtual void* GetStateName();                       // slot 003
    virtual void GetReturnType();                       // slot 004  signature unknown
    virtual uint32_t GetParamCount();                   // slot 005
    virtual void GetParam(uint32_t idx, void* nameOut, void* typeOut); // slot 006
    virtual uint32_t GetStackFrameSize();               // slot 007
    virtual bool GetIsNative();                         // slot 008
    virtual bool GetIsStatic();                         // slot 009
    virtual bool GetIsEmpty();                          // slot 00A
    virtual void GetFunctionType();                     // slot 00B  signature unknown
    virtual uint32_t GetUserFlags();                    // slot 00C
    virtual void* GetDocString();                       // slot 00D
    virtual void InsertLocals(void* frame);             // slot 00E
    virtual unsigned Call(long long* stack, SkyrimScript__Logger* errOut, char* vm); // slot 00F  signature: slot_sigs.csv (sigunify (the parameters of BSScript__NF_util__NativeFunctionBase::Call))
    virtual void* GetSourceFilename();                  // slot 010
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut); // slot 011
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut); // slot 012
    virtual bool CanBeCalledFromTasklets();             // slot 013
    virtual void SetCallableFromTasklets(bool callable); // slot 014

    // flat union member was: const BSScript__IFunction_vtbl* vtbl;         // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool SignaturesMatch(void** rhs /* src: GUESS (medium) */); // sub_141496bb0
    SKD_METHOD BSScript__IFunction* Destruct_1414aa3a0(char deleteFlags /* src: GUESS (medium) */); // sub_1414aa3a0
};

static_assert(sizeof(BSScript__IFunction) == 0x10, "BSScript__IFunction layout");
static_assert(offsetof(BSScript__IFunction, _refCount) == 0x08, "BSScript__IFunction layout");
static_assert(offsetof(BSScript__IFunction, pad0C) == 0x0C, "BSScript__IFunction layout");
