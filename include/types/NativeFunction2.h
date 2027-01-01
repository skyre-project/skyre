// NativeFunction2 -- layout inferred: the class TEMPLATE NativeFunction2<...>, 63
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/NativeFunction2/NativeFunction2.cpp, src/game/script/NativeFunction2/NativeFunction2_p10.cpp, src/game/script/NativeFunction2/NativeFunction2_p11.cpp, src/game/script/NativeFunction2/NativeFunction2_p12.cpp, src/game/script/NativeFunction2/NativeFunction2_p16.cpp, src/game/script/NativeFunction2/NativeFunction2_p2.cpp, src/game/script/NativeFunction2/NativeFunction2_p3.cpp, src/game/script/NativeFunction2/NativeFunction2_p4.cpp, src/game/script/NativeFunction2/NativeFunction2_p9.cpp, src/game/script/NativeFunction2/NativeFunction2_p14.cpp, src/game/script/NativeFunction2/NativeFunction2_p15.cpp, src/game/script/NativeFunction2/NativeFunction2_p6.cpp, src/game/script/NativeFunction2/NativeFunction2_p7.cpp, src/game/script/NativeFunction2/NativeFunction2_p8.cpp, src/game/script/NativeFunction2/NativeFunction2_p13.cpp, src/game/script/NativeFunction2/NativeFunction2_p5.cpp;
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
struct NativeFunction2;

struct NativeFunction2_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NativeFunction2* self, unsigned int flags);
    /* 001 */ void* (*GetName)(NativeFunction2* self);
    /* 002 */ void* (*GetObjectTypeName)(NativeFunction2* self);
    /* 003 */ void* (*GetStateName)(NativeFunction2* self);
    /* 004 */ void* GetReturnType;
    /* 005 */ uint32_t (*GetParamCount)(NativeFunction2* self);
    /* 006 */ void (*GetParam)(NativeFunction2* self, uint32_t idx, void* nameOut, void* typeOut);
    /* 007 */ uint32_t (*GetStackFrameSize)(NativeFunction2* self);
    /* 008 */ bool (*GetIsNative)(NativeFunction2* self);
    /* 009 */ bool (*GetIsStatic)(NativeFunction2* self);
    /* 00A */ bool (*GetIsEmpty)(NativeFunction2* self);
    /* 00B */ void* GetFunctionType;
    /* 00C */ uint32_t (*GetUserFlags)(NativeFunction2* self);
    /* 00D */ void* (*GetDocString)(NativeFunction2* self);
    /* 00E */ void (*InsertLocals)(NativeFunction2* self, void* frame);
    /* 00F */ void* Call;
    /* 010 */ void* (*GetSourceFilename)(NativeFunction2* self);
    /* 011 */ bool (*TranslateIPToLineNumber)(NativeFunction2* self, uint32_t indexPtr, void* lineNumberOut);
    /* 012 */ bool (*GetVarNameForStackIndex)(NativeFunction2* self, uint32_t idx, void* nameOut);
    /* 013 */ bool (*CanBeCalledFromTasklets)(NativeFunction2* self);
    /* 014 */ void (*SetCallableFromTasklets)(NativeFunction2* self, bool callable);
    /* 015 */ bool (*HasStub)(NativeFunction2* self);
    /* 016 */ bool (*MarshallAndDispatch)(NativeFunction2* self, void* baseValue, void* vm, uint32_t stackID, void* resultValue, void* frame);
};
static_assert(sizeof(NativeFunction2_vtbl) == 0xB8, "NativeFunction2 vtable");

struct NativeFunction2 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NativeFunction2();                  // slot 000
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
    virtual __declspec(noinline) bool MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // slot 016  sub_140a631e0

    // flat union member was: const NativeFunction2_vtbl* vtbl;             // classhdr: vtable access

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
    SKD_METHOD NativeFunction2* Construct_1409fdbf0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* handler /* src: GUESS (medium) */, long long* vm /* src: GUESS (high) */); // sub_1409fdbf0
    SKD_METHOD NativeFunction2* Construct_140a0beb0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* callback /* src: GUESS (low) */); // sub_140a0beb0
    SKD_METHOD NativeFunction2* Construct_140a0bf60(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* ownerData /* src: GUESS (low) stored at +0x50 */, void** slotArg /* src: GUESS (low) */); // sub_140a0bf60
    SKD_METHOD NativeFunction2* Construct_140a0c030(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long ownerData /* src: GUESS (low) */, long long* argPtr /* src: GUESS (low) */); // sub_140a0c030
    SKD_METHOD NativeFunction2* Construct_140a15280(const char* funcName /* src: GUESS (medium) */, const char* className /* src: GUESS (medium) */, long long slotValue /* src: GUESS (low) */, void** objRef /* src: GUESS (medium) */); // sub_140a15280
    SKD_METHOD NativeFunction2* Construct_TESFaction(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */, long long* typeRef /* src: GUESS (low) */); // sub_140a36090
    SKD_METHOD NativeFunction2* Construct_TESForm(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* callback /* src: GUESS (low) */, void** refHolder /* src: GUESS (medium) */);   // sub_140a38e30
    SKD_METHOD NativeFunction2* Construct_140a5e330(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */, long long* vm /* src: GUESS (medium) */); // sub_140a5e330
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_UIntUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cef0
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_FloatBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cf30
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_BoolBool(unsigned int flags /* src: GUESS (high) */); // sub_140a0d0b0
    __declspec(noinline) bool MarshallAndDispatch_Actor_FloatBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a112f0
    __declspec(noinline) bool MarshallAndDispatch_Actor_BoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a11c10
    SKD_METHOD NativeFunction2* DeletingDtor_Global_FloatFloat_ToFloat(unsigned int flags); // sub_140a31660
    __declspec(noinline) bool MarshallAndDispatch_Global_FloatFloat_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a318c0
    SKD_METHOD NativeFunction2* DeletingDtor_TESFaction_IntBool(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140a36450
    SKD_METHOD NativeFunction2* DeletingDtor_TESFaction_BoolBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a364d0
    SKD_METHOD NativeFunction2* DeletingDtor_TESFaction_BoolBool_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a36510
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */); // sub_140a3fee0
    SKD_METHOD NativeFunction2* Construct_TESObjectREFR(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */); // sub_140a54420
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_FloatFloat(unsigned int flag); // sub_140a55790
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_BoolBool(unsigned int flags /* src: GUESS (low) */); // sub_140a55850
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_UIntBool_ToBool(unsigned int flags /* src: GUESS (high) */); // sub_140a558d0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_FloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a59e40
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_UIntBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a5a560
    SKD_METHOD NativeFunction2* DeletingDtor_TESQuest(unsigned int flag /* src: GUESS (medium) */); // sub_140a61610
    SKD_METHOD NativeFunction2* DeletingDtor_Global_UIntFloat(unsigned int flags /* src: GUESS (medium) */); // sub_140a62eb0
    SKD_METHOD NativeFunction2* DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */); // sub_140a64890
    SKD_METHOD NativeFunction2* DeletingDtor_Global_IntInt_ToInt(unsigned int flag); // sub_140a66230
    __declspec(noinline) bool MarshallAndDispatch_TESFaction_IntBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a36e50
    __declspec(noinline) bool MarshallAndDispatch_TESFaction_BoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a37160
    __declspec(noinline) bool MarshallAndDispatch_TESFaction_BoolBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a37300
    __declspec(noinline) bool MarshallAndDispatch_Global_IntInt_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);               // sub_140a66510
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_BGSAssociationTypeActor_ToBool(unsigned int flags /* src: GUESS (high) */); // sub_140a0d0f0
    __declspec(noinline) bool MarshallAndDispatch_Actor_BGSAssociationTypeActor_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a11db0
    SKD_METHOD NativeFunction2* DeletingDtor_BGSLocation_BGSLocationBGSKeyword_ToBool(unsigned int flags); // sub_140a187a0
    __declspec(noinline) bool MarshallAndDispatch_BGSLocation_BGSLocationBGSKeyword_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a19300
    SKD_METHOD NativeFunction2* DeletingDtor_Global_StringString(unsigned int flags /* src: GUESS (medium) */); // sub_140a216b0
    __declspec(noinline) bool MarshallAndDispatch_Global_StringString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a21ee0
    SKD_METHOD NativeFunction2* DeletingDtor_Global_UIntString_ToTESForm(unsigned int flags /* src: GUESS (high) */); // sub_140a2a8b0
    __declspec(noinline) bool MarshallAndDispatch_Global_UIntString_ToTESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a2ca20
    SKD_METHOD NativeFunction2* DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (medium) */); // sub_140a32350
    __declspec(noinline) bool MarshallAndDispatch_ScrollItem_TESObjectREFRTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a323e0
    SKD_METHOD NativeFunction2* DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */); // sub_140a338a0
    __declspec(noinline) bool MarshallAndDispatch_SpellItem_TESObjectREFRTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a33c30
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_StringString(unsigned int flag); // sub_140a55690
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_StringString_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a55890
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_StringString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a598f0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_StringString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);             // sub_140a5a430
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectWEAP(unsigned int flags); // sub_140a5e4d0
    SKD_METHOD long long ResolveTaggedHandleArgs(int* dest /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, long long* entryRef__p /* src: GUESS (medium) */);               // sub_140a5e6f0
    SKD_METHOD NativeFunction2* DeletingDtor(unsigned int flag /* src: GUESS (medium) */); // sub_1409fde50
    SKD_METHOD NativeFunction2* DeletingDtor_ActiveEffect_TESObjectREFRString_ToBool(unsigned int flags); // sub_1409fde90
    __declspec(noinline) bool MarshallAndDispatch_ActiveEffect_TESObjectREFRString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_1409fe980
    __declspec(noinline) bool MarshallAndDispatch_ActiveEffect_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_1409feb00
    SKD_METHOD NativeFunction2* DeletingDtor_BGSBaseAlias_TESObjectREFRString(unsigned int flags); // sub_140a154d0
    SKD_METHOD NativeFunction2* DeletingDtor_BGSBaseAlias_TESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (low) */); // sub_140a15510
    __declspec(noinline) bool MarshallAndDispatch_BGSBaseAlias_TESObjectREFRString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a15c30
    __declspec(noinline) bool MarshallAndDispatch_BGSBaseAlias_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a15db0
    SKD_METHOD NativeFunction2* DeletingDtor_Global_TESObjectREFRString(unsigned int freeMemory /* src: GUESS (high) */); // sub_140a21730
    SKD_METHOD NativeFunction2* DeletingDtor_TESForm_TESObjectREFRString(unsigned int flags); // sub_140a39140
    SKD_METHOD NativeFunction2* DeletingDtor_TESForm_TESObjectREFRString_ToBool(unsigned int flags); // sub_140a39180
    __declspec(noinline) bool MarshallAndDispatch_TESForm_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a39d80
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_TESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a55910
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a5a700
    __declspec(noinline) bool MarshallAndDispatch_Global_TESObjectREFRString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a22200
    __declspec(noinline) bool MarshallAndDispatch_TESForm_TESObjectREFRString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a39c00
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_StringFloat(unsigned int flags /* src: GUESS (medium) */); // sub_140a0ceb0
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_TESObjectREFRFloat_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0d1b0
    __declspec(noinline) bool MarshallAndDispatch_Actor_StringFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a10fe0
    __declspec(noinline) bool MarshallAndDispatch_Actor_TESObjectREFRFloat_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a121f0
    SKD_METHOD NativeFunction2* DeletingDtor_BGSLocation_BGSKeywordFloat(unsigned int flags); // sub_140a18760
    __declspec(noinline) bool MarshallAndDispatch_BGSLocation_BGSKeywordFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a19150
    SKD_METHOD NativeFunction2* DeletingDtor_Global_StringFloat(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a2a930
    __declspec(noinline) bool MarshallAndDispatch_Global_StringFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a2cd00
    SKD_METHOD NativeFunction2* DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (high) */); // sub_140a34380
    __declspec(noinline) bool MarshallAndDispatch_TESEffectShader_TESObjectREFRFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a34600
    SKD_METHOD NativeFunction2* DeletingDtor_TESImageSpaceModifier(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140a3aa90
    __declspec(noinline) bool MarshallAndDispatch_TESImageSpaceModifier_TESImageSpaceModifierFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a3aeb0
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_StringFloat(unsigned int flags); // sub_140a55710
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_ActorFloat(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a55810
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_StringFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a59b80
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_ActorFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a5a140
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_BGSOutfitBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cfb0
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_TESObjectREFRBool(unsigned int flags /* src: GUESS (low) */); // sub_140a0d070
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_SpellItemBool_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0d130
    __declspec(noinline) bool MarshallAndDispatch_Actor_BGSOutfitBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a11600
    __declspec(noinline) bool MarshallAndDispatch_Actor_TESObjectREFRBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a11ac0
    __declspec(noinline) bool MarshallAndDispatch_Actor_SpellItemBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a11f90
    SKD_METHOD NativeFunction2* DeletingDtor_TESNPC(unsigned int flags /* src: GUESS (high) */); // sub_140a3dff0
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_StringBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a55750
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_TESObjectREFRBool_ToBool(unsigned int flags /* src: GUESS (low) */); // sub_140a55950
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_StringBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a59ce0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_TESObjectREFRBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a5a840
    SKD_METHOD NativeFunction2* DeletingDtor_Global_StringBool(unsigned int flags); // sub_140a66270
    __declspec(noinline) bool MarshallAndDispatch_Global_StringBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a66680
    __declspec(noinline) bool MarshallAndDispatch_TESNPC_BGSOutfitBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a3e790
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_SpellItemUInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a0cff0
    __declspec(noinline) bool MarshallAndDispatch_Actor_SpellItemUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a11820
    SKD_METHOD NativeFunction2* DeletingDtor_Global_StringUInt(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140a216f0
    __declspec(noinline) bool MarshallAndDispatch_Global_StringUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a22050
    SKD_METHOD NativeFunction2* DeletingDtor_TESLevCharacter(unsigned int freeMemory /* src: GUESS (medium) */); // sub_140a3b420
    SKD_METHOD NativeFunction2* DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (high) */); // sub_140a3c5b0
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_ActorUInt(unsigned int flags /* src: GUESS (high) */); // sub_140a557d0
    SKD_METHOD NativeFunction2* DeletingDtor_TESObjectREFR_TESFormUInt_ToBool(unsigned int flags); // sub_140a55990
    __declspec(noinline) bool MarshallAndDispatch_TESLevCharacter_TESFormUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a3b6a0
    __declspec(noinline) bool MarshallAndDispatch_TESLevSpell_TESFormUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a3c830
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_ActorUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a59fe0
    SKD_METHOD NativeFunction2* DeletingDtor_ActiveEffect_ActorTESObjectREFR(unsigned int flags /* src: GUESS (medium) */); // sub_1409fde10
    __declspec(noinline) bool MarshallAndDispatch_ActiveEffect_ActorTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_1409fe750
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_SpellItemTESObjectREFR(unsigned int flags); // sub_140a0ce70
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_TESIdleFormTESObjectREFR_ToBool(unsigned int flags /* src: GUESS (medium) */); // sub_140a0d170
    __declspec(noinline) bool MarshallAndDispatch_Actor_SpellItemTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a10ee0
    __declspec(noinline) bool MarshallAndDispatch_Actor_TESIdleFormTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a120e0
    SKD_METHOD NativeFunction2* DeletingDtor_BGSBaseAlias_ActorTESObjectREFR(unsigned int flags); // sub_140a15490
    __declspec(noinline) bool MarshallAndDispatch_BGSBaseAlias_ActorTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a15a00
    SKD_METHOD NativeFunction2* DeletingDtor_TESForm_ActorTESObjectREFR(unsigned int flags /* src: GUESS (high) */); // sub_140a39100
    __declspec(noinline) bool MarshallAndDispatch_TESForm_ActorTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a399d0
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_ActorInt(unsigned int flags /* src: GUESS (high) */); // sub_140a0cf70
    SKD_METHOD NativeFunction2* DeletingDtor_Actor_TESFactionInt(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a0d030
    __declspec(noinline) bool MarshallAndDispatch_Actor_TESFactionInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame);           // sub_140a11980
    SKD_METHOD NativeFunction2* DeletingDtor_Global_StringInt(unsigned int flags /* src: GUESS (medium) */); // sub_140a2a8f0
    SKD_METHOD NativeFunction2* DeletingDtor_TESFaction_TESFactionInt(unsigned int flags); // sub_140a36490
    SKD_METHOD long long DeletingDtor_TESObjectREFR_StringInt(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140a556d0
    __declspec(noinline) bool MarshallAndDispatch_TESObjectREFR_StringInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame); // sub_140a59a20
};

static_assert(sizeof(NativeFunction2) == 0x58, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _refCount) == 0x08, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, pad0C) == 0x0C, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _name) == 0x10, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _objName) == 0x18, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _stateName) == 0x20, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _retType) == 0x28, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _descTable) == 0x30, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _isStatic) == 0x40, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _isCallableFromTasklet) == 0x41, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _isLatent) == 0x42, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _pad43) == 0x43, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _userFlags) == 0x44, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, _docString) == 0x48, "NativeFunction2 layout");
static_assert(offsetof(NativeFunction2, stub) == 0x50, "NativeFunction2 layout");
