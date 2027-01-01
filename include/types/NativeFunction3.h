// NativeFunction3 -- layout inferred: the class TEMPLATE NativeFunction3<...>, 18
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/NativeFunction3.cpp, src/engine/bsscript/NativeFunction3.cpp, src/engine/bsscript/NativeFunction3_p2.cpp, src/engine/bsscript/NativeFunction3_p3.cpp, src/engine/bsscript/BSScript_NativeFunction3/NativeFunction3.cpp, src/engine/bsscript/BSScript_NativeFunction3/NativeFunction3_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeFunction3;

struct NativeFunction3_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction3* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction3* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction3* self);
    /* 003 */ void* (*GetStateName)(NativeFunction3* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction3* self);
    /* 006 */ void (*GetParam)(NativeFunction3* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction3* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction3* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction3* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction3* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction3* self);
    /* 00D */ void* (*GetDocString)(NativeFunction3* self);
    /* 00E */ void (*InsertLocals)(NativeFunction3* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction3* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction3* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction3* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction3* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction3* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction3* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction3* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction3_vtbl) == 0xB8, "NativeFunction3 vtable");

struct NativeFunction3 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction3();                  // slot 000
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
    virtual SKD_METHOD unsigned int Call(unsigned* baseVar /* src: GUESS (medium) */, void* vm /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, void** frame /* src: GUESS (high) */); // slot 00F  sub_140a5ad20
    virtual void* GetSourceFilename();                  // slot 010
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut); // slot 011
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut); // slot 012
    virtual bool CanBeCalledFromTasklets();             // slot 013
    virtual void SetCallableFromTasklets(bool callable); // slot 014
    virtual bool HasStub();                             // slot 015
    virtual SKD_METHOD unsigned int MarshallAndDispatch(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (high) */); // slot 016  sub_140a5aef0

    // flat union member was: const NativeFunction3_vtbl* vtbl;             // classhdr: vtable access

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
    int64_t stub;                             // 50  std::int64_t  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NativeFunction3* Construct(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long stored /* src: GUESS (low) */, long long* argPtr /* src: GUESS (low) */);           // sub_140a0c100
    __declspec(noinline) NativeFunction3* Construct_TESFaction(long long funcName /* src: GUESS (medium) */, long long funcClass /* src: GUESS (medium) */, long long owner /* src: GUESS (medium) */, long long* argRef /* src: GUESS (low) */); // sub_140a36160
    SKD_METHOD NativeFunction3* DeletingDtor_Actor_TESFormBoolBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0d1f0
    SKD_METHOD NativeFunction3* DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */); // sub_140a1cce0
    SKD_METHOD unsigned int MarshallAndDispatch(void* ctx /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* outValue__p, unsigned long long* query__p /* src: GUESS (medium) */); // sub_140a1cf60
    SKD_METHOD NativeFunction3* DeletingDtor_Global_StringStringUInt_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a21770
    SKD_METHOD char MarshallAndDispatch(void* ignored /* src: GUESS (low) */, void* cbArg0 /* src: GUESS (medium) */, unsigned cbArg1 /* src: GUESS (medium) */, void* outResult /* src: GUESS (medium) */, char* argList__p /* src: GUESS (medium) */); // sub_140a22430
    SKD_METHOD NativeFunction3* DeletingDtor_Global_TESObjectREFRFloatFloat(unsigned int flags /* src: GUESS (high) */); // sub_140a2a9b0
    SKD_METHOD bool MarshallAndDispatch(void* unusedArg /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int callId /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */); // sub_140a2d100
    SKD_METHOD NativeFunction3* DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */); // sub_140a338e0
    SKD_METHOD char MarshallAndDispatch_SpellItem(int* args /* src: GUESS (low) */, void* ctx /* src: GUESS (medium) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* var__p /* src: GUESS (medium) */); // sub_140a33d40
    SKD_METHOD NativeFunction3* DeletingDtor_TESFaction(unsigned int flag); // sub_140a36550
    SKD_METHOD unsigned int MarshallAndDispatch(int* keyPtr /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, char* frame__p /* src: GUESS (medium) */); // sub_140a374a0
    SKD_METHOD NativeFunction3* DeletingDtor_TESLevItem(unsigned int flags /* src: GUESS (medium) */); // sub_140a3bcc0
    SKD_METHOD unsigned int MarshallAndDispatch(int* scriptObj /* src: GUESS (low) */, long long vmState /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* retVal /* src: GUESS (medium) */, char** stackFrame /* src: GUESS (low) */); // sub_140a3bf40
    SKD_METHOD NativeFunction3* DeletingDtor_TESObjectREFR_TESNPCUIntBGSEncounterZone_ToActor(unsigned int flags); // sub_140a559d0
    SKD_METHOD NativeFunction3* DeletingDtor_TESObjectREFR_TESObjectREFRBoolBool(unsigned int flags /* src: GUESS (medium) (bit 0 = free the storage after the dtor) */); // sub_140a55a10
    SKD_METHOD NativeFunction3* DeletingDtor_TESObjectREFR_TESTopicActorBool(unsigned int flags); // sub_140a55a50
    SKD_METHOD NativeFunction3* DeletingDtor_TESObjectREFR_StringTESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a55a90
    SKD_METHOD long long DeletingDtor_TESObjectREFR_StringBoolFloat_ToBool(unsigned int flags /* src: GUESS (low) */); // sub_140a55ad0
    SKD_METHOD NativeFunction3* DeletingDtor_TESObjectREFR_TESFormUIntBool_ToBool(unsigned int flags /* src: GUESS (low) */); // sub_140a55b50
    __declspec(noinline) char MarshallAndDispatch(unsigned* ctx /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, char* frame__p /* src: GUESS (medium) */); // sub_140a5ab00
    SKD_METHOD char MarshallAndDispatch(int* lhs /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, void* outFlag /* src: GUESS (medium) */, unsigned long long* operands__p /* src: GUESS (medium) */);              // sub_140a5b120
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_StringBoolFloat_ToBool(int* target /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* argList__p /* src: GUESS (medium) */); // sub_140a5b290
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_TESFormUIntBool_ToBool(unsigned* handleSlot /* src: GUESS (low) (passed to sub_140a56b20) */, char* target /* src: GUESS (low) (first arg of callback) */, unsigned targetId /* src: GUESS (low) (second arg of callback) */, unsigned long long* result /* src: GUESS (medium) (Variant copied out) */, char** frame /* src: GUESS (medium) (stack frame, args read from it) */); // sub_140a5b680
    SKD_METHOD NativeFunction3* DeletingDtor_Actor_BoolBoolBool(unsigned int flags /* src: GUESS (high) */); // sub_140a0d230
    SKD_METHOD unsigned int CallFunction(unsigned* vm /* src: GUESS (low) */, void* baseValue /* src: GUESS (low) */, unsigned int stackID /* src: GUESS (low) */, unsigned long long* resultValue /* src: GUESS (medium) */, void** stackFrame /* src: GUESS (medium) */); // sub_140a124f0
    SKD_METHOD NativeFunction3* DeletingDtor_Global_FloatFloatFloat(unsigned int flags /* src: GUESS (low) */); // sub_140a2a970
    SKD_METHOD NativeFunction3* DeletingDtor_Global_BoolBoolBool(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140a2a9f0
    SKD_METHOD bool MarshallAndDispatch_Global_FloatFloatFloat(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */); // sub_140a2cea0
    SKD_METHOD bool MarshallAndDispatch_Global_BoolBoolBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */); // sub_140a2d300
    SKD_METHOD long long DeletingDtor_TESObjectREFR_FloatFloatFloat_ToBool(unsigned int flags /* src: GUESS (high) */); // sub_140a55b10
    SKD_METHOD char MarshallAndDispatch(unsigned* target /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, char* frame__p /* src: GUESS (low) */); // sub_140a5b460
    SKD_METHOD NativeFunction3* DeletingDtor_TESQuest(unsigned int flag); // sub_140a61650
    SKD_METHOD unsigned MarshallAndDispatch(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */); // sub_140a622a0
};

static_assert(sizeof(NativeFunction3) == 0x58, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _refCount) == 0x08, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, pad0C) == 0x0C, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _name) == 0x10, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _objName) == 0x18, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _stateName) == 0x20, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _retType) == 0x28, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _descTable) == 0x30, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _isStatic) == 0x40, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _isCallableFromTasklet) == 0x41, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _isLatent) == 0x42, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _pad43) == 0x43, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _userFlags) == 0x44, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, _docString) == 0x48, "NativeFunction3 layout");
static_assert(offsetof(NativeFunction3, stub) == 0x50, "NativeFunction3 layout");
