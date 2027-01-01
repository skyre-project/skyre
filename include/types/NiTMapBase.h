// NiTMapBase<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 31 instances of the class template own functions here, e.g. NiTMapBase<DFALL<NiTMapItem<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH> >,NiAVObject *,`anonymous namespace'::QUE)
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTMapBase/NiTMapBase.cpp, src/netimmerse/NiMain/NiTMapBase/NiTMapBase_p5.cpp, src/netimmerse/NiMain/NiTMapBase/NiTMapBase_p3.cpp, src/netimmerse/NiMain/NiTMapBase/NiTMapBase_p4.cpp, src/netimmerse/NiMain/NiTMapBase/NiTMapBase_p2.cpp, src/netimmerse/NiMain/NiTMapBase/NiTMapBase_p6.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSFadeNode;  // classhdr: method type
struct NiTMapBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTMapBase();                       // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiTMapBase* DeletingDtor_UInt64_UInt_TESFile(unsigned int freeSelf /* src: GUESS (high) */); // sub_1401d0b00
    SKD_METHOD void Destruct_1401d64d0();               // sub_1401d64d0
    __declspec(noinline) void Destruct_1402d1660();               // sub_1402d1660
    __declspec(noinline) void Destruct_1402f80a0();               // sub_1402f80a0
    __declspec(noinline) NiTMapBase* DeletingDtor_UInt64_UInt_TESObjectREFR(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140314860
    __declspec(noinline) void Destruct_14038c360();               // sub_14038c360
    __declspec(noinline) NiTMapBase* DeletingDtor_UChar(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14038c4d0
    SKD_METHOD NiTMapBase* DeletingDtor_UInt64_Actor(unsigned int flags /* src: GUESS (low) */) noexcept; // sub_14052ee50
    __declspec(noinline) void Destruct_140768730();               // sub_140768730
    SKD_METHOD NiTMapBase* DeletingDtor_UInt(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_140769430
    SKD_METHOD NiTMapBase* DeletingDtor_UInt64_Char_UShort(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140ee9150
    SKD_METHOD NiTMapBase* DeletingDtor_UInt64_Char_NiObject__cdeclvoid(unsigned int freeFlags /* src: GUESS (low) */) noexcept; // sub_140ee91b0
    __declspec(noinline) NiTMapBase* DeletingDtor_UInt64_NiObject(int flags /* src: GUESS (medium) (bit 0 = delete this) */); // sub_140ee9210
    __declspec(noinline) NiTMapBase* DeletingDtor_unsignedlong(unsigned int flags /* src: GUESS (medium) */); // sub_140f02a00
    SKD_METHOD void* DeletingDtor_UInt64_Char_NiSequence(unsigned int flags /* src: GUESS (low) */) noexcept; // sub_140f7de50
    __declspec(noinline) void Destruct_140feccf0();               // sub_140feccf0
    SKD_METHOD NiTMapBase* DeletingDtor_UInt64_UInt(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140feced0
    SKD_METHOD NiTMapBase* DeletingDtor_UInt64_NiNode(unsigned int flags /* src: GUESS (low) */) noexcept; // sub_140fecf30
    __declspec(noinline) NiTMapBase* DeletingDtor_TESObjectREFR(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1401d6790
    SKD_METHOD NiTMapBase* DeletingDtor_TESForm_Bool(int flags /* src: GUESS (high) */); // sub_1401de400
    __declspec(noinline) NiTMapBase* DeletingDtor_NiTexture_TEX_USER_DATA(unsigned int flags /* src: GUESS (medium) */); // sub_140216240
    SKD_METHOD NiTMapBase* DeletingDtor_NiTexture_Bool(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1402162a0
    __declspec(noinline) NiTMapBase* DeletingDtor_TESObjectREFR_NiNode(unsigned int flags /* src: GUESS (high) */); // sub_1402d3770
    __declspec(noinline) NiTMapBase* Destruct_1402f8d80(char flags /* src: GUESS (medium) */); // sub_1402f8d80
    SKD_METHOD NiTMapBase* DeletingDtor_NiAVObject(unsigned int freeFlag /* src: GUESS (high) */); // sub_14038c530
    __declspec(noinline) NiTMapBase* DeletingDtor_ENUM_FORM_ID(unsigned int flags /* src: GUESS (medium) */); // sub_140636b20
    SKD_METHOD NiTMapBase* Destruct_1402d36b0(char flags /* src: GUESS (medium) */); // sub_1402d36b0
    SKD_METHOD NiTMapBase* DeletingDtor_TESForm(unsigned int flags /* src: GUESS (low) */); // sub_1402d3710
    __declspec(noinline) NiTMapBase* DeletingDtor_TESObjectREFR_BSMultiBoundNode(unsigned int flags /* src: GUESS (medium) */); // sub_1402d37d0
    SKD_METHOD __int64 SetValue(char* dst /* src: GUESS (medium) */, unsigned int* srcValue /* src: GUESS (medium) */, __int64* srcPtr /* src: GUESS (medium) */);      // sub_1402d6430
    SKD_METHOD NiTMapBase* Destruct_1402dc930(char flags /* src: GUESS (low) */); // sub_1402dc930
    __declspec(noinline) void SetValue(char** owner /* src: GUESS (medium) */, BSFadeNode* value /* src: GUESS (medium) */, char** other /* src: GUESS (medium) */);      // sub_1402dd2a0
    SKD_METHOD __int64 SetValue(char* pkItem /* name src: FO4_PDB */, __int64 key /* name src: FO4_PDB */, __int64* val /* name src: FO4_PDB */);            // sub_140f7e360
    __declspec(noinline) long long RemoveAll();         // sub_1407721d0
    __declspec(noinline) void Destruct_1401d0a30();               // sub_1401d0a30
    __declspec(noinline) void Destruct_1402160c0();               // sub_1402160c0
    __declspec(noinline) void Destruct_1402d15a0();               // sub_1402d15a0
    __declspec(noinline) void Destruct_1402dc450();               // sub_1402dc450
    SKD_METHOD void RemoveAll_1406372b0();              // sub_1406372b0
    __declspec(noinline) void Destruct_140ee8b70();               // sub_140ee8b70
    __declspec(noinline) void Destruct_140ee8bb0();               // sub_140ee8bb0
    __declspec(noinline) void Destruct_140ee8bf0();               // sub_140ee8bf0
    __declspec(noinline) void Destruct_140f02950();               // sub_140f02950
    __declspec(noinline) void Destruct_140f7dd70();               // sub_140f7dd70
};

static_assert(sizeof(NiTMapBase) == 0x8, "NiTMapBase layout");
