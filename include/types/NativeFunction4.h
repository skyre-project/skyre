// NativeFunction4 -- layout inferred: the class TEMPLATE NativeFunction4<...>, 8
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/NativeFunction4.cpp, src/engine/bsscript/NativeFunction4.cpp, src/engine/bsscript/NativeFunction4_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeFunction4;

struct NativeFunction4_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction4* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction4* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction4* self);
    /* 003 */ void* (*GetStateName)(NativeFunction4* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction4* self);
    /* 006 */ void (*GetParam)(NativeFunction4* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction4* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction4* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction4* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction4* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction4* self);
    /* 00D */ void* (*GetDocString)(NativeFunction4* self);
    /* 00E */ void (*InsertLocals)(NativeFunction4* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction4* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction4* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction4* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction4* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction4* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction4* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction4* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction4_vtbl) == 0xB8, "NativeFunction4 vtable");

struct NativeFunction4 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction4();                  // slot 000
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
    virtual SKD_METHOD bool MarshallAndDispatch(void* base /* src: GUESS (medium) */, void* vm /* src: GUESS (high) */, unsigned stackID /* src: COMMONLIB (VMStackID) */, unsigned long long* retVal /* src: GUESS (high) */, char** frame /* src: GUESS (high) */); // slot 016  sub_140a126f0

    // flat union member was: const NativeFunction4_vtbl* vtbl;             // classhdr: vtable access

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
    SKD_METHOD NativeFunction4* Construct(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */, void* target /* src: GUESS (medium) */, void** argsSlot /* src: GUESS (low) */);           // sub_140a29ca0
    SKD_METHOD NativeFunction4* DeletingDtor_Actor(unsigned int flags /* src: GUESS (high) */); // sub_140a0d270
    SKD_METHOD NativeFunction4* Destruct_140a1a540(unsigned int flags); // sub_140a1a540
    SKD_METHOD unsigned int Invoke(int* selfHandle /* src: GUESS (medium) handle passed to sub_140a1a660 */, void* boundObj /* src: GUESS (medium) first argument of the callback */, unsigned int callId /* src: GUESS (low) forwarded to the callback */, unsigned long long* outResult /* src: GUESS (medium) destination of the copied result */, char** frame /* src: GUESS (medium) stack frame; *frame is the self object */);           // sub_140a1a8a0
    SKD_METHOD NativeFunction4* DeletingDtor_Global_FloatFloatFloatFloat_ToActor(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a2aa30
    SKD_METHOD NativeFunction4* DeletingDtor_Global_BoolBoolFloatFloat(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140a2aa70
    SKD_METHOD NativeFunction4* DeletingDtor_Global_TESObjectREFRStringTESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a2aab0
    SKD_METHOD bool InvokeFloat4(void* unusedArg /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */);           // sub_140a2d540
    SKD_METHOD NativeFunction4* DeletingDtor_TESObjectREFR_TESFormUIntBoolBool_ToTESObjectREFR(unsigned int flags /* src: GUESS (medium) */); // sub_140a55b90
    SKD_METHOD NativeFunction4* DeletingDtor_TESObjectREFR_FloatFloatFloatFloat_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a55bd0
    SKD_METHOD NativeFunction4* DeletingDtor_TESObjectREFR_TESFormUIntBoolTESObjectREFR_ToBool(unsigned int flags); // sub_140a55c10
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR(void* baseVar /* src: GUESS (medium) */, void* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, char* args__p /* src: GUESS (high) */); // sub_140a5b840
    SKD_METHOD bool MarshallAndDispatch_140a5ba40(unsigned* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */);           // sub_140a5ba40
    SKD_METHOD char DispatchNativeCall(int* primary /* src: GUESS (low) */, long long vmCtx /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, long long outResult /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */);           // sub_140a5bcd0
    SKD_METHOD char MarshallAndDispatch_StaticFunctionTag(void* unusedArg2 /* src: GUESS (low) */, void* context /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, char* frame__p /* src: GUESS (high) */); // sub_140a2d790
    SKD_METHOD char CallBoolFunctionWithArgs(void* ctx /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned slot /* src: GUESS (medium) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* container__p /* src: GUESS (medium) */);                // sub_140a2da50
};

static_assert(sizeof(NativeFunction4) == 0x58, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _refCount) == 0x08, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, pad0C) == 0x0C, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _name) == 0x10, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _objName) == 0x18, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _stateName) == 0x20, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _retType) == 0x28, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _descTable) == 0x30, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _isStatic) == 0x40, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _isCallableFromTasklet) == 0x41, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _isLatent) == 0x42, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _pad43) == 0x43, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _userFlags) == 0x44, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, _docString) == 0x48, "NativeFunction4 layout");
static_assert(offsetof(NativeFunction4, stub) == 0x50, "NativeFunction4 layout");
