// BSScript::Internal::AutoPropGetFunction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__Internal__AutoPropGetFunction.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IFunction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IFunction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IFunction.h"

struct BSScript__Internal__AutoPropGetFunction;

struct SkyrimScript__Logger;  // classhdr: method type
struct BSScript__Internal__AutoPropGetFunction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__Internal__AutoPropGetFunction* self, unsigned int flags);
    /* 001 */ void* (*GetName)(BSScript__Internal__AutoPropGetFunction* self);
    /* 002 */ void* (*GetObjectTypeName)(BSScript__Internal__AutoPropGetFunction* self);
    /* 003 */ void* (*GetStateName)(BSScript__Internal__AutoPropGetFunction* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(BSScript__Internal__AutoPropGetFunction* self);
    /* 006 */ void (*GetParam)(BSScript__Internal__AutoPropGetFunction* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(BSScript__Internal__AutoPropGetFunction* self);
    /* 008 */ bool (*GetIsNative)(BSScript__Internal__AutoPropGetFunction* self);
    /* 009 */ bool (*GetIsStatic)(BSScript__Internal__AutoPropGetFunction* self);
    /* 00A */ bool (*GetIsEmpty)(BSScript__Internal__AutoPropGetFunction* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(BSScript__Internal__AutoPropGetFunction* self);
    /* 00D */ void* (*GetDocString)(BSScript__Internal__AutoPropGetFunction* self);
    /* 00E */ void (*InsertLocals)(BSScript__Internal__AutoPropGetFunction* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(BSScript__Internal__AutoPropGetFunction* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(BSScript__Internal__AutoPropGetFunction* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(BSScript__Internal__AutoPropGetFunction* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(BSScript__Internal__AutoPropGetFunction* self);
    /* 014 */ void (*SetCallableFromTasklets)(BSScript__Internal__AutoPropGetFunction* self, bool callable);
};
static_assert(sizeof(BSScript__Internal__AutoPropGetFunction_vtbl) == 0xA8, "BSScript__Internal__AutoPropGetFunction vtable");

struct BSScript__Internal__AutoPropGetFunction : public BSScript__IFunction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__Internal__AutoPropGetFunction(); // slot 000
    virtual void* GetName() override;                   // slot 001  retail: sub_1414d6a40
    virtual void* GetObjectTypeName() override;         // slot 002  retail: sub_1414d6a50
    virtual void* GetStateName() override;              // slot 003  retail: sub_1414d6a60
    virtual void GetReturnType() override;              // slot 004  retail: sub_1414d6a70
    virtual uint32_t GetParamCount() override;          // slot 005  retail: sub_1414d6a90
    virtual void GetParam(uint32_t idx, void* nameOut, void* typeOut) override; // slot 006  retail: sub_1414d6aa0
    virtual uint32_t GetStackFrameSize() override;      // slot 007  retail: sub_1414d6ae0
    virtual bool GetIsNative() override;                // slot 008  retail: sub_1414d6af0
    virtual bool GetIsStatic() override;                // slot 009  retail: sub_1414d6b00
    virtual bool GetIsEmpty() override;                 // slot 00A  retail: sub_1414d6b10
    virtual void GetFunctionType() override;            // slot 00B  retail: sub_1414d6b20
    virtual uint32_t GetUserFlags() override;           // slot 00C  retail: sub_1414d6b30
    virtual void* GetDocString() override;              // slot 00D  retail: sub_1414d6b40
    virtual void InsertLocals(void* frame) override;    // slot 00E  retail: sub_1414d6b50
    virtual unsigned Call(long long* stack, SkyrimScript__Logger* errOut, char* vm) override; // slot 00F  retail: sub_1414d6b60
    virtual void* GetSourceFilename() override;         // slot 010  retail: sub_1414d6d40
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut) override; // slot 011  retail: sub_1414d6d50
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut) override; // slot 012  retail: sub_1414d6d60
    virtual bool CanBeCalledFromTasklets() override;    // slot 013  retail: sub_1414d6d90
    virtual void SetCallableFromTasklets(bool callable) override; // slot 014  retail: sub_1414d6da0

    // flat union member was: const BSScript__Internal__AutoPropGetFunction_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString objName;              // 10  BSFixedString  // src: FO4_PDB +0x10 (old: unk10)
    clib::BSFixedString propName;             // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)
    uint64_t retType;                         // 20  std::uint64_t  // src: FO4_PDB +0x20 (old: unk20)
    uint32_t varIndex;                        // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char** GetStringValue(void* unusedArg /* src: GUESS (low) */, char** dest /* src: GUESS (medium) */, void** outPtr /* src: GUESS (low) */); // sub_1414d6aa0
    SKD_METHOD long long Run(long long* ctx /* src: GUESS (low) */, SkyrimScript__Logger* logger /* src: GUESS (low) */); // sub_1414d6b60
    SKD_METHOD char GetPropertyName(__int64 unused2 /* src: GUESS (low) */, char** outName /* src: GUESS (medium) out-param assigned the fetched value */); // sub_1414d6d60
    SKD_METHOD BSScript__Internal__AutoPropGetFunction* Destruct_1414d7190(char deleteFlags /* src: GUESS (medium) */); // sub_1414d7190
};

static_assert(sizeof(BSScript__Internal__AutoPropGetFunction) == 0x30, "BSScript__Internal__AutoPropGetFunction layout");
static_assert(offsetof(BSScript__Internal__AutoPropGetFunction, _refCount) == 0x08, "BSScript__Internal__AutoPropGetFunction layout");
static_assert(offsetof(BSScript__Internal__AutoPropGetFunction, pad0C) == 0x0C, "BSScript__Internal__AutoPropGetFunction layout");
static_assert(offsetof(BSScript__Internal__AutoPropGetFunction, objName) == 0x10, "BSScript__Internal__AutoPropGetFunction layout");
static_assert(offsetof(BSScript__Internal__AutoPropGetFunction, propName) == 0x18, "BSScript__Internal__AutoPropGetFunction layout");
static_assert(offsetof(BSScript__Internal__AutoPropGetFunction, retType) == 0x20, "BSScript__Internal__AutoPropGetFunction layout");
static_assert(offsetof(BSScript__Internal__AutoPropGetFunction, varIndex) == 0x28, "BSScript__Internal__AutoPropGetFunction layout");
