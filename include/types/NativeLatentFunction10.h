// NativeLatentFunction10 -- layout inferred: the class TEMPLATE NativeLatentFunction10<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/NativeLatentFunction10.cpp, src/engine/bsscript/NativeLatentFunction10.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeLatentFunction10;

struct Opaque_140a2a1b0_owner;  // classhdr: method type
struct NativeLatentFunction10_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeLatentFunction10* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeLatentFunction10* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeLatentFunction10* self);
    /* 003 */ void* (*GetStateName)(NativeLatentFunction10* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeLatentFunction10* self);
    /* 006 */ void (*GetParam)(NativeLatentFunction10* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeLatentFunction10* self);
    /* 008 */ bool (*GetIsNative)(NativeLatentFunction10* self);
    /* 009 */ bool (*GetIsStatic)(NativeLatentFunction10* self);
    /* 00A */ bool (*GetIsEmpty)(NativeLatentFunction10* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeLatentFunction10* self);
    /* 00D */ void* (*GetDocString)(NativeLatentFunction10* self);
    /* 00E */ void (*InsertLocals)(NativeLatentFunction10* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeLatentFunction10* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeLatentFunction10* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeLatentFunction10* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeLatentFunction10* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeLatentFunction10* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeLatentFunction10* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeLatentFunction10* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeLatentFunction10_vtbl) == 0xB8, "NativeLatentFunction10 vtable");

struct NativeLatentFunction10 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeLatentFunction10();           // slot 000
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

    // flat union member was: const NativeLatentFunction10_vtbl* vtbl;      // classhdr: vtable access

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
    SKD_METHOD NativeLatentFunction10* Construct(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, Opaque_140a2a1b0_owner* owner /* src: GUESS (low) */, unsigned long long arg /* src: GUESS (low) */);           // sub_140a2a1b0
    SKD_METHOD long long DeletingDtor(unsigned int flags /* src: GUESS (low) */);  // sub_140a2abf0
};

static_assert(sizeof(NativeLatentFunction10) == 0x58, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _refCount) == 0x08, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, pad0C) == 0x0C, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _name) == 0x10, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _objName) == 0x18, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _stateName) == 0x20, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _retType) == 0x28, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _descTable) == 0x30, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _isStatic) == 0x40, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _isCallableFromTasklet) == 0x41, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _isLatent) == 0x42, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _pad43) == 0x43, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _userFlags) == 0x44, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, _docString) == 0x48, "NativeLatentFunction10 layout");
static_assert(offsetof(NativeLatentFunction10, stub) == 0x50, "NativeLatentFunction10 layout");
