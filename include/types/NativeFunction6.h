// NativeFunction6 -- layout inferred: the class TEMPLATE NativeFunction6<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/NativeFunction6.cpp;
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
struct NativeFunction6;

struct NativeFunction6_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction6* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction6* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction6* self);
    /* 003 */ void* (*GetStateName)(NativeFunction6* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction6* self);
    /* 006 */ void (*GetParam)(NativeFunction6* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction6* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction6* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction6* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction6* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction6* self);
    /* 00D */ void* (*GetDocString)(NativeFunction6* self);
    /* 00E */ void (*InsertLocals)(NativeFunction6* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction6* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction6* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction6* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction6* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction6* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction6* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction6* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction6_vtbl) == 0xB8, "NativeFunction6 vtable");

struct NativeFunction6 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction6();                  // slot 000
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
    virtual __declspec(noinline) bool MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // slot 016  sub_140a40db0

    // flat union member was: const NativeFunction6_vtbl* vtbl;             // classhdr: vtable access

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
    SKD_METHOD NativeFunction6* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140a3ff20
};

static_assert(sizeof(NativeFunction6) == 0x58, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _refCount) == 0x08, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, pad0C) == 0x0C, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _name) == 0x10, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _objName) == 0x18, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _stateName) == 0x20, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _retType) == 0x28, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _descTable) == 0x30, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _isStatic) == 0x40, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _isCallableFromTasklet) == 0x41, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _isLatent) == 0x42, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _pad43) == 0x43, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _userFlags) == 0x44, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, _docString) == 0x48, "NativeFunction6 layout");
static_assert(offsetof(NativeFunction6, stub) == 0x50, "NativeFunction6 layout");
