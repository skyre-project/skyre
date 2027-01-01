// NativeFunction8 -- layout inferred: the class TEMPLATE NativeFunction8<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/NativeFunction8.cpp, src/engine/bsscript/NativeFunction8_p2.cpp;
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
struct NativeFunction8;

struct NativeFunction8_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction8* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction8* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction8* self);
    /* 003 */ void* (*GetStateName)(NativeFunction8* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction8* self);
    /* 006 */ void (*GetParam)(NativeFunction8* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction8* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction8* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction8* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction8* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction8* self);
    /* 00D */ void* (*GetDocString)(NativeFunction8* self);
    /* 00E */ void (*InsertLocals)(NativeFunction8* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction8* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction8* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction8* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction8* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction8* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction8* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction8* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction8_vtbl) == 0xB8, "NativeFunction8 vtable");

struct NativeFunction8 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction8();                  // slot 000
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
    virtual __declspec(noinline) bool MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // slot 016  sub_140a5ca40

    // flat union member was: const NativeFunction8_vtbl* vtbl;             // classhdr: vtable access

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
    uint64_t stub;                            // 50  std::uint64_t  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NativeFunction8* DeletingDtor_TESObjectREFR_FloatFloatFloatFloatFloatFloatFloatFloat(unsigned int flags /* src: GUESS (high) */); // sub_140a55d10
    SKD_METHOD NativeFunction8* DeletingDtor_TESObjectREFR_BGSImpactDataSetStringFloatFloatFloatFloatBoolBool_ToBool(unsigned int flags); // sub_140a55d50
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_FloatFloatFloatFloatFloatFloatFloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a5c5e0
    __declspec(noinline) NativeFunction8* Construct_140a544e0(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long userData /* src: GUESS (low) */, volatile int** outRef /* src: GUESS (medium) */); // sub_140a544e0
};

static_assert(sizeof(NativeFunction8) == 0x58, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _refCount) == 0x08, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, pad0C) == 0x0C, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _name) == 0x10, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _objName) == 0x18, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _stateName) == 0x20, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _retType) == 0x28, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _descTable) == 0x30, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _isStatic) == 0x40, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _isCallableFromTasklet) == 0x41, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _isLatent) == 0x42, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _pad43) == 0x43, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _userFlags) == 0x44, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, _docString) == 0x48, "NativeFunction8 layout");
static_assert(offsetof(NativeFunction8, stub) == 0x50, "NativeFunction8 layout");
