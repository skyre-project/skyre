// NativeLatentFunction3 -- layout inferred: the class TEMPLATE NativeLatentFunction3<...>, 3
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/NativeLatentFunction3.cpp, src/engine/bsscript/NativeLatentFunction3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeLatentFunction3;

struct Opaque_140a54760_a4;  // classhdr: method type
struct NativeLatentFunction3_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeLatentFunction3* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeLatentFunction3* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeLatentFunction3* self);
    /* 003 */ void* (*GetStateName)(NativeLatentFunction3* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeLatentFunction3* self);
    /* 006 */ void (*GetParam)(NativeLatentFunction3* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeLatentFunction3* self);
    /* 008 */ bool (*GetIsNative)(NativeLatentFunction3* self);
    /* 009 */ bool (*GetIsStatic)(NativeLatentFunction3* self);
    /* 00A */ bool (*GetIsEmpty)(NativeLatentFunction3* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeLatentFunction3* self);
    /* 00D */ void* (*GetDocString)(NativeLatentFunction3* self);
    /* 00E */ void (*InsertLocals)(NativeLatentFunction3* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeLatentFunction3* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeLatentFunction3* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeLatentFunction3* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeLatentFunction3* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeLatentFunction3* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeLatentFunction3* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeLatentFunction3* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeLatentFunction3_vtbl) == 0xB8, "NativeLatentFunction3 vtable");

struct NativeLatentFunction3 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeLatentFunction3();            // slot 000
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

    // flat union member was: const NativeLatentFunction3_vtbl* vtbl;       // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSFixedString _name;                // 10  BSFixedString
    clib::BSFixedString _objName;             // 18  BSFixedString
    clib::BSFixedString _stateName;           // 20  BSFixedString
    uint64_t _retType;                        // 28  TypeInfo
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
    SKD_METHOD NativeLatentFunction3* LatentNativeFunction3(const char* name /* src: GUESS (medium) entry name passed to base ctor */, const char* cls /* src: GUESS (medium) class name passed to base ctor */, Opaque_140a54760_a4* stubHandler /* src: GUESS (low) owner pointer stored at +0x50 */); // sub_140a54760
    SKD_METHOD NativeLatentFunction3* DeletingDtor_SpellItem(unsigned int flag); // sub_140a33960
    SKD_METHOD NativeLatentFunction3* DeletingDtor_TESObjectREFR_FloatFloatFloat(unsigned int flags /* src: GUESS (high) */); // sub_140a56010
    SKD_METHOD NativeLatentFunction3* DeletingDtor_TESObjectREFR_TESFormUIntBool(unsigned int flags); // sub_140a56050
};

static_assert(sizeof(NativeLatentFunction3) == 0x58, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _refCount) == 0x08, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, pad0C) == 0x0C, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _name) == 0x10, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _objName) == 0x18, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _stateName) == 0x20, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _retType) == 0x28, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _descTable) == 0x30, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _isStatic) == 0x40, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _isCallableFromTasklet) == 0x41, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _isLatent) == 0x42, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _pad43) == 0x43, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _userFlags) == 0x44, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, _docString) == 0x48, "NativeLatentFunction3 layout");
static_assert(offsetof(NativeLatentFunction3, stub) == 0x50, "NativeLatentFunction3 layout");
