// NativeFunction5 -- layout inferred: the class TEMPLATE NativeFunction5<...>, 8
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/NativeFunction5.cpp, src/engine/bsscript/NativeFunction5_p2.cpp, src/game/script/NativeFunction5.cpp;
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
struct NativeFunction5;

struct NativeFunction5_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction5* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction5* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction5* self);
    /* 003 */ void* (*GetStateName)(NativeFunction5* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction5* self);
    /* 006 */ void (*GetParam)(NativeFunction5* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction5* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction5* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction5* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction5* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction5* self);
    /* 00D */ void* (*GetDocString)(NativeFunction5* self);
    /* 00E */ void (*InsertLocals)(NativeFunction5* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction5* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction5* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction5* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction5* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction5* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction5* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction5* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction5_vtbl) == 0xB8, "NativeFunction5 vtable");

struct NativeFunction5 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction5();                  // slot 000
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
    virtual __declspec(noinline) bool MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // slot 016  sub_140a2ded0

    // flat union member was: const NativeFunction5_vtbl* vtbl;             // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSFixedString _name;                // 10  BSFixedString
    clib::BSFixedString _objName;             // 18  BSFixedString
    clib::BSFixedString _stateName;           // 20  BSFixedString
    int64_t _retType;                         // 28  TypeInfo
    void* _descTable;                         // 30  Internal::VDescTable
    unsigned char _pad_38[0x8];
    bool _isStatic;                           // 40
    bool _isCallableFromTasklet;              // 41
    bool _isLatent;                           // 42
    uint8_t _pad43;                           // 43  std::uint8_t
    uint32_t _userFlags;                      // 44  std::uint32_t
    clib::BSFixedString _docString;           // 48  BSFixedString
    uint64_t stub;                            // 50  std::uint64_t  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NativeFunction5* DeletingDtor_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt(unsigned int freeAfter /* src: GUESS (medium) (bit 0 gates the free call) */); // sub_140a16420
    SKD_METHOD NativeFunction5* DeletingDtor_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a16460
    __declspec(noinline) bool MarshallAndDispatch_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a166e0
    __declspec(noinline) bool MarshallAndDispatch_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);                         // sub_140a16960
    SKD_METHOD NativeFunction5* DeletingDtor_Global_BGSListFormFloatFloatFloatFloat_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a2aaf0
    SKD_METHOD NativeFunction5* DeletingDtor_Global_TESFormFloatFloatFloatFloat_ToTESObjectREFR(unsigned int flags); // sub_140a2ab30
    SKD_METHOD NativeFunction5* DeletingDtor_Global_StringBoolBoolBoolBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a2ab70
    __declspec(noinline) bool MarshallAndDispatch_Global_BGSListFormFloatFloatFloatFloat_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a2dba0
    SKD_METHOD NativeFunction5* DeletingDtor_TESObjectREFR_TESObjectREFRStringFloatFloatFloat(unsigned int freeMemory /* src: GUESS (low) */); // sub_140a55c50
    SKD_METHOD NativeFunction5* DeletingDtor_TESObjectREFR_StringStringTESObjectREFRStringString_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a55c90
    SKD_METHOD NativeFunction5* DeletingDtor_TESObjectREFR_TESObjectREFRFloatFloatFloatBool_ToBool(unsigned int flags); // sub_140a55cd0
    __declspec(noinline) bool MarshallAndDispatch_Global_StringBoolBoolBoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a2e1f0
    SKD_METHOD NativeFunction5* Construct_140a29db0(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */, void* target /* src: GUESS (medium) */, void** objRef /* src: GUESS (low) */); // sub_140a29db0
    __declspec(noinline) NativeFunction5* Construct_140a29f30(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */, long long* paramArgs /* src: GUESS (low) */); // sub_140a29f30
};

static_assert(sizeof(NativeFunction5) == 0x58, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _refCount) == 0x08, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, pad0C) == 0x0C, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _name) == 0x10, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _objName) == 0x18, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _stateName) == 0x20, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _retType) == 0x28, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _descTable) == 0x30, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _isStatic) == 0x40, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _isCallableFromTasklet) == 0x41, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _isLatent) == 0x42, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _pad43) == 0x43, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _userFlags) == 0x44, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, _docString) == 0x48, "NativeFunction5 layout");
static_assert(offsetof(NativeFunction5, stub) == 0x50, "NativeFunction5 layout");
