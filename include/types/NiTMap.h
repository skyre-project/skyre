// NiTMap<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 16 instances of the class template own functions here, e.g. NiTMap<NiAVObject *,`anonymous namespace'::QUEUED_ATTACH>)
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTMap/NiTMap.cpp, src/netimmerse/NiMain/NiTMap/NiTMap_p3.cpp, src/netimmerse/NiMain/NiTMap/NiTMap_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTMapBase (the family header of NiTMapBase<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTMapBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTMapBase.h"


struct NiTMap : public NiTMapBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTMap();                           // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTMap* DeletingDtor_BSPointerHandle(unsigned int flags /* src: GUESS (high) */); // sub_1401d6720
    SKD_METHOD void* NewItem_TESObjectREFR_UInt();      // sub_1401d6ab0
    SKD_METHOD void* DeletingDtor_TESForm(unsigned int flags /* src: GUESS (medium) */); // sub_1401de390
    SKD_METHOD void* NewItem_TESForm_Bool();            // sub_1401de620
    SKD_METHOD NiTMap* DeletingDtor_NiTexture_TEX_USER_DATA(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140216160
    SKD_METHOD NiTMap* DeletingDtor_NiTexture(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1402161d0
    SKD_METHOD void* NewItem_NiTexture_Bool();          // sub_1402165b0
    SKD_METHOD NiTMap* DeletingDtor_BSMultiBoundNode(unsigned int flags /* src: GUESS (high) */); // sub_1402d34f0
    SKD_METHOD NiTMap* DeletingDtor_TESForm_TESObjectREFR(unsigned int flags /* src: GUESS (high) */); // sub_1402d3560
    SKD_METHOD NiTMap* DeletingDtor_TESObjectREFR_NiNode(unsigned int flags /* src: GUESS (medium) */); // sub_1402d35d0
    SKD_METHOD NiTMap* DeletingDtor_TESObjectREFR_BSMultiBoundNode(unsigned int freeSelf /* src: GUESS (medium) */); // sub_1402d3640
    SKD_METHOD void* NewItem_TESForm();                 // sub_1402d48a0
    SKD_METHOD void* NewItem_TESObjectREFR_NiNode();    // sub_1402d4900
    __declspec(noinline) void* NewItem_TESObjectREFR_BSMultiBoundNode(); // sub_1402d4960
    SKD_METHOD NiTMap* DeletingDtor_TESObjectREFR_TESObjectREFR(unsigned int flag /* src: GUESS (medium) */); // sub_1402f8d10
    __declspec(noinline) void* NewItem_TESObjectREFR_TESObjectREFR(); // sub_1402fa450
    SKD_METHOD NiTMap* DeletingDtor_UChar(unsigned int flags /* src: GUESS (medium) */);     // sub_14038c3f0
    SKD_METHOD NiTMap* DeletingDtor_NiAVObject_Bool(unsigned int flags /* src: GUESS (medium) */); // sub_14038c460
    SKD_METHOD void* NewItem_UChar();                   // sub_14038c700
    SKD_METHOD void* NewItem_NiAVObject_Bool();         // sub_14038c740
    SKD_METHOD NiTMap* DeletingDtor_ENUM_FORM_ID(unsigned int flags /* src: GUESS (medium) */); // sub_140636ab0
    SKD_METHOD void* NewItem_ENUM_FORM_ID();            // sub_140636cb0
    SKD_METHOD NiTMap* DeletingDtor_UInt(unsigned int deleteFlags /* src: GUESS (medium) */);      // sub_1407693c0
    SKD_METHOD void* NewItem_UInt();                    // sub_14076b100
    SKD_METHOD NiTMap* DeletingDtor_unsignedlong(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140f02990
    SKD_METHOD void* NewItem_unsignedlong();            // sub_140f02ab0
    SKD_METHOD NiTMap* DeletingDtor_NiAVObject(unsigned int flag /* src: GUESS (medium) (bit 0 gates the free) */); // sub_1402dc8c0
    __declspec(noinline) void DeleteItem(char* self /* src: GUESS (medium) */);    // sub_1402dca60
    __declspec(noinline) void* NewItem_NiAVObject_QUEUED_ATTACH(); // sub_1402dcb90
    SKD_METHOD void* NewItem_NiTexture_TEX_USER_DATA(); // sub_140216570
    __declspec(noinline) void* NewItem_BSMultiBoundNode();        // sub_1402d4840
    SKD_METHOD void Destruct_140636a60();               // sub_140636a60
    SKD_METHOD void Destruct_140fecd30();               // sub_140fecd30
};

static_assert(sizeof(NiTMap) == 0x8, "NiTMap layout");
