// NativeLatentFunction2 -- layout inferred: the class TEMPLATE NativeLatentFunction2<...>, 8
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/NativeLatentFunction2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeLatentFunction2;

struct NativeLatentFunction2_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeLatentFunction2* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeLatentFunction2* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeLatentFunction2* self);
    /* 003 */ void* (*GetStateName)(NativeLatentFunction2* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeLatentFunction2* self);
    /* 006 */ void (*GetParam)(NativeLatentFunction2* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeLatentFunction2* self);
    /* 008 */ bool (*GetIsNative)(NativeLatentFunction2* self);
    /* 009 */ bool (*GetIsStatic)(NativeLatentFunction2* self);
    /* 00A */ bool (*GetIsEmpty)(NativeLatentFunction2* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeLatentFunction2* self);
    /* 00D */ void* (*GetDocString)(NativeLatentFunction2* self);
    /* 00E */ void (*InsertLocals)(NativeLatentFunction2* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeLatentFunction2* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeLatentFunction2* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeLatentFunction2* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeLatentFunction2* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeLatentFunction2* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeLatentFunction2* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeLatentFunction2* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeLatentFunction2_vtbl) == 0xB8, "NativeLatentFunction2 vtable");

struct NativeLatentFunction2 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeLatentFunction2();            // slot 000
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

    // flat union member was: const NativeLatentFunction2_vtbl* vtbl;       // classhdr: vtable access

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

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NativeLatentFunction2* DeletingDtor_Actor(unsigned int flag); // sub_140a0d330
    SKD_METHOD NativeLatentFunction2* DeletingDtor_ScrollItem(unsigned int flags); // sub_140a32390
    SKD_METHOD NativeLatentFunction2* DeletingDtor_SpellItem(unsigned int flags); // sub_140a33920
    SKD_METHOD NativeLatentFunction2* DeletingDtor_TESFaction(unsigned int flags /* src: GUESS (medium) */); // sub_140a36590
    SKD_METHOD NativeLatentFunction2* DeletingDtor_TESObjectREFR_TESFormUInt_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140a55f10
    SKD_METHOD NativeLatentFunction2* DeletingDtor_TESObjectREFR_UIntBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a55f50
    SKD_METHOD NativeLatentFunction2* DeletingDtor_TESObjectREFR_TESObjectREFRString(unsigned int flags /* src: GUESS (medium) */); // sub_140a55f90
    SKD_METHOD NativeLatentFunction2* DeletingDtor_TESObjectREFR_StringString_ToBool(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140a55fd0
};

static_assert(sizeof(NativeLatentFunction2) == 0x50, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _refCount) == 0x08, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, pad0C) == 0x0C, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _name) == 0x10, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _objName) == 0x18, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _stateName) == 0x20, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _retType) == 0x28, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _descTable) == 0x30, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _isStatic) == 0x40, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _isCallableFromTasklet) == 0x41, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _isLatent) == 0x42, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _pad43) == 0x43, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _userFlags) == 0x44, "NativeLatentFunction2 layout");
static_assert(offsetof(NativeLatentFunction2, _docString) == 0x48, "NativeLatentFunction2 layout");
