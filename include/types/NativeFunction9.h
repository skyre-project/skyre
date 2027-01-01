// NativeFunction9 -- layout inferred: the class TEMPLATE NativeFunction9<...>, 4
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/NativeFunction9.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__StackFrame;
namespace script {
struct Variable;
struct VirtualMachine;
}
// the parameter names arSelf, arVM, auiStackID, arRetVal, arStackFrame: src: FO4_PDB
struct NativeFunction9;

struct NativeFunction9_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction9* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction9* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction9* self);
    /* 003 */ void* (*GetStateName)(NativeFunction9* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction9* self);
    /* 006 */ void (*GetParam)(NativeFunction9* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction9* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction9* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction9* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction9* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction9* self);
    /* 00D */ void* (*GetDocString)(NativeFunction9* self);
    /* 00E */ void (*InsertLocals)(NativeFunction9* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction9* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction9* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction9* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction9* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction9* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction9* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction9* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction9_vtbl) == 0xB8, "NativeFunction9 vtable");

struct NativeFunction9 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction9();                  // slot 000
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
    virtual void Call();                                // slot 00F  signature unknown
    virtual void* GetSourceFilename();                  // slot 010
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut); // slot 011
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut); // slot 012
    virtual bool CanBeCalledFromTasklets();             // slot 013
    virtual void SetCallableFromTasklets(bool callable); // slot 014
    virtual bool HasStub();                             // slot 015
    virtual bool MarshallAndDispatch(void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame); // slot 016

    // flat union member was: const NativeFunction9_vtbl* vtbl;             // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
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
    void* stub;                               // 50  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NativeFunction9* DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */); // sub_140a0d2b0
    SKD_METHOD NativeFunction9* DeletingDtor_BGSMessage(unsigned int flags /* src: GUESS (medium) */); // sub_140a1a580
    SKD_METHOD NativeFunction9* Construct(const char* name /* src: GUESS (high) */, const char* className /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */);           // sub_140a2a060
    SKD_METHOD NativeFunction9* DeletingDtor_StaticFunctionTag(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a2abb0
    __declspec(noinline) bool MarshallAndDispatch_Global_BoolBoolBoolBoolBoolBoolBoolBoolUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);  // sub_140a2e4d0
    SKD_METHOD NativeFunction9* DeletingDtor_TESObjectREFR(unsigned int flags /* src: GUESS (medium) */); // sub_140a55d90
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_FloatFloatFloatFloatFloatFloatFloatFloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a5cea0
};

static_assert(sizeof(NativeFunction9) == 0x58, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _refCount) == 0x08, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, pad0C) == 0x0C, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _name) == 0x10, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _objName) == 0x18, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _stateName) == 0x20, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _retType) == 0x28, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _descTable) == 0x30, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _isStatic) == 0x40, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _isCallableFromTasklet) == 0x41, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _isLatent) == 0x42, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _pad43) == 0x43, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _userFlags) == 0x44, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, _docString) == 0x48, "NativeFunction9 layout");
static_assert(offsetof(NativeFunction9, stub) == 0x50, "NativeFunction9 layout");
