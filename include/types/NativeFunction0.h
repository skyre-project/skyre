// NativeFunction0 -- layout inferred: the class TEMPLATE NativeFunction0<...>, 90
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/NativeFunction0.cpp, src/engine/bsscript/BSScript_NativeFunction0/NativeFunction0.cpp, src/engine/bsscript/BSScript_NativeFunction0/NativeFunction0_p2.cpp, src/engine/bsscript/BSScript_NativeFunction0/NativeFunction0_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NativeFunction0;

struct NativeFunction0_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction0* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction0* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction0* self);
    /* 003 */ void* (*GetStateName)(NativeFunction0* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction0* self);
    /* 006 */ void (*GetParam)(NativeFunction0* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction0* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction0* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction0* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction0* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction0* self);
    /* 00D */ void* (*GetDocString)(NativeFunction0* self);
    /* 00E */ void (*InsertLocals)(NativeFunction0* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction0* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction0* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction0* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction0* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction0* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction0* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction0* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction0_vtbl) == 0xB8, "NativeFunction0 vtable");

struct NativeFunction0 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction0();                  // slot 000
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
    virtual SKD_METHOD char Call(int* key /* src: GUESS (low) */, long long lookupArg /* src: GUESS (low) */, unsigned extraArg /* src: GUESS (low) */, long long outVariant /* src: GUESS (low) */, unsigned long long* handleRef__p /* src: GUESS (low) */); // slot 00F  sub_140a39350
    virtual void* GetSourceFilename();                  // slot 010
    virtual bool TranslateIPToLineNumber(uint32_t indexPtr, void* lineNumberOut); // slot 011
    virtual bool GetVarNameForStackIndex(uint32_t idx, void* nameOut); // slot 012
    virtual bool CanBeCalledFromTasklets();             // slot 013
    virtual void SetCallableFromTasklets(bool callable); // slot 014
    virtual bool HasStub();                             // slot 015
    virtual bool MarshallAndDispatch(void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame); // slot 016

    // flat union member was: const NativeFunction0_vtbl* vtbl;             // classhdr: vtable access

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
    SKD_METHOD NativeFunction0* NativeFunction(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* initArg /* src: GUESS (low) */, void** argRef /* src: GUESS (low) */); // sub_140a0b3b0
    SKD_METHOD NativeFunction0* Construct_140a53cb0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, void** ownerSlot /* src: GUESS (low) */); // sub_140a53cb0
    SKD_METHOD NativeFunction0* DeletingDtor_ActiveEffect_ToActor(unsigned int flags /* src: GUESS (medium) */); // sub_1409fdcd0
    SKD_METHOD NativeFunction0* DeletingDtor_ActiveEffect_ToEffectSetting(unsigned int flags /* src: GUESS (medium) */); // sub_1409fdd10
    SKD_METHOD NativeFunction0* DeletingDtor_ActiveEffect(unsigned int flags); // sub_1409fdd50
    SKD_METHOD char MarshallAndDispatch_ActiveEffect_ToActor(int* key /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void** tableRef /* src: GUESS (medium) */); // sub_1409fe150
    SKD_METHOD char MarshallAndDispatch_ActiveEffect_ToEffectSetting(int* lookup /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* tableRef__p /* src: GUESS (low) */); // sub_1409fe1f0
    SKD_METHOD unsigned int MarshallAndDispatch_ActiveEffect(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_1409fe290
    SKD_METHOD NativeFunction0* Construct_140a0b230(const char* name, const char* cls, long long storedValue /* src: GUESS (low) */); // sub_140a0b230
    SKD_METHOD NativeFunction0* Construct_140a0b2b0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* initArg /* src: GUESS (low) */); // sub_140a0b2b0
    SKD_METHOD NativeFunction0* Construct_140a0b330(const char* name, const char* cls, long long value /* src: GUESS (low) */); // sub_140a0b330
    SKD_METHOD NativeFunction0* Construct_140a0b450(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, void* handler /* src: GUESS (medium) */); // sub_140a0b450
    SKD_METHOD NativeFunction0* Construct_140a0b4c0(const char* name, const char* cls, void* ownerRef /* src: GUESS (low) (stored at +0x50) */); // sub_140a0b4c0
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToInt(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a0c3b0
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToUInt(unsigned int flags /* src: GUESS (low) */); // sub_140a0c3f0
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToFloat(unsigned int flags /* src: GUESS (high) */); // sub_140a0c430
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToActor(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c470
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToTESFaction(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c4b0
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToTESNPC(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c4f0
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToTESObjectARMO(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140a0c530
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToTESObjectREFR(int flags /* src: GUESS (high) */); // sub_140a0c570
    SKD_METHOD long long DeletingDtor_Actor_ToTESPackage(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c5b0
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToTESRace(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c5f0
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToTESShout(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c630
    SKD_METHOD NativeFunction0* DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */);     // sub_140a0c670
    SKD_METHOD NativeFunction0* DeletingDtor_Actor_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0c6b0
    SKD_METHOD char MarshallAndDispatch_Actor_ToInt(int* lookupKey /* src: GUESS (low) */, long long callbackArg /* src: GUESS (low) */, unsigned callbackFlags /* src: GUESS (low) */, long long outVariant /* src: GUESS (low) */, unsigned long long* handleRef__p /* src: GUESS (low) */); // sub_140a0e710
    SKD_METHOD char MarshallAndDispatch_140a0e7c0(unsigned* owner /* src: GUESS (low) */, void* key /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* ref /* src: GUESS (medium) */);           // sub_140a0e7c0
    SKD_METHOD char MarshallAndDispatch_Actor_ToFloat(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */); // sub_140a0e870
    SKD_METHOD char MarshallAndDispatch_Actor_ToActor(int* id /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */); // sub_140a0e930
    SKD_METHOD char MarshallAndDispatch_Actor_ToTESFaction(int* lookup /* src: GUESS (low) */, long long addr /* src: GUESS (low) */, unsigned argFlags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* outCtx__p /* src: GUESS (low) */); // sub_140a0e9d0
    __declspec(noinline) char MarshallAndDispatch_140a0ea70(unsigned* key /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, void* outDst /* src: GUESS (medium) */, unsigned long long* srcRef__p /* src: GUESS (medium) */);           // sub_140a0ea70
    SKD_METHOD char MarshallAndDispatch_Actor_ToTESObjectARMO(int* targetRef /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, unsigned long long* outVar /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (medium) */); // sub_140a0eb10
    __declspec(noinline) char MarshallAndDispatch_Actor_ToTESObjectREFR(int* lookupKey /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src__p /* src: GUESS (medium) */); // sub_140a0ebb0
    SKD_METHOD char Execute(unsigned* lookupKey /* src: GUESS (low) */, void* ctx /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, void** slot /* src: GUESS (medium) */);           // sub_140a0ec50
    SKD_METHOD char MarshallAndDispatch_Actor_ToTESRace(unsigned* key /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a0ecf0
    __declspec(noinline) char MarshallAndDispatch_Actor_ToTESShout(int* target /* src: GUESS (low) */, long long arg /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (low) */); // sub_140a0ed90
    SKD_METHOD unsigned int MarshallAndDispatch_Actor(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */);     // sub_140a0ee30
    SKD_METHOD char MarshallAndDispatch_Actor_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a0eef0
    SKD_METHOD NativeFunction0* DeletingDtor_AlchemyItem(unsigned int flags /* src: GUESS (high) */); // sub_140a136b0
    SKD_METHOD char InvokeObjectPredicate(int* arSelf /* name src: FO4_PDB */, char* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */);             // sub_140a13700
    SKD_METHOD NativeFunction0* DeletingDtor_BGSBaseAlias_ToTESQuest(unsigned int freeMemory /* src: GUESS (medium) */); // sub_140a153d0
    SKD_METHOD NativeFunction0* DeletingDtor_BGSBaseAlias(unsigned int flag /* src: GUESS (high) */); // sub_140a15410
    SKD_METHOD char MarshallAndDispatch_BGSBaseAlias_ToTESQuest(int* key /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, void* out__p, unsigned long long* slotRef__p /* src: GUESS (low) */); // sub_140a156a0
    SKD_METHOD unsigned int MarshallAndDispatch_BGSBaseAlias(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a15740
    SKD_METHOD NativeFunction0* DeletingDtor_BGSLocAlias_ToBGSLocation(unsigned int flags /* src: GUESS (high) */); // sub_140a17270
    SKD_METHOD NativeFunction0* DeletingDtor_BGSLocAlias(unsigned int flags /* src: GUESS (low) */); // sub_140a172b0
    SKD_METHOD char MarshallAndDispatch_BGSLocAlias_ToBGSLocation(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */); // sub_140a17440
    SKD_METHOD unsigned int MarshallAndDispatch_BGSLocAlias(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a174e0
    SKD_METHOD NativeFunction0* DeletingDtor_BGSLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140a185e0
    SKD_METHOD char MarshallAndDispatch_BGSLocation(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */); // sub_140a18b90
    SKD_METHOD NativeFunction0* DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (medium) */); // sub_140a1b210
    SKD_METHOD long long MarshallAndDispatch_140a1b420(int* target /* src: GUESS (low) */, long long a3, unsigned int a4, long long a5, long long* slot__p /* src: GUESS (low) */);           // sub_140a1b420
    SKD_METHOD NativeFunction0* DeletingDtor_BGSRefAlias_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a1c050
    SKD_METHOD NativeFunction0* DeletingDtor_BGSRefAlias(unsigned int flags); // sub_140a1c090
    SKD_METHOD char MarshallAndDispatch_BGSRefAlias_ToTESObjectREFR(int* lookupKey /* src: GUESS (low) */, long long a3, unsigned int flags /* src: GUESS (low) */, void* outValue /* src: GUESS (medium) */, unsigned long long* keyRef__p /* src: GUESS (low) */); // sub_140a1c270
    SKD_METHOD unsigned int MarshallAndDispatch_BGSRefAlias(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a1c310
    SKD_METHOD NativeFunction0* DeletingDtor_BGSScene_ToTESQuest(unsigned int flags /* src: GUESS (high) */); // sub_140a1d980
    SKD_METHOD NativeFunction0* DeletingDtor_BGSScene(unsigned int flags);  // sub_140a1d9c0
    SKD_METHOD NativeFunction0* DeletingDtor_BGSScene_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a1da00
    SKD_METHOD char MarshallAndDispatch_BGSScene_ToTESQuest(int* resolveCtx /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, unsigned long long* addrSlot__p /* src: GUESS (low) */); // sub_140a1dba0
    SKD_METHOD unsigned int MarshallAndDispatch_BGSScene(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */);  // sub_140a1dc40
    SKD_METHOD NativeFunction0* DeletingDtor_BGSSoundCategory(unsigned int flags); // sub_140a1ea40
    SKD_METHOD unsigned int MarshallAndDispatch_BGSSoundCategory(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a1ebc0
    SKD_METHOD NativeFunction0* DeletingDtor_Global(unsigned int flags);    // sub_140a21570
    SKD_METHOD NativeFunction0* DeletingDtor_Global_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a215b0
    SKD_METHOD char GetCachedReturnValue(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */);            // sub_140a21930
    SKD_METHOD char MarshallAndDispatch_140a21a30(unsigned long long arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */);                  // sub_140a21a30
    SKD_METHOD NativeFunction0* DeletingDtor_EffectSetting(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a22ba0
    SKD_METHOD char MarshallAndDispatch_EffectSetting(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a22c30
    SKD_METHOD NativeFunction0* DeletingDtor_EnchantmentItem(unsigned int flags /* src: GUESS (high) */); // sub_140a22ec0
    SKD_METHOD char MarshallAndDispatch_EnchantmentItem(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a22f20
    SKD_METHOD NativeFunction0* Construct_StaticFunctionTag(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (low) */); // sub_140a29870
    SKD_METHOD NativeFunction0* DeletingDtor_Global_ToFloat(unsigned int flag); // sub_140a2a3f0
    SKD_METHOD NativeFunction0* DeletingDtor_Global_ToActor(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a430
    SKD_METHOD NativeFunction0* DeletingDtor_Global_ToTESObjectREFR(unsigned int flags); // sub_140a2a470
    SKD_METHOD char ExecuteReturnFloat(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */);           // sub_140a2b280
    SKD_METHOD char MarshallAndDispatch_Global_ToActor(void* ctx /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned numArgs /* src: GUESS (low) */, void* outResult /* src: GUESS (medium) */, unsigned long long* outHandle__p /* src: GUESS (low) */); // sub_140a2b320
    SKD_METHOD char MarshallAndDispatch_Global_ToTESObjectREFR(void* unused /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* argPtr__p /* src: GUESS (medium) */); // sub_140a2b3a0
    SKD_METHOD NativeFunction0* DeletingDtor_IngredientItem_ToUInt(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a2eed0
    SKD_METHOD NativeFunction0* DeletingDtor_IngredientItem(unsigned int flags /* src: GUESS (medium) */); // sub_140a2ef10
    SKD_METHOD NativeFunction0* DeletingDtor_IngredientItem_ToBool(unsigned int flag); // sub_140a2ef50
    SKD_METHOD char MarshallAndDispatch_IngredientItem_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a2f130
    SKD_METHOD unsigned int MarshallAndDispatch_IngredientItem(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a2f1e0
    SKD_METHOD char MarshallAndDispatch_140a2f310(int* arSelf /* name src: FO4_PDB */, unsigned long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */);           // sub_140a2f310
    SKD_METHOD NativeFunction0* DeletingDtor_BGSListForm_ToUInt(unsigned int flags /* src: GUESS (high) */); // sub_140a2fe50
    SKD_METHOD NativeFunction0* DeletingDtor_BGSListForm(unsigned int freeMemory /* src: GUESS (high) */); // sub_140a2fe90
    SKD_METHOD char MarshallAndDispatch_BGSListForm_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, long long arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a30170
    SKD_METHOD unsigned int MarshallAndDispatch_BGSListForm(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a30220
    SKD_METHOD NativeFunction0* DeletingDtor_SpellItem(unsigned int flag); // sub_140a33820
    SKD_METHOD NativeFunction0* DeletingDtor_SpellItem_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a33860
    SKD_METHOD long long InvokeHandler(int* key /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* ctx__p /* src: GUESS (medium) */); // sub_140a33ac0
    SKD_METHOD char MarshallAndDispatch_SpellItem(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a33b80
    SKD_METHOD NativeFunction0* DeletingDtor_TESFaction_ToUInt(unsigned int flags); // sub_140a36290
    SKD_METHOD NativeFunction0* DeletingDtor_TESFaction(unsigned int flags /* src: GUESS (high) */); // sub_140a362d0
    SKD_METHOD NativeFunction0* DeletingDtor_TESFaction_ToBool(unsigned int flags); // sub_140a36310
    SKD_METHOD char MarshallAndDispatch_TESFaction_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a367e0
    SKD_METHOD unsigned int MarshallAndDispatch_TESFaction(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a36890
    SKD_METHOD char MarshallAndDispatch_TESFaction_ToBool(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a36950
    SKD_METHOD NativeFunction0* DeletingDtor_TESForm_ToInt(unsigned int freeMemory /* src: GUESS (high) */); // sub_140a38f80
    SKD_METHOD NativeFunction0* DeletingDtor_TESForm_ToUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a38fc0
    SKD_METHOD NativeFunction0* DeletingDtor_TESForm(unsigned int flags /* src: GUESS (medium) */);   // sub_140a39000
    SKD_METHOD NativeFunction0* DeletingDtor_TESForm_ToBool(unsigned int flags); // sub_140a39040
    SKD_METHOD char MarshallAndDispatch_TESForm_ToUInt(int* key /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a39400
    SKD_METHOD unsigned int MarshallAndDispatch_TESForm(/* src: GUESS (medium) object whose +0x50 slot holds a callback */ int* lookupKey, /* src: GUESS (low) key passed to sub_140a391c0 */ void* arg, /* src: GUESS (low) forwarded to resolver and callback */ unsigned argFlags, /* src: GUESS (low) forwarded to callback */ unsigned long long* dst, /* src: GUESS (medium) receives copy of the TLS-guarded global */ unsigned long long* arStackFrame__p /* name src: FO4_PDB */);   // sub_140a394b0
    SKD_METHOD char MarshallAndDispatch_TESForm_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a395e0
    SKD_METHOD NativeFunction0* DeletingDtor_TESGlobal(int flags); // sub_140a3a110
    SKD_METHOD char MarshallAndDispatch_140a3a2a0(int* arSelf /* name src: FO4_PDB */, __int64 arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */);                // sub_140a3a2a0
    SKD_METHOD NativeFunction0* DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */); // sub_140a3aa10
    SKD_METHOD unsigned int MarshallAndDispatch_TESImageSpaceModifier(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a3abf0
    SKD_METHOD NativeFunction0* DeletingDtor_TESLevCharacter(unsigned int flags /* src: GUESS (medium) */); // sub_140a3b3e0
    SKD_METHOD unsigned int MarshallAndDispatch_TESLevCharacter(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a3b570
    SKD_METHOD NativeFunction0* DeletingDtor_TESLevItem(unsigned int flags); // sub_140a3bc80
    SKD_METHOD unsigned int MarshallAndDispatch_TESLevItem(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a3be10
    SKD_METHOD NativeFunction0* DeletingDtor_TESLevSpell(unsigned int flags); // sub_140a3c570
    SKD_METHOD unsigned int MarshallAndDispatch_TESLevSpell(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a3c700
    SKD_METHOD NativeFunction0* DeletingDtor_TESNPC_ToInt(unsigned int flags); // sub_140a3de70
    SKD_METHOD NativeFunction0* DeletingDtor_TESNPC_ToBGSListForm(unsigned int flags /* src: GUESS (medium) */); // sub_140a3deb0
    SKD_METHOD NativeFunction0* DeletingDtor_TESNPC_ToTESClass(unsigned int flag); // sub_140a3def0
    SKD_METHOD NativeFunction0* DeletingDtor_TESNPC_ToTESRace(unsigned int flags /* src: GUESS (medium) */); // sub_140a3df30
    SKD_METHOD NativeFunction0* DeletingDtor_TESNPC_ToBool(unsigned int flag); // sub_140a3df70
    SKD_METHOD char MarshallAndDispatch_TESNPC_ToInt(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a3e2c0
    SKD_METHOD char MarshallAndDispatch_140a3e370(int* lookup /* src: GUESS (medium) */, char* ctx /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */);                     // sub_140a3e370
    SKD_METHOD char TryGetValue(int* lookup /* src: GUESS (medium) */, __int64 key /* src: GUESS (low) */, unsigned int slot /* src: GUESS (medium) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* srcRef__p /* src: GUESS (medium) */);           // sub_140a3e410
    SKD_METHOD char MarshallAndDispatch_TESNPC_ToTESRace(int* key /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* srcVar__p /* src: GUESS (medium) */); // sub_140a3e4b0
    SKD_METHOD char MarshallAndDispatch_TESNPC_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a3e550
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (medium) */); // sub_140a3eb50
    SKD_METHOD char InvokeFloatGetter_140a3eba0(unsigned* variant /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* slot /* src: GUESS (medium) */); // sub_140a3eba0
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectCELL_ToTESFaction(unsigned int flags /* src: GUESS (high) */); // sub_140a3fce0
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectCELL_ToTESNPC(unsigned int flags /* src: GUESS (medium) */); // sub_140a3fd20
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */); // sub_140a3fd60
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectCELL_ToBool(unsigned int flags /* src: GUESS (high) */); // sub_140a3fda0
    SKD_METHOD char MarshallAndDispatch_TESObjectCELL_ToTESFaction(int* lookupArg /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */); // sub_140a40140
    SKD_METHOD char GetResolvedValue(int* lookup /* src: GUESS (medium) */, unsigned long long ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* outValue /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */);           // sub_140a401e0
    SKD_METHOD unsigned int MarshallAndDispatch_TESObjectCELL(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a40280
    SKD_METHOD char MarshallAndDispatch_TESObjectCELL_ToBool(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */); // sub_140a403b0
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectLIGH(unsigned int flags /* src: GUESS (medium) */); // sub_140a413e0
    SKD_METHOD NativeFunction0* Construct_140a53b30(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */); // sub_140a53b30
    SKD_METHOD NativeFunction0* Construct_140a53bb0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */); // sub_140a53bb0
    SKD_METHOD NativeFunction0* Construct_140a53c30(const char* funcName /* src: GUESS (medium) */, const char* className /* src: GUESS (medium) */, long long initData /* src: GUESS (low) */); // sub_140a53c30
    SKD_METHOD NativeFunction0* Construct_140a53dd0(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */); // sub_140a53dd0
    SKD_METHOD NativeFunction0* Construct_140a53e40(void* name /* src: GUESS (medium) */, void* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */); // sub_140a53e40
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToInt(unsigned int flags); // sub_140a54dd0
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToUInt(unsigned int flag /* src: GUESS (low) (bit 0 gates the second call) */); // sub_140a54e10
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToFloat(unsigned int flags /* src: GUESS (low) */); // sub_140a54e50
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToBGSLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140a54e90
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToBGSScene(unsigned int flags /* src: GUESS (high) */); // sub_140a54ed0
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToBGSVoiceType(unsigned int flags); // sub_140a54f10
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToTESFaction(unsigned int flags); // sub_140a54f50
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToTESForm(unsigned int flags /* src: GUESS (medium) */); // sub_140a54f90
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToTESKey(unsigned int flags); // sub_140a54fd0
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToTESNPC(unsigned int flags); // sub_140a55010
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToTESObjectCELL(unsigned int flags /* src: GUESS (medium) */); // sub_140a55050
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToTESWorldSpace(unsigned int flag); // sub_140a55090
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR(unsigned int flag); // sub_140a550d0
    SKD_METHOD NativeFunction0* DeletingDtor_TESObjectREFR_ToBool(unsigned int flags); // sub_140a55110
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToInt(void* lookupKey /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* ctx__p /* src: GUESS (medium) */); // sub_140a57560
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToUInt(int* lookupKey /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, long long outVariant /* src: GUESS (medium) */, unsigned long long* handleSlot__p /* src: GUESS (low) */); // sub_140a57610
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToFloat(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */); // sub_140a576c0
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToBGSLocation(int* lookupKey /* src: GUESS (low) */, long long arg /* src: GUESS (low) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a57780
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToBGSScene(int* objType /* src: GUESS (medium) */, long long vm /* src: GUESS (low) */, unsigned int callFlags /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */); // sub_140a57820
    SKD_METHOD char TryInvokeLookup(int* owner /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long** tempSlot /* src: GUESS (low) */);           // sub_140a578c0
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToTESFaction(unsigned* resolver /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */); // sub_140a57960
    SKD_METHOD char LookupAndInvoke(int* lookup /* src: GUESS (low) */, uint64_t addr /* src: GUESS (medium) */, unsigned arg /* src: GUESS (low) */, uint64_t out /* src: GUESS (medium) */, uint64_t* tableRef__p /* src: GUESS (low) */);           // sub_140a57a00
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToTESKey(int* owner /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (low) */); // sub_140a57aa0
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToTESNPC(unsigned* lookupSelf /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* resultOut /* src: GUESS (medium) */, unsigned long long* tableSlot__p /* src: GUESS (low) */); // sub_140a57b40
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToTESObjectCELL(void* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* table__p /* src: GUESS (medium) */); // sub_140a57be0
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToTESWorldSpace(int* key /* src: GUESS (low) */, long long handlerArg /* src: GUESS (low) */, unsigned int handlerFlags /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* srcVar__p /* src: GUESS (low) */); // sub_140a57c80
    SKD_METHOD unsigned int MarshallAndDispatch_TESObjectREFR(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */); // sub_140a57d20
    SKD_METHOD char MarshallAndDispatch_TESObjectREFR_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a57de0
    SKD_METHOD NativeFunction0* DeletingDtor_TESPackage_ToTESQuest(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a5f0f0
    SKD_METHOD NativeFunction0* DeletingDtor_TESPackage_ToTESPackage(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a5f130
    SKD_METHOD char MarshallAndDispatch_TESPackage_ToTESQuest(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* ref__p /* src: GUESS (medium) */); // sub_140a5f270
    SKD_METHOD char MarshallAndDispatch_TESPackage_ToTESPackage(int* key /* src: GUESS (low) */, long long argument /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (low) */); // sub_140a5f310
    SKD_METHOD NativeFunction0* DeletingDtor_TESQuest_ToUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a61450
    SKD_METHOD NativeFunction0* DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */);  // sub_140a61490
    SKD_METHOD NativeFunction0* DeletingDtor_TESQuest_ToBool(unsigned int flag); // sub_140a614d0
    SKD_METHOD char MarshallAndDispatch_TESQuest_ToUInt(int* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a61880
    SKD_METHOD unsigned int MarshallAndDispatch_TESQuest(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */);  // sub_140a61930
    SKD_METHOD char MarshallAndDispatch_TESQuest_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */); // sub_140a61a60
    SKD_METHOD NativeFunction0* DeletingDtor_TESTopic(unsigned int flags /* src: GUESS (high) */); // sub_140a634e0
    SKD_METHOD __int64 MarshallAndDispatch_140a636f0(int* arg2 /* src: GUESS (low) */, __int64 a3, unsigned int a4, __int64 a5, __int64* slot__p /* src: GUESS (medium) */);           // sub_140a636f0
    SKD_METHOD NativeFunction0* DeletingDtor_TESTopicInfo(unsigned int flags /* src: GUESS (medium) */); // sub_140a63bd0
    SKD_METHOD char MarshallAndDispatch_TESTopicInfo(int* argVariant /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned stackID /* src: GUESS (low) */, unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (low) */); // sub_140a63c20
    SKD_METHOD NativeFunction0* DeletingDtor_Global_ToUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a64750
    SKD_METHOD NativeFunction0* DeletingDtor_Global_ToTESWeather(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140a64790
    SKD_METHOD NativeFunction0* DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */); // sub_140a647d0
    SKD_METHOD char MarshallAndDispatch_Global_ToTESWeather(void* ctx /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* keyHolder__p /* src: GUESS (low) */); // sub_140a64aa0
    SKD_METHOD char MarshallAndDispatch_TESWeather(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */); // sub_140a64b20
    SKD_METHOD char GetFloatResult(int* typeTag /* src: GUESS (medium) */, char* context /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* ref /* src: GUESS (low) */); // sub_140a41430
    SKD_METHOD char MarshallAndDispatch_BGSScene_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */); // sub_140a1dd70
};

static_assert(sizeof(NativeFunction0) == 0x58, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _refCount) == 0x08, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, pad0C) == 0x0C, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _name) == 0x10, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _objName) == 0x18, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _stateName) == 0x20, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _retType) == 0x28, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _descTable) == 0x30, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _isStatic) == 0x40, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _isCallableFromTasklet) == 0x41, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _isLatent) == 0x42, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _pad43) == 0x43, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _userFlags) == 0x44, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, _docString) == 0x48, "NativeFunction0 layout");
static_assert(offsetof(NativeFunction0, stub) == 0x50, "NativeFunction0 layout");
