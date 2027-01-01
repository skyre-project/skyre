// BSScript::Internal::ScriptFunction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript_Internal_ScriptFunction/BSScript__Internal__ScriptFunction.cpp;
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

struct BSScript__Internal__ScriptFunction;

struct SkyrimScript__Logger;  // classhdr: method type
struct BSScript__Internal__ScriptFunction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__Internal__ScriptFunction* self, unsigned int flags);
    /* 001 */ void* (*GetName)(BSScript__Internal__ScriptFunction* self);
    /* 002 */ void* (*GetObjectTypeName)(BSScript__Internal__ScriptFunction* self);
    /* 003 */ void* (*GetStateName)(BSScript__Internal__ScriptFunction* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(BSScript__Internal__ScriptFunction* self);
    /* 006 */ void (*GetParam)(BSScript__Internal__ScriptFunction* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(BSScript__Internal__ScriptFunction* self);
    /* 008 */ bool (*GetIsNative)(BSScript__Internal__ScriptFunction* self);
    /* 009 */ bool (*GetIsStatic)(BSScript__Internal__ScriptFunction* self);
    /* 00A */ bool (*GetIsEmpty)(BSScript__Internal__ScriptFunction* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(BSScript__Internal__ScriptFunction* self);
    /* 00D */ void* (*GetDocString)(BSScript__Internal__ScriptFunction* self);
    /* 00E */ void (*InsertLocals)(BSScript__Internal__ScriptFunction* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(BSScript__Internal__ScriptFunction* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(BSScript__Internal__ScriptFunction* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(BSScript__Internal__ScriptFunction* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(BSScript__Internal__ScriptFunction* self);
    /* 014 */ void (*SetCallableFromTasklets)(BSScript__Internal__ScriptFunction* self, bool callable);
};
static_assert(sizeof(BSScript__Internal__ScriptFunction_vtbl) == 0xA8, "BSScript__Internal__ScriptFunction vtable");

struct BSScript__Internal__ScriptFunction : public BSScript__IFunction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__Internal__ScriptFunction(); // slot 000
    virtual void* GetName() override;                   // slot 001  retail: sub_1414e5310
    virtual void* GetObjectTypeName() override;         // slot 002  retail: sub_1414e5320
    virtual void* GetStateName() override;              // slot 003  retail: sub_1414e5330
    virtual void GetReturnType() override;              // slot 004  retail: sub_1414e5340
    virtual uint32_t GetParamCount() override;          // slot 005  retail: sub_1414e5360
    virtual void GetParam(uint32_t idx, void* nameOut, void* typeOut) override; // slot 006  retail: sub_1414e5370
    virtual uint32_t GetStackFrameSize() override;      // slot 007  retail: sub_1414e53d0
    virtual bool GetIsNative() override;                // slot 008  retail: sub_1414e5400
    virtual bool GetIsStatic() override;                // slot 009  retail: sub_1414e5410
    virtual bool GetIsEmpty() override;                 // slot 00A  retail: sub_1414e5420
    virtual void GetFunctionType() override;            // slot 00B  retail: sub_1414e5430
    virtual SKD_METHOD unsigned int GetUserFlags() override; // slot 00C  sub_1414e5440
    virtual void* GetDocString() override;              // slot 00D  retail: sub_1414e5450
    virtual void InsertLocals(void* frame) override;    // slot 00E  retail: sub_1414e5460
    virtual unsigned Call(long long* stack, SkyrimScript__Logger* errOut, char* vm) override; // slot 00F  retail: sub_1414e5520
    virtual void* GetSourceFilename() override;         // slot 010  retail: sub_1414e5580
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut) override; // slot 011  retail: sub_1414e5590
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut) override; // slot 012  retail: sub_1414e5600
    virtual bool CanBeCalledFromTasklets() override;    // slot 013  retail: sub_1414e56e0
    virtual void SetCallableFromTasklets(bool callable) override; // slot 014  retail: sub_1414e56f0

    // flat union member was: const BSScript__Internal__ScriptFunction_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString name;                 // 10  BSFixedString
    clib::BSFixedString objName;              // 18  BSFixedString
    clib::BSFixedString stateName;            // 20  BSFixedString
    unsigned char retType[0x8];                       // 28  TypeInfo
    void* descTable;                          // 30  VDescTable: entries  src: COMMONLIB
    uint16_t paramCount;                      // 38  VDescTable  src: COMMONLIB
    uint16_t totalEntries;                    // 3A  VDescTable  src: COMMONLIB
    unsigned char _pad_3C[0x4];
    uint32_t userFlags;                       // 40  std::uint32_t
    uint32_t pad44;                           // 44  std::uint32_t
    unsigned char instructions[0x10];                  // 48  ByteCode::PackedInstructionStream
    uint16_t functionType;                    // 58  REX::TEnumSet<FunctionType, std::uint16_t>
    bool isStatic;                            // 5A
    uint8_t pad5B;                            // 5B  std::uint8_t
    uint32_t pad5C;                           // 5C  std::uint32_t
    clib::BSFixedString docString;            // 60  BSFixedString
    clib::BSFixedString sourceFileName;       // 68  BSFixedString
    uint32_t lineNumberCount;                 // 70  std::uint32_t
    uint32_t pad74;                           // 74  std::uint32_t
    void* lineNumbers;                        // 78  std::uint16_t*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__Internal__ScriptFunction* BSScript_Internal_ScriptFunction(char* desc /* src: GUESS (medium) */); // sub_1414e50c0
    SKD_METHOD long long GetDescTableEntry(unsigned int index /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */); // sub_1414e5370
    SKD_METHOD int GetStackFrameSize_1414e53d0();       // sub_1414e53d0
    SKD_METHOD long long InitializeLocalVariables(long long* args /* src: GUESS (low) */); // sub_1414e5460
    __declspec(noinline) int Call_e5520(BSScript__Internal__ScriptFunction** target /* src: GUESS (medium) */, SkyrimScript__Logger* unusedArg3 /* src: GUESS (low) */, void* other /* src: GUESS (low) */, char flag /* src: GUESS (medium) */); // sub_1414e5520
    SKD_METHOD char GetLineNumber(unsigned int index /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */); // sub_1414e5590
    SKD_METHOD unsigned int GetVariableEntry(unsigned int idx /* src: GUESS (high) */, char** out /* src: GUESS (medium) */); // sub_1414e5600
    SKD_METHOD BSScript__Internal__ScriptFunction* Destruct_1414e5700(unsigned char flags /* src: GUESS (medium) (bit 0 tests whether the object is freed after teardown) */); // sub_1414e5700
    SKD_METHOD void** Destruct_1414e5250();             // sub_1414e5250
    SKD_METHOD unsigned int GetIsStatic_1414e5410();    // sub_1414e5410
    SKD_METHOD unsigned short GetFunctionType_1414e5430(); // sub_1414e5430
};

static_assert(sizeof(BSScript__Internal__ScriptFunction) == 0x80, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, _refCount) == 0x08, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, pad0C) == 0x0C, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, name) == 0x10, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, objName) == 0x18, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, stateName) == 0x20, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, retType) == 0x28, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, descTable) == 0x30, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, paramCount) == 0x38, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, totalEntries) == 0x3A, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, userFlags) == 0x40, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, pad44) == 0x44, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, instructions) == 0x48, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, functionType) == 0x58, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, isStatic) == 0x5A, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, pad5B) == 0x5B, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, pad5C) == 0x5C, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, docString) == 0x60, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, sourceFileName) == 0x68, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, lineNumberCount) == 0x70, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, pad74) == 0x74, "BSScript__Internal__ScriptFunction layout");
static_assert(offsetof(BSScript__Internal__ScriptFunction, lineNumbers) == 0x78, "BSScript__Internal__ScriptFunction layout");
