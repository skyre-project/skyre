// NativeLatentFunction0 -- layout inferred: the class TEMPLATE NativeLatentFunction0<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/NativeLatentFunction0.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeLatentFunction0;

struct NativeLatentFunction0_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeLatentFunction0* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeLatentFunction0* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeLatentFunction0* self);
    /* 003 */ void* (*GetStateName)(NativeLatentFunction0* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeLatentFunction0* self);
    /* 006 */ void (*GetParam)(NativeLatentFunction0* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeLatentFunction0* self);
    /* 008 */ bool (*GetIsNative)(NativeLatentFunction0* self);
    /* 009 */ bool (*GetIsStatic)(NativeLatentFunction0* self);
    /* 00A */ bool (*GetIsEmpty)(NativeLatentFunction0* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeLatentFunction0* self);
    /* 00D */ void* (*GetDocString)(NativeLatentFunction0* self);
    /* 00E */ void (*InsertLocals)(NativeLatentFunction0* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeLatentFunction0* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeLatentFunction0* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeLatentFunction0* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeLatentFunction0* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeLatentFunction0* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeLatentFunction0* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeLatentFunction0* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeLatentFunction0_vtbl) == 0xB8, "NativeLatentFunction0 vtable");

struct NativeLatentFunction0 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeLatentFunction0();            // slot 000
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

    // flat union member was: const NativeLatentFunction0_vtbl* vtbl;       // classhdr: vtable access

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
    SKD_METHOD NativeLatentFunction0* DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */); // sub_140a0d2f0
    SKD_METHOD NativeLatentFunction0* DeletingDtor_StaticFunctionTag(unsigned int flags /* src: GUESS (high) */); // sub_140a217b0
    SKD_METHOD NativeLatentFunction0* DeletingDtor_EffectSetting(unsigned int flags /* src: GUESS (high) */); // sub_140a22be0
    SKD_METHOD NativeLatentFunction0* DeletingDtor_TESObjectREFR(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140a55dd0
    SKD_METHOD NativeLatentFunction0* DeletingDtor_TESQuest(unsigned int flag /* src: GUESS (medium) */); // sub_140a61690
};

static_assert(sizeof(NativeLatentFunction0) == 0x50, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _refCount) == 0x08, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, pad0C) == 0x0C, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _name) == 0x10, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _objName) == 0x18, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _stateName) == 0x20, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _retType) == 0x28, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _descTable) == 0x30, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _isStatic) == 0x40, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _isCallableFromTasklet) == 0x41, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _isLatent) == 0x42, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _pad43) == 0x43, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _userFlags) == 0x44, "NativeLatentFunction0 layout");
static_assert(offsetof(NativeLatentFunction0, _docString) == 0x48, "NativeLatentFunction0 layout");
