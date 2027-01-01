// NiTPointerMap<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 9 instances of the class template own functions here, e.g. NiTPointerMap<NiNode *,unsigned int>)
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTPointerMap/NiTPointerMap.cpp, src/netimmerse/NiMain/NiTPointerMap/NiTPointerMap_p2.cpp;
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


struct NiTPointerMap : public NiTMapBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTPointerMap();                    // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiTPointerMap* DeletingDtor_UInt_TESFile(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1401d0b60
    __declspec(noinline) NiTPointerMap* DeletingDtor_UInt_TESObjectREFR(unsigned int freeObject /* src: GUESS (medium) */); // sub_1403148c0
    SKD_METHOD void* NewItem_UInt_TESObjectREFR();      // sub_1403149c0
    __declspec(noinline) NiTPointerMap* DeletingDtor_Actor(unsigned int freeSelf /* src: GUESS (medium) */) noexcept; // sub_14052eeb0
    SKD_METHOD unsigned long long* NewItem_BSPointerHandle(); // sub_14052f870
    __declspec(noinline) NiTPointerMap* DeletingDtor_Char_UShort(unsigned int freeMemory /* src: GUESS (medium) */) noexcept; // sub_140ee9270
    __declspec(noinline) NiTPointerMap* DeletingDtor_Char_NiObject__cdeclvoid(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140ee92e0
    __declspec(noinline) NiTPointerMap* DeletingDtor_NiObject(int flags /* src: GUESS (medium) (bit 1 = free storage after destruction) */) noexcept; // sub_140ee9350
    SKD_METHOD void* NewItem_Char_UShort();             // sub_140ee9af0
    SKD_METHOD unsigned long long* NewItem_NiObject();  // sub_140ee9bb0
    __declspec(noinline) NiTPointerMap* DeletingDtor_Char_NiSequence(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_140f7deb0
    SKD_METHOD long long DeleteItem(char* self /* src: GUESS (medium) */);         // sub_140f7e000
    SKD_METHOD unsigned long long* NewItem_Char_NiSequence(); // sub_140f7e0d0
    __declspec(noinline) NiTPointerMap* DeletingDtor_UInt(unsigned int deleteFlags /* src: GUESS (medium) */);      // sub_140fecf90
    __declspec(noinline) NiTPointerMap* DeletingDtor_NiNode(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140fed000
    SKD_METHOD void* NewItem_UInt_Bool();               // sub_140fed2a0
    SKD_METHOD void* NewItem_NiNode();                  // sub_140fed300
    SKD_METHOD void* NewItem_UInt_TESFile();            // sub_1401d0f50
    SKD_METHOD void** NewItem_char();                   // sub_140ee9b50
    SKD_METHOD void Destruct_14038c3a0();               // sub_14038c3a0
    __declspec(noinline) void Destruct_14052edb0();               // sub_14052edb0
    __declspec(noinline) void Destruct_140fecdc0();               // sub_140fecdc0
};

static_assert(sizeof(NiTPointerMap) == 0x8, "NiTPointerMap layout");
