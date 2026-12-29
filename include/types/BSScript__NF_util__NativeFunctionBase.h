// BSScript::NF_util::NativeFunctionBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__NF_util__NativeFunctionBase.cpp, src/engine/bsscript/BSScript/BSScript__NF_util__NativeFunctionBase.cpp;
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

struct BSScript__NF_util__NativeFunctionBase;

struct SkyrimScript__Logger;  // classhdr: method type
struct BSScript__NF_util__NativeFunctionBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__NF_util__NativeFunctionBase* self, unsigned int flags);
    /* 001 */ void* (*GetName)(BSScript__NF_util__NativeFunctionBase* self);
    /* 002 */ void* (*GetObjectTypeName)(BSScript__NF_util__NativeFunctionBase* self);
    /* 003 */ void* (*GetStateName)(BSScript__NF_util__NativeFunctionBase* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(BSScript__NF_util__NativeFunctionBase* self);
    /* 006 */ void (*GetParam)(BSScript__NF_util__NativeFunctionBase* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(BSScript__NF_util__NativeFunctionBase* self);
    /* 008 */ bool (*GetIsNative)(BSScript__NF_util__NativeFunctionBase* self);
    /* 009 */ bool (*GetIsStatic)(BSScript__NF_util__NativeFunctionBase* self);
    /* 00A */ bool (*GetIsEmpty)(BSScript__NF_util__NativeFunctionBase* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(BSScript__NF_util__NativeFunctionBase* self);
    /* 00D */ void* (*GetDocString)(BSScript__NF_util__NativeFunctionBase* self);
    /* 00E */ void (*InsertLocals)(BSScript__NF_util__NativeFunctionBase* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(BSScript__NF_util__NativeFunctionBase* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(BSScript__NF_util__NativeFunctionBase* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(BSScript__NF_util__NativeFunctionBase* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(BSScript__NF_util__NativeFunctionBase* self);
    /* 014 */ void (*SetCallableFromTasklets)(BSScript__NF_util__NativeFunctionBase* self, bool callable);
    /* 015 */ bool (*HasStub)(BSScript__NF_util__NativeFunctionBase* self);
    /* 016 */ bool (*MarshallAndDispatch)(BSScript__NF_util__NativeFunctionBase* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(BSScript__NF_util__NativeFunctionBase_vtbl) == 0xB8, "BSScript__NF_util__NativeFunctionBase vtable");

struct BSScript__NF_util__NativeFunctionBase : public BSScript__IFunction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__NF_util__NativeFunctionBase(); // slot 000
    virtual void* GetName() override;                   // slot 001  retail: sub_1414a99b0
    virtual void* GetObjectTypeName() override;         // slot 002  retail: sub_1414a99c0
    virtual void* GetStateName() override;              // slot 003  retail: sub_1414a99d0
    virtual void GetReturnType() override;              // slot 004  retail: sub_1414a99e0
    virtual uint32_t GetParamCount() override;          // slot 005  retail: sub_1414a9a00
    virtual void GetParam(uint32_t idx, void* nameOut, void* typeOut) override; // slot 006  retail: sub_1414a9a10
    virtual uint32_t GetStackFrameSize() override;      // slot 007  retail: sub_1414a9a70
    virtual bool GetIsNative() override;                // slot 008  retail: sub_1414a9a80
    virtual bool GetIsStatic() override;                // slot 009  retail: sub_1414a9a90
    virtual bool GetIsEmpty() override;                 // slot 00A  retail: sub_1414a9aa0
    virtual void GetFunctionType() override;            // slot 00B  retail: sub_1414a9ab0
    virtual SKD_METHOD unsigned int GetUserFlags() override; // slot 00C  sub_1414a9ac0
    virtual void* GetDocString() override;              // slot 00D  retail: sub_1414a9ad0
    virtual void InsertLocals(void* frame) override;    // slot 00E  retail: sub_1414a9ae0
    virtual SKD_METHOD unsigned Call(long long* stackRef /* src: GUESS (high) */, SkyrimScript__Logger* errOut /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */) override; // slot 00F  sub_1414a9c10
    virtual void* GetSourceFilename() override;         // slot 010  retail: sub_1414a9af0
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut) override; // slot 011  retail: sub_1414a9b00
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut) override; // slot 012  retail: sub_1414a9b10
    virtual bool CanBeCalledFromTasklets() override;    // slot 013  retail: sub_1414a9bf0
    virtual void SetCallableFromTasklets(bool callable) override; // slot 014  retail: sub_1414a9c00
    virtual bool HasStub();                             // slot 015
    virtual bool MarshallAndDispatch(void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame); // slot 016

    // flat union member was: const BSScript__NF_util__NativeFunctionBase_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString _name;                // 10  BSFixedString
    clib::BSFixedString _objName;             // 18  BSFixedString
    clib::BSFixedString _stateName;           // 20  BSFixedString
    unsigned char _retType[0x8];                      // 28  TypeInfo
    unsigned char _descTable[0x10];                    // 30  Internal::VDescTable
    bool _isStatic;                           // 40
    bool _isCallableFromTasklet;              // 41
    bool _isLatent;                           // 42
    uint8_t _pad43;                           // 43  std::uint8_t
    uint32_t _userFlags;                      // 44  std::uint32_t
    clib::BSFixedString _docString;           // 48  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long GetParam_a9a10(unsigned int auiParam /* name src: FO4_PDB */, long long* arsParamName /* name src: FO4_PDB */, long long* arkParamType /* name src: FO4_PDB */); // sub_1414a9a10
    SKD_METHOD unsigned int GetVarName(unsigned int auiIndex /* name src: FO4_PDB */, char** arsVariableName /* name src: FO4_PDB */); // sub_1414a9b10
    SKD_METHOD BSScript__NF_util__NativeFunctionBase* NativeFunctionBase(const char* name /* src: GUESS (medium) */, const char* objName /* src: GUESS (medium) */, const char* stateName /* src: GUESS (medium) */, char isStatic /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */); // sub_1414a9fc0
    SKD_METHOD void* NativeFunctionBase_1414aa0f0(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (medium) */, unsigned char isStatic /* src: GUESS (medium) */, unsigned np /* src: GUESS (high) */); // sub_1414aa0f0
    SKD_METHOD BSScript__NF_util__NativeFunctionBase* Destruct_1414aa3d0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1414aa3d0
    SKD_METHOD char** InitParamNames(unsigned int n);   // sub_1414aa200
    SKD_METHOD unsigned int GetIsStatic_1414a9a90();    // sub_1414a9a90
    SKD_METHOD unsigned int CanBeCalledFromTasklets_1414a9bf0(); // sub_1414a9bf0
    SKD_METHOD void SetCallableFromTasklets_1414a9c00(unsigned char b); // sub_1414a9c00
    SKD_METHOD void Destruct_1414aa340();               // sub_1414aa340
};

static_assert(sizeof(BSScript__NF_util__NativeFunctionBase) == 0x50, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _refCount) == 0x08, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, pad0C) == 0x0C, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _name) == 0x10, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _objName) == 0x18, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _stateName) == 0x20, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _retType) == 0x28, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _descTable) == 0x30, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _isStatic) == 0x40, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _isCallableFromTasklet) == 0x41, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _isLatent) == 0x42, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _pad43) == 0x43, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _userFlags) == 0x44, "BSScript__NF_util__NativeFunctionBase layout");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, _docString) == 0x48, "BSScript__NF_util__NativeFunctionBase layout");
