// NativeFunction1 -- layout inferred: the class TEMPLATE NativeFunction1<...>, 114
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/NativeFunction1/NativeFunction1.cpp, src/game/script/NativeFunction1/NativeFunction1_p5.cpp, src/game/script/NativeFunction1/NativeFunction1_p6.cpp, src/game/script/NativeFunction1/NativeFunction1_p7.cpp, src/game/script/NativeFunction1/NativeFunction1_p3.cpp, src/game/script/NativeFunction1/NativeFunction1_p4.cpp, src/game/script/NativeFunction1/NativeFunction1_p8.cpp, src/game/script/NativeFunction1/NativeFunction1_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeFunction1;

struct Struct_140a29b60;  // classhdr: method type
struct NativeFunction1_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction1* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction1* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction1* self);
    /* 003 */ void* (*GetStateName)(NativeFunction1* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction1* self);
    /* 006 */ void (*GetParam)(NativeFunction1* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction1* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction1* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction1* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction1* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction1* self);
    /* 00D */ void* (*GetDocString)(NativeFunction1* self);
    /* 00E */ void (*InsertLocals)(NativeFunction1* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction1* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction1* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction1* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction1* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction1* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction1* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction1* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction1_vtbl) == 0xB8, "NativeFunction1 vtable");

struct NativeFunction1 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction1();                  // slot 000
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
    virtual __declspec(noinline) bool Call(int* targetHandle /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned int stackID /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (low) */); // slot 00F  sub_140a0ff60
    virtual void* GetSourceFilename();                  // slot 010
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut); // slot 011
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut); // slot 012
    virtual bool CanBeCalledFromTasklets();             // slot 013
    virtual void SetCallableFromTasklets(bool callable); // slot 014
    virtual bool HasStub();                             // slot 015
    virtual __declspec(noinline) bool MarshallAndDispatch(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */); // slot 016  sub_140a0f880

    // flat union member was: const NativeFunction1_vtbl* vtbl;             // classhdr: vtable access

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
    SKD_METHOD void* Construct_1409fdac0(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* objParam /* src: GUESS (medium) */, long long* vm /* src: GUESS (medium) */); // sub_1409fdac0
    SKD_METHOD NativeFunction1* Construct_140a0b540(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (low) */, long long defaultValue /* src: GUESS (low) */); // sub_140a0b540
    SKD_METHOD NativeFunction1* Construct_140a0b670(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (medium) stored at +0x50 */, void** slotArg /* src: GUESS (low) */); // sub_140a0b670
    SKD_METHOD NativeFunction1* Construct_140a0b7d0(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long ownerData /* src: GUESS (low) */, long long* argRef /* src: GUESS (low) */); // sub_140a0b7d0
    SKD_METHOD NativeFunction1* Construct_140a0b880(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, void** defaults /* src: GUESS (low) */); // sub_140a0b880
    SKD_METHOD NativeFunction1* Construct_140a0b930(const char* fnName /* src: GUESS (medium) */, const char* className /* src: GUESS (medium) */, void* ownerObj /* src: GUESS (low) */, long long* typeArg /* src: GUESS (medium) */); // sub_140a0b930
    SKD_METHOD NativeFunction1* Construct_140a0ba70(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long data /* src: GUESS (low) */, long long* args /* src: GUESS (medium) */); // sub_140a0ba70
    SKD_METHOD NativeFunction1* Construct_140a0bb30(const char* name /* src: GUESS (high) */, const char* className /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, void** outPtr /* src: GUESS (medium) */); // sub_140a0bb30
    SKD_METHOD NativeFunction1* Construct_140a0bd30(long long name /* src: GUESS (low) */, long long cls /* src: GUESS (low) */, long long data /* src: GUESS (low) */, long long* argPtr /* src: GUESS (low) */); // sub_140a0bd30
    SKD_METHOD NativeFunction1* Construct_140a0bdf0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, void** argSlot /* src: GUESS (low) */); // sub_140a0bdf0
    SKD_METHOD NativeFunction1* Construct_140a1bf20(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */, void** objPtr /* src: GUESS (low) */); // sub_140a1bf20
    SKD_METHOD void* Construct_140a298f0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */); // sub_140a298f0
    SKD_METHOD NativeFunction1* Construct_140a29990(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */); // sub_140a29990
    SKD_METHOD NativeFunction1* Construct_140a29ab0(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* owner /* src: GUESS (low) stored at +0x50 */, void** defaultSlot /* src: GUESS (low) */); // sub_140a29ab0
    SKD_METHOD NativeFunction1* Construct_140a53f80(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long owner /* src: GUESS (low) */, long long* arg /* src: GUESS (low) */); // sub_140a53f80
    SKD_METHOD NativeFunction1* Construct_140a54030(const char* fnName /* src: GUESS (medium) */, const char* clsName /* src: GUESS (medium) */, void* handler /* src: GUESS (low) */, long long* arg /* src: GUESS (low) */); // sub_140a54030
    SKD_METHOD NativeFunction1* Construct_140a540e0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, void** lookupKey /* src: GUESS (low) */); // sub_140a540e0
    SKD_METHOD NativeFunction1* Construct_140a542c0(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */, void* target /* src: GUESS (medium) */, void** ownerSlot /* src: GUESS (low) */); // sub_140a542c0
    SKD_METHOD NativeFunction1* DeletingDtor_ActiveEffect_Float(unsigned int flags); // sub_1409fdd90
    SKD_METHOD NativeFunction1* DeletingDtor_ActiveEffect_TESForm(unsigned int flags /* src: GUESS (medium) */); // sub_1409fddd0
    SKD_METHOD long long Invoke(int* lookupKey /* src: GUESS (low) */, void* handle /* src: GUESS (low) */, unsigned callbackArg /* src: GUESS (low) */, unsigned long long* outVar /* src: GUESS (medium) */, char* ctx__p /* src: GUESS (medium) */);           // sub_1409fe3c0
    SKD_METHOD unsigned int MarshallAndDispatch_ActiveEffect(int* key /* src: GUESS (low) */, long long target /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, char* frame__p /* src: GUESS (medium) */); // sub_1409fe550
    SKD_METHOD NativeFunction1* Construct_140a0b5e0(const char* name /* src: GUESS (medium) (function name string) */, const char* cls /* src: GUESS (medium) (owning class name string) */, void* storedValue /* src: GUESS (low) (stored at +0x50, meaning unknown) */); // sub_140a0b5e0
    SKD_METHOD NativeFunction1* Construct_140a0b9e0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */); // sub_140a0b9e0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_UInt_ToInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c6f0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_Actor_ToInt(unsigned int flags /* src: GUESS (high) */); // sub_140a0c730
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESFaction_ToInt(unsigned int flag); // sub_140a0c770
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_Actor_ToUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c7b0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_String_ToFloat(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140a0c7f0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_String(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c8f0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_UInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c930
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_Float(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140a0c970
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_Actor(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c9b0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_BGSPerk(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c9f0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_BGSTextureSet(int flags /* src: GUESS (medium) */); // sub_140a0ca30
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESFaction(unsigned int flags /* src: GUESS (medium) */); // sub_140a0ca70
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESForm(unsigned int flags); // sub_140a0cab0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESObjectREFR(unsigned int flags); // sub_140a0caf0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESRace(unsigned int flags); // sub_140a0cb30
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESShout(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cb70
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_Bool(unsigned int flag /* src: GUESS (high) */); // sub_140a0cbb0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_Actor_ToBool(int flags); // sub_140a0cbf0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_BGSKeyword_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cc30
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_BGSPerk_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cc70
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_EffectSetting_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0ccb0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_SpellItem_ToBool(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140a0ccf0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESFaction_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cd30
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESForm_ToBool(unsigned int flags); // sub_140a0cd70
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESIdleForm_ToBool(unsigned int flags /* src: GUESS (low) */); // sub_140a0cdb0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESObjectREFR_ToBool(unsigned int flags /* src: GUESS (high) */); // sub_140a0cdf0
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_TESShout_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0ce30
    __declspec(noinline) bool MarshallAndDispatch_Actor_UInt_ToInt(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */); // sub_140a0efa0
    SKD_METHOD char MarshallAndDispatch_Actor_Actor_ToInt(int* target /* src: GUESS (low) */, long long vmContext /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, long long outVariant /* src: GUESS (medium) */, unsigned long long* ctx__p /* src: GUESS (medium) */); // sub_140a0f0c0
    SKD_METHOD char MarshallAndDispatch_Actor_Actor_ToUInt(int* obj /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long out /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */); // sub_140a0f280
    SKD_METHOD char MarshallAndDispatch_Actor_String_ToFloat(int* ownerBase /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned argIdx /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* stackVar__p /* src: GUESS (medium) */); // sub_140a0f370
    __declspec(noinline) bool ResolveTargetAndInvoke(void* ctx /* src: GUESS (medium) */, long long target /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */, unsigned long long* outPair /* src: GUESS (medium) */, unsigned long long* refPair__p /* src: GUESS (medium) */);              // sub_140a0f790
    __declspec(noinline) bool MarshallAndDispatch_Actor_Float(unsigned* target /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned msgId /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */); // sub_140a0f9c0
    SKD_METHOD unsigned int MarshallAndDispatch_140a0faf0(void* target /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, void* frame__p /* src: GUESS (medium) */);           // sub_140a0faf0
    __declspec(noinline) bool MarshallAndDispatch_Actor_BGSPerk(unsigned* target /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a0fbf0
    SKD_METHOD unsigned int Invoke_140a0fcd0(int* list /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, char* args__p /* src: GUESS (medium) */); // sub_140a0fcd0
    __declspec(noinline) bool MarshallAndDispatch_Actor_TESFaction(unsigned* key /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* ref__p /* src: GUESS (low) */); // sub_140a0fe80
    __declspec(noinline) bool DispatchToTarget(int* subject /* src: GUESS (low) */, long long vm /* src: GUESS (low) */, unsigned int stackID /* src: GUESS (low) */, unsigned long long resultValue /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (low) */);           // sub_140a10040
    SKD_METHOD unsigned int MarshallAndDispatch_Actor_TESRace(unsigned* dispatchKey /* src: GUESS (medium) */, void* callArg /* src: GUESS (low) */, unsigned callFlags /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* srcVariant__p /* src: GUESS (medium) */); // sub_140a10120
    SKD_METHOD unsigned int MarshallAndDispatch_Actor_TESShout(int* resolver /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */, long long outVariant /* src: GUESS (medium) */, unsigned long long* boundObj__p /* src: GUESS (low) */); // sub_140a102d0
    SKD_METHOD long long MarshallAndDispatch_Actor_Bool(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a103b0
    SKD_METHOD char MarshallAndDispatch_Actor_Actor_ToBool(unsigned* target /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (high) */, unsigned long long* ctx__p /* src: GUESS (low) */); // sub_140a104d0
    SKD_METHOD char MarshallAndDispatch_Actor_BGSKeyword_ToBool(int* argList /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (high) */, unsigned long long* frame__p /* src: GUESS (medium) */); // sub_140a105d0
    SKD_METHOD char MarshallAndDispatch_Actor_BGSPerk_ToBool(unsigned* handle /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* refHolder__p /* src: GUESS (low) */); // sub_140a10780
    SKD_METHOD char MarshallAndDispatch_Actor_EffectSetting_ToBool(unsigned* resolver /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned kind /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* value__p /* src: GUESS (medium) */); // sub_140a10850
    SKD_METHOD char MarshallAndDispatch_Actor_SpellItem_ToBool(int* target /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a10a00
    SKD_METHOD char MarshallAndDispatch_Actor_TESFaction_ToBool(int* target /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* objectSlot__p /* src: GUESS (medium) */); // sub_140a10ad0
    SKD_METHOD char MarshallAndDispatch_Actor_TESIdleForm_ToBool(int* handle /* src: GUESS (medium) */, long long context /* src: GUESS (low) */, unsigned argValue /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* sinkRef__p /* src: GUESS (medium) */); // sub_140a10c70
    SKD_METHOD char MarshallAndDispatch_Actor_TESObjectREFR_ToBool(int* target /* src: GUESS (low) */, unsigned long long ctx /* src: GUESS (low) */, unsigned int argTag /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* holder__p /* src: GUESS (low) */); // sub_140a10d40
    SKD_METHOD char MarshallAndDispatch_Actor_TESShout_ToBool(unsigned* handleRef /* src: GUESS (medium) */, void* callArg /* src: GUESS (low) */, unsigned argValue /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* handleSlot__p /* src: GUESS (medium) */); // sub_140a10e10
    SKD_METHOD NativeFunction1* DeletingDtor_BGSBaseAlias(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140a15450
    SKD_METHOD NativeFunction1* DeletingDtor_BGSLocAlias(unsigned int flags /* src: GUESS (medium) */); // sub_140a172f0
    SKD_METHOD long long MarshallAndDispatch_BGSLocAlias(int* key /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned param /* src: GUESS (low) */, long long outDst /* src: GUESS (low) */, unsigned long long* ref__p /* src: GUESS (medium) */); // sub_140a17610
    SKD_METHOD NativeFunction1* DeletingDtor_BGSLocation_BGSLocationRefType_ToUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a18620
    SKD_METHOD NativeFunction1* DeletingDtor_BGSLocation_BGSKeyword_ToFloat(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a18660
    SKD_METHOD NativeFunction1* DeletingDtor_BGSLocation_Bool(unsigned int flags /* src: GUESS (high) */); // sub_140a186a0
    SKD_METHOD NativeFunction1* DeletingDtor_BGSLocation_BGSLocation_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a186e0
    SKD_METHOD NativeFunction1* DeletingDtor_BGSLocation_BGSLocationRefType_ToBool(unsigned int flag); // sub_140a18720
    SKD_METHOD char MarshallAndDispatch_BGSLocation_BGSLocationRefType_ToUInt(int* ctx /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */); // sub_140a18c40
    SKD_METHOD char MarshallAndDispatch_140a18d10(int* lookupKey /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int callArg /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* handle /* src: GUESS (low) */);                   // sub_140a18d10
    SKD_METHOD unsigned int MarshallAndDispatch_BGSLocation_Bool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */); // sub_140a18df0
    SKD_METHOD char MarshallAndDispatch_BGSLocation_BGSLocation_ToBool(unsigned* handle /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned argValue /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (low) */); // sub_140a18f80
    SKD_METHOD char InvokeBoolCallback(void* target /* src: GUESS (medium) */, void* context /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* receiver__p /* src: GUESS (medium) */);           // sub_140a19080
    SKD_METHOD NativeFunction1* DeletingDtor_Global_String(unsigned int flag); // sub_140a1a500
    SKD_METHOD bool MarshallAndDispatch_Global_String(void* reserved /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, void** argList /* src: GUESS (medium) */); // sub_140a1a770
    SKD_METHOD NativeFunction1* DeletingDtor_BGSRefAlias_TESForm(unsigned int flags /* src: GUESS (medium) */); // sub_140a1c0d0
    SKD_METHOD NativeFunction1* DeletingDtor_BGSRefAlias_TESObjectREFR(unsigned int flags /* src: GUESS (high) */); // sub_140a1c110
    SKD_METHOD unsigned int MarshallAndDispatch_BGSRefAlias_TESForm(int* key /* src: GUESS (low) */, long long out /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, char* args__p /* src: GUESS (medium) */); // sub_140a1c440
    SKD_METHOD unsigned int MarshallAndDispatch_BGSRefAlias_TESObjectREFR(int* ctx /* src: GUESS (low) */, void* vmArgs /* src: GUESS (low) */, unsigned int funcIdx /* src: GUESS (low) */, unsigned long long* outValue /* src: GUESS (medium) */, void** args /* src: GUESS (medium) */); // sub_140a1c640
    SKD_METHOD NativeFunction1* DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */); // sub_140a1cca0
    SKD_METHOD unsigned int MarshallAndDispatch_BGSReferenceEffect(int* key /* src: GUESS (medium) */, void* vm /* src: GUESS (low) */, unsigned int eventId /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* argRef__p /* src: GUESS (medium) */); // sub_140a1ce20
    SKD_METHOD NativeFunction1* DeletingDtor_BGSScene(unsigned int flags); // sub_140a1da40
    SKD_METHOD bool MarshallAndDispatch_BGSScene(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */);  // sub_140a1de20
    SKD_METHOD NativeFunction1* DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */); // sub_140a1e1b0
    SKD_METHOD unsigned int CallWithFloatParam(int* ctx /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, void* target /* src: GUESS (low) */, void** ref /* src: GUESS (medium) */);           // sub_140a1e3d0
    SKD_METHOD NativeFunction1* DeletingDtor_BGSSoundCategory(unsigned int flags); // sub_140a1ea80
    SKD_METHOD NativeFunction1* DeletingDtor_Global_TESQuest(unsigned int flags /* src: GUESS (medium) */); // sub_140a215f0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_Bool(unsigned int flags /* src: GUESS (medium) */); // sub_140a21630
    SKD_METHOD NativeFunction1* DeletingDtor_Global_String_ToBool(unsigned int flag); // sub_140a21670
    SKD_METHOD char MarshallAndDispatch_Global_TESQuest(void* unusedArg /* src: GUESS (high) */, void* cbContext /* src: GUESS (medium) */, unsigned cbParam /* src: GUESS (medium) */, unsigned long long* outVariant /* src: GUESS (medium) */, void** frame /* src: GUESS (medium) */); // sub_140a21ac0
    SKD_METHOD char MarshallAndDispatch_Global_Bool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */); // sub_140a21cb0
    SKD_METHOD char InvokeVirtualBool(void* frame /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, void* result /* src: GUESS (medium) */, unsigned long long* varRef__p /* src: GUESS (medium) */);           // sub_140a21e10
    SKD_METHOD NativeFunction1* Construct_140a29a20(void* name /* src: GUESS (medium) */, void* cls /* src: GUESS (medium) */, void* data /* src: GUESS (low) */); // sub_140a29a20
    SKD_METHOD NativeFunction1* Construct_140a29c10(const char* name, const char* cls, void* userData /* src: GUESS (low) */); // sub_140a29c10
    SKD_METHOD NativeFunction1* DeletingDtor_Global_String_ToInt(unsigned int flags); // sub_140a2a530
    SKD_METHOD NativeFunction1* DeletingDtor_Global_UInt_ToInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a570
    SKD_METHOD NativeFunction1* DeletingDtor_Global_UInt_ToUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a5b0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_String_ToFloat(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a5f0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_Int(unsigned int flags /* src: GUESS (high) */); // sub_140a2a670
    SKD_METHOD NativeFunction1* DeletingDtor_Global_UInt(unsigned int flags); // sub_140a2a6b0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_Float(unsigned int freeMemory /* src: GUESS (medium) */); // sub_140a2a6f0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_Actor(unsigned int flags); // sub_140a2a730
    SKD_METHOD NativeFunction1* DeletingDtor_Global_TESImageSpaceModifier(unsigned int flag); // sub_140a2a770
    SKD_METHOD NativeFunction1* DeletingDtor_Global_TESObjectREFR(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a7b0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_TESWordOfPower(unsigned int flags); // sub_140a2a7f0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_UInt_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a830
    SKD_METHOD NativeFunction1* DeletingDtor_Global_TESWordOfPower_ToBool(unsigned int flags); // sub_140a2a870
    SKD_METHOD char MarshallAndDispatch_Global_String_ToInt(void* reserved /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, char* src__p /* src: GUESS (medium) */); // sub_140a2b960
    SKD_METHOD bool MarshallAndDispatch_Global_UInt_ToInt(unsigned* base /* src: GUESS (low) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */); // sub_140a2ba30
    SKD_METHOD bool MarshallAndDispatch_Global_UInt_ToUInt(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */); // sub_140a2bb40
    SKD_METHOD char MarshallAndDispatch_140a2bc50(void* unusedA2 /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, void* dst /* src: GUESS (high) */, void* src__p /* src: GUESS (medium) */);                   // sub_140a2bc50
    SKD_METHOD bool MarshallAndDispatch_140a2be10(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */);           // sub_140a2be10
    SKD_METHOD bool Run(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */);           // sub_140a2bf70
    SKD_METHOD char MarshallAndDispatch_Global_Float(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */); // sub_140a2c0e0
    SKD_METHOD bool MarshallAndDispatch_Global_TESImageSpaceModifier(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */); // sub_140a2c430
    __declspec(noinline) bool ExecuteIntArgQuery(void* ctx /* src: GUESS (low) */, void* queryObj /* src: GUESS (low) */, unsigned queryArg /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */); // sub_140a2c860
    __declspec(noinline) bool MarshallAndDispatch_Global_TESWordOfPower_ToBool(unsigned* base /* src: GUESS (low) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */); // sub_140a2c970
    SKD_METHOD NativeFunction1* DeletingDtor_IngredientItem(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140a2ef90
    SKD_METHOD unsigned int CallNativeMethod(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */);           // sub_140a2f3c0
    SKD_METHOD NativeFunction1* DeletingDtor_BGSListForm_TESForm_ToInt(unsigned int flag /* src: GUESS (medium) */); // sub_140a2fed0
    SKD_METHOD NativeFunction1* DeletingDtor_BGSListForm_TESForm(unsigned int flag); // sub_140a2ff50
    SKD_METHOD NativeFunction1* DeletingDtor_BGSListForm_TESForm_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a2ff90
    SKD_METHOD unsigned int MarshallAndDispatch_BGSListForm_TESForm(void* objHandle /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (high) */, unsigned long long* result /* src: GUESS (medium) */, void** stackArgs /* src: GUESS (low) */); // sub_140a30530
    __declspec(noinline) bool MarshallAndDispatch_BGSListForm_TESForm_ToBool(int* lookup /* src: GUESS (low) */, void* key /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */); // sub_140a30670
    SKD_METHOD NativeFunction1* DeletingDtor_Global_Float_ToInt(unsigned int flags /* src: GUESS (low) */); // sub_140a315e0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_Float_ToFloat(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a31620
    __declspec(noinline) bool MarshallAndDispatch_140a316d0(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */);           // sub_140a316d0
    __declspec(noinline) bool MarshallAndDispatch_140a317c0(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */);           // sub_140a317c0
    SKD_METHOD NativeFunction1* DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */); // sub_140a34340
    SKD_METHOD NativeFunction1* DeletingDtor_TESFaction_TESFaction_ToInt(unsigned int flags /* src: GUESS (high) */); // sub_140a36350
    SKD_METHOD NativeFunction1* DeletingDtor_TESFaction_UInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a36390
    SKD_METHOD NativeFunction1* DeletingDtor_TESFaction_Bool(unsigned int flags /* src: GUESS (low) */); // sub_140a363d0
    SKD_METHOD NativeFunction1* DeletingDtor_TESFaction_TESFaction_ToBool(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140a36410
    SKD_METHOD char MarshallAndDispatch_TESFaction_TESFaction_ToInt(int* obj /* src: GUESS (low) */, long long frame /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long result /* src: GUESS (medium) */, unsigned long long* stackFrame__p /* src: GUESS (medium) */); // sub_140a36a00
    SKD_METHOD long long MarshallAndDispatch_TESFaction_Bool(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a36c30
    __declspec(noinline) bool MarshallAndDispatch_TESFaction_TESFaction_ToBool(unsigned* targetHandle /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (low) */); // sub_140a36d50
    SKD_METHOD NativeFunction1* DeletingDtor_TESForm_Float(unsigned int flags /* src: GUESS (medium) */); // sub_140a39080
    SKD_METHOD NativeFunction1* DeletingDtor_TESForm_BGSKeyword_ToBool(unsigned int flag); // sub_140a390c0
    SKD_METHOD unsigned int MarshallAndDispatch_TESForm(void* resolveCtx /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, void** frame /* src: GUESS (medium) */);   // sub_140a39690
    SKD_METHOD bool MarshallAndDispatch_140a39820(unsigned* argVar /* src: GUESS (low) */, void* callbackCtx /* src: GUESS (low) */, unsigned int callbackArg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) (dst of packed Variant copy) */, char** stackFrame /* src: GUESS (medium) (passed to frame variable getters) */);           // sub_140a39820
    SKD_METHOD NativeFunction1* DeletingDtor_TESGlobal(unsigned int flag /* src: GUESS (medium) */); // sub_140a3a150
    SKD_METHOD NativeFunction1* DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (high) */); // sub_140a3aa50
    SKD_METHOD NativeFunction1* DeletingDtor_TESNPC(unsigned int flags /* src: GUESS (high) */); // sub_140a3dfb0
    SKD_METHOD unsigned int MarshallAndDispatch_TESNPC(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */);    // sub_140a3e600
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectCELL_Float(unsigned int flags /* src: GUESS (medium) delete flag: bit 0 frees the object */); // sub_140a3fde0
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectCELL_TESFaction(unsigned int flags); // sub_140a3fe20
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectCELL_TESNPC(unsigned int flags /* src: GUESS (medium) */); // sub_140a3fe60
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectCELL_Bool(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a3fea0
    SKD_METHOD long long MarshallAndDispatch_TESObjectCELL_TESFaction(int* ctx /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned argType /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* stackArg__p /* src: GUESS (medium) */); // sub_140a405f0
    SKD_METHOD unsigned int MarshallAndDispatch_140a40800(int* lookup /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, void* outVar /* src: GUESS (low) */, char* frame__p /* src: GUESS (medium) */);           // sub_140a40800
    SKD_METHOD NativeFunction1* Construct_140a54190(const char* name, const char* cls, void* extra /* src: GUESS (low) value stored at +0x50 */); // sub_140a54190
    SKD_METHOD NativeFunction1* Construct_140a54380(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* ownerRef /* src: GUESS (low) */); // sub_140a54380
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_String_ToInt(unsigned int flag /* src: GUESS (medium) */); // sub_140a55190
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_UInt_ToUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a551d0
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_TESForm_ToUInt(unsigned int flags); // sub_140a55210
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_String_ToFloat(unsigned int flags /* src: GUESS (medium) */); // sub_140a55250
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_TESObjectREFR_ToFloat(unsigned int flags /* src: GUESS (high) */); // sub_140a55290
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_UInt(unsigned int flags); // sub_140a55350
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_TESObjectREFR(unsigned int flags /* src: GUESS (medium) (bit 0 = free-after-dtor flag) */); // sub_140a55390
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_Actor(unsigned int flags /* src: GUESS (high) */); // sub_140a553d0
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_TESFaction(unsigned int flags /* src: GUESS (high) */); // sub_140a55410
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_TESForm(unsigned int flags /* src: GUESS (medium) */); // sub_140a55450
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_TESNPC(unsigned int flags); // sub_140a55490
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_Bool(unsigned int flags /* src: GUESS (medium) */); // sub_140a554d0
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_String_ToBool(unsigned int flag); // sub_140a55510
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_Float_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a55550
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_TESObjectREFR_ToBool(bool flag); // sub_140a55590
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_BGSKeyword_ToBool(unsigned int flags); // sub_140a555d0
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_BGSLocationRefType_ToBool(unsigned int flag); // sub_140a55610
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_Bool_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a55650
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_String_ToInt(int* target /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, void* ctx2 /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (medium) */); // sub_140a58400
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_UInt_ToUInt(unsigned* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */); // sub_140a584f0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_String_ToFloat(int* argList /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, void* result__p, unsigned long long* frame__p /* src: GUESS (medium) */); // sub_140a586e0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_TESObjectREFR_ToFloat(int* key /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* argVar__p /* src: GUESS (low) */); // sub_140a587d0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_Actor(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */); // sub_140a58cc0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_TESFaction(int* ctx /* src: GUESS (low) */, void* resultOwner /* src: GUESS (low) */, unsigned tag /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a58da0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_TESNPC(int* lookupKey /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, unsigned argId /* src: GUESS (medium) */, void* result /* src: GUESS (medium) */, unsigned long long* source__p /* src: GUESS (medium) */); // sub_140a59030
    SKD_METHOD long long MarshallAndDispatch_TESObjectREFR_Bool(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a59110
    __declspec(noinline) bool InvokeCallbackWithObject(int* frame /* src: GUESS (low) */, long long callbackCtx /* src: GUESS (low) */, unsigned callbackArg /* src: GUESS (low) */, void* outValue /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */);                // sub_140a59230
    __declspec(noinline) bool InvokeWithFloatArg(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, char* arStackFrame__p /* name src: FO4_PDB */);           // sub_140a59320
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_TESObjectREFR_ToBool(unsigned* target /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */); // sub_140a59450
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToBool(int* handleSlot /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* handleRef__p /* src: GUESS (medium) */); // sub_140a59550
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_BGSLocationRefType_ToBool(int* target /* src: GUESS (low) */, long long receiver /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* callArgs__p /* src: GUESS (low) */); // sub_140a59620
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_Bool_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */); // sub_140a597d0
    SKD_METHOD NativeFunction1* DeletingDtor_TESQuest_Bool(unsigned int flags /* src: GUESS (medium) */); // sub_140a61550
    SKD_METHOD NativeFunction1* DeletingDtor_TESQuest_UInt_ToBool(unsigned int flag /* src: GUESS (medium) */); // sub_140a61590
    SKD_METHOD NativeFunction1* DeletingDtor_TESQuest_TESGlobal_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a615d0
    __declspec(noinline) bool MarshallAndDispatch_TESQuest_UInt_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */); // sub_140a61db0
    SKD_METHOD char MarshallAndDispatch_TESQuest_TESGlobal_ToBool(int* key /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* ref__p /* src: GUESS (medium) */); // sub_140a61ee0
    SKD_METHOD NativeFunction1* DeletingDtor_TESSound_TESObjectREFR_ToUInt(unsigned int flag); // sub_140a62e30
    SKD_METHOD NativeFunction1* DeletingDtor_TESSound_TESObjectREFR_ToBool(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140a62e70
    SKD_METHOD char MarshallAndDispatch_TESSound_TESObjectREFR_ToUInt(int* ctx /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a63040
    __declspec(noinline) bool MarshallAndDispatch_TESSound_TESObjectREFR_ToBool(int* key /* src: GUESS (low) */, unsigned long long target /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (low) */); // sub_140a63110
    SKD_METHOD NativeFunction1* DeletingDtor_TESWeather(unsigned int flag); // sub_140a64850
    SKD_METHOD NativeFunction1* DeletingDtor_Global_Float_ToBool(unsigned int flag); // sub_140a661f0
    __declspec(noinline) bool MarshallAndDispatch_Global_Float_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */); // sub_140a66420
    SKD_METHOD char MarshallAndDispatch_Actor_TESFaction_ToInt(void* ctx /* src: GUESS (low) */, void* owner /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* result /* src: GUESS (medium) */, void** handle /* src: GUESS (medium) */); // sub_140a0f1b0
    SKD_METHOD char MarshallAndDispatch_Actor_TESForm_ToBool(unsigned* lookup /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* key__p /* src: GUESS (low) */); // sub_140a10ba0
    SKD_METHOD unsigned int MarshallAndDispatch_BGSBaseAlias(int* lookup /* src: GUESS (low) */, long long arg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long outVariant /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (low) */); // sub_140a15870
    SKD_METHOD unsigned int MarshallAndDispatch_BGSSoundCategory(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a1ecf0
    SKD_METHOD char ResolveVariantResult(int* key /* src: GUESS (low) */, long long ctx /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* tableRef__p /* src: GUESS (low) */);            // sub_140a30350
    SKD_METHOD unsigned int ResolveAndDispatch(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */);           // sub_140a3a360
    SKD_METHOD unsigned int MarshallAndDispatch_TESImageSpaceModifier(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a3ad20
    SKD_METHOD unsigned int MarshallAndDispatch_TESObjectCELL_Float(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a40460
    SKD_METHOD char MarshallAndDispatch_140a58610(unsigned* handle /* src: GUESS (low) */, char* target /* src: GUESS (low) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, void** owner /* src: GUESS (low) */);           // sub_140a58610
    SKD_METHOD long long MarshallAndDispatch_TESObjectREFR_TESObjectREFR(int* handle /* src: GUESS (medium) */, long long target /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* handlePair__p /* src: GUESS (medium) */); // sub_140a58bc0
    __declspec(noinline) bool CallWithResult(unsigned* owner /* src: GUESS (low) */, unsigned long long ctx /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (low) */);           // sub_140a58f50
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_UInt_ToSpellItem(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c830
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_UInt_ToTESObjectARMO(unsigned int flags /* src: GUESS (high) */); // sub_140a0c870
    SKD_METHOD bool InvokeWithIntArg(unsigned* ctx /* src: GUESS (low) */, void* ctxObj /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* stackFrame__p /* src: GUESS (medium) */);           // sub_140a0f460
    SKD_METHOD NativeFunction1* DeletingDtor_Global_UInt_ToString(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a4f0
    SKD_METHOD NativeFunction1* DeletingDtor_Global_UInt_ToTESForm(unsigned int flags); // sub_140a2a630
    SKD_METHOD NativeFunction1* DeletingDtor_BGSListForm_UInt_ToTESForm(unsigned int flags /* src: GUESS (medium) */); // sub_140a2ff10
    SKD_METHOD NativeFunction1* DeletingDtor_TESQuest_UInt_ToBGSBaseAlias(unsigned int flag); // sub_140a61510
    SKD_METHOD NativeFunction1* DeletingDtor_Global_UInt_ToTESWeather(unsigned int flags /* src: GUESS (medium) */); // sub_140a64810
    SKD_METHOD bool MarshallAndDispatch_Actor_UInt_ToTESObjectARMO(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (high) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */); // sub_140a0f570
    SKD_METHOD bool Invoke_140a2b830(void* unusedArg /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */); // sub_140a2b830
    SKD_METHOD char MarshallAndDispatch_Global_UInt_ToTESForm(void* unusedArg /* src: GUESS (high) */, void* vm /* src: GUESS (medium) */, unsigned frameFlags /* src: GUESS (low) */, unsigned long long* returnSlot /* src: GUESS (medium) */, void** frame /* src: GUESS (medium) */); // sub_140a2bd20
    SKD_METHOD char MarshallAndDispatch_BGSListForm_UInt_ToTESForm(void* handle /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, void** stack /* src: GUESS (low) */); // sub_140a30420
    SKD_METHOD bool MarshallAndDispatch_TESQuest_UInt_ToBGSBaseAlias(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (high) */, char** frame /* src: GUESS (medium) */); // sub_140a61b10
    SKD_METHOD NativeFunction1* DeletingDtor_Actor_Bool_ToTESObjectWEAP(unsigned int flags /* src: GUESS (high) */); // sub_140a0c8b0
    __declspec(noinline) bool MarshallAndDispatch_Actor_Bool_ToTESObjectWEAP(unsigned* type /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */); // sub_140a0f680
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_Int_ToTESObjectREFR(unsigned int flags); // sub_140a552d0
    SKD_METHOD NativeFunction1* DeletingDtor_TESObjectREFR_BGSKeyword_ToTESObjectREFR(unsigned int flags); // sub_140a55310
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToTESObjectREFR(int* calleeKey /* src: GUESS (low) */, void* vmContext /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* key__p /* src: GUESS (medium) */); // sub_140a589c0
    SKD_METHOD Struct_140a29b60* Construct_140a29b60(long long name /* src: GUESS (low) */, long long cls /* src: GUESS (low) */, long long stubPtr /* src: GUESS (low) */, void** vmHandle /* src: GUESS (low) */); // sub_140a29b60
};

static_assert(sizeof(NativeFunction1) == 0x58, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _refCount) == 0x08, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, pad0C) == 0x0C, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _name) == 0x10, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _objName) == 0x18, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _stateName) == 0x20, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _retType) == 0x28, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _descTable) == 0x30, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _isStatic) == 0x40, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _isCallableFromTasklet) == 0x41, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _isLatent) == 0x42, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _pad43) == 0x43, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _userFlags) == 0x44, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, _docString) == 0x48, "NativeFunction1 layout");
static_assert(offsetof(NativeFunction1, stub) == 0x50, "NativeFunction1 layout");
