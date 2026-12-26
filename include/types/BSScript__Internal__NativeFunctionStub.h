// BSScript::Internal::NativeFunctionStub -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__Internal__NativeFunctionStub.cpp;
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

struct BSScript__Internal__NativeFunctionStub;

struct BSScript__Internal__NativeFunctionStub_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__Internal__NativeFunctionStub* self, unsigned int flags);
    /* 001 */ void* (*GetName)(BSScript__Internal__NativeFunctionStub* self);
    /* 002 */ void* (*GetObjectTypeName)(BSScript__Internal__NativeFunctionStub* self);
    /* 003 */ void* (*GetStateName)(BSScript__Internal__NativeFunctionStub* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(BSScript__Internal__NativeFunctionStub* self);
    /* 006 */ void (*GetParam)(BSScript__Internal__NativeFunctionStub* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(BSScript__Internal__NativeFunctionStub* self);
    /* 008 */ bool (*GetIsNative)(BSScript__Internal__NativeFunctionStub* self);
    /* 009 */ bool (*GetIsStatic)(BSScript__Internal__NativeFunctionStub* self);
    /* 00A */ bool (*GetIsEmpty)(BSScript__Internal__NativeFunctionStub* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(BSScript__Internal__NativeFunctionStub* self);
    /* 00D */ void* (*GetDocString)(BSScript__Internal__NativeFunctionStub* self);
    /* 00E */ void (*InsertLocals)(BSScript__Internal__NativeFunctionStub* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(BSScript__Internal__NativeFunctionStub* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(BSScript__Internal__NativeFunctionStub* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(BSScript__Internal__NativeFunctionStub* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(BSScript__Internal__NativeFunctionStub* self);
    /* 014 */ void (*SetCallableFromTasklets)(BSScript__Internal__NativeFunctionStub* self, bool callable);
};
static_assert(sizeof(BSScript__Internal__NativeFunctionStub_vtbl) == 0xA8, "BSScript__Internal__NativeFunctionStub vtable");

struct BSScript__Internal__NativeFunctionStub : public BSScript__IFunction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__Internal__NativeFunctionStub(); // slot 000
    virtual void* GetName() override;                   // slot 001  retail: sub_1414acc30
    virtual void* GetObjectTypeName() override;         // slot 002  retail: sub_1414acc40
    virtual void* GetStateName() override;              // slot 003  retail: sub_1414acc50
    virtual void GetReturnType() override;              // slot 004  retail: sub_1414acc60
    virtual uint32_t GetParamCount() override;          // slot 005  retail: sub_1414acc80
    virtual void GetParam(uint32_t idx, void* nameOut, void* typeOut) override; // slot 006  retail: sub_1414acc90
    virtual uint32_t GetStackFrameSize() override;      // slot 007  retail: sub_1414accf0
    virtual bool GetIsNative() override;                // slot 008  retail: sub_1414acd00
    virtual bool GetIsStatic() override;                // slot 009  retail: sub_1414acd10
    virtual bool GetIsEmpty() override;                 // slot 00A  retail: sub_1414acd20
    virtual void GetFunctionType() override;            // slot 00B  retail: sub_1414acd30
    virtual uint32_t GetUserFlags() override;           // slot 00C  retail: sub_1414acd40
    virtual void* GetDocString() override;              // slot 00D  retail: sub_1414acd50
    virtual void InsertLocals(void* frame) override;    // slot 00E  retail: sub_1414acd60
    virtual unsigned Call(long long* stack, SkyrimScript__Logger* errOut, char* vm) override; // slot 00F  retail: sub_1414acd70
    virtual SKD_METHOD void* GetSourceFilename() override; // slot 010  sub_1414ace80
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut) override; // slot 011  retail: sub_1414acf20
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut) override; // slot 012  retail: sub_1414acf30
    virtual bool CanBeCalledFromTasklets() override;    // slot 013  retail: sub_1414acf90
    virtual void SetCallableFromTasklets(bool callable) override; // slot 014  retail: sub_1414acfa0

    // flat union member was: const BSScript__Internal__NativeFunctionStub_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString name;                 // 10  BSFixedString  // src: FO4_PDB +0x10 (old: unk10)
    clib::BSFixedString objName;              // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)
    clib::BSFixedString stateName;            // 20  BSFixedString  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_28[0x8];
    void* descTable;                          // 30  // src: FO4_PDB (confidence: high) NativeFunctionStub::kDescTable (entry table read by GetParam and released by the destructor in both games)
    uint16_t descTableParamCount;             // 38  std::uint16_t  // src: FO4_PDB (confidence: high) NativeFunctionStub::kDescTable.usParamCount (bounds the parameter index in GetParam, inside the descriptor table)
    uint16_t descTableTotalEntries;           // 3A  std::uint16_t  // src: FO4_PDB (confidence: high) NativeFunctionStub::kDescTable.usTotalEntries (bounds the index in GetVarNameForStackIndex in both games)
    unsigned char _pad_3C[0xC];
    clib::BSFixedString docString;            // 48  BSFixedString  // src: FO4_PDB +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long GetParamInfo(unsigned int index /* src: GUESS (medium) */, char** dest /* src: GUESS (low) */, long long* resultOut /* src: GUESS (low) */); // sub_1414acc90
    SKD_METHOD long long Execute(unsigned long long* outSlot /* src: GUESS (low) */, char* target /* src: GUESS (low) */); // sub_1414acd70
    SKD_METHOD unsigned int GetSlot(unsigned int idx /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */); // sub_1414acf30
    SKD_METHOD BSScript__Internal__NativeFunctionStub* sub_1414dc930(char flags /* src: GUESS (medium) */); // sub_1414dc930
    SKD_METHOD void** Destruct_1414e36c0_1414e36c0();   // sub_1414e36c0
    SKD_METHOD unsigned short GetParamCount_1414acc80(); // sub_1414acc80
    SKD_METHOD unsigned short GetStackFrameSize_1414accf0(); // sub_1414accf0
};

static_assert(sizeof(BSScript__Internal__NativeFunctionStub) == 0x50, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, _refCount) == 0x08, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, pad0C) == 0x0C, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, name) == 0x10, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, objName) == 0x18, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, stateName) == 0x20, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, descTable) == 0x30, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, descTableParamCount) == 0x38, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, descTableTotalEntries) == 0x3A, "BSScript__Internal__NativeFunctionStub layout");
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, docString) == 0x48, "BSScript__Internal__NativeFunctionStub layout");
