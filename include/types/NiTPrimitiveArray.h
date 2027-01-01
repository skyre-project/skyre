// NiTPrimitiveArray<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 22 instances of the class template own functions here, e.g. NiTPrimitiveArray<BSAnimNoteListener::BSAnimReceiverType *>)
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiTPrimitiveArray/NiTPrimitiveArray.cpp, src/netimmerse/NiSystem/NiTPrimitiveArray/NiTPrimitiveArray_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Actor;  // classhdr: method type
struct NiTPrimitiveArray {
    void* elements;                           // 08  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_10[0x8];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTPrimitiveArray();                // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_BGSAddonNode(unsigned int flags /* src: GUESS (medium) */); // sub_1401c7090
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_TESObjectCELL(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1401c70e0
    SKD_METHOD void* DeletingDtor_BSAnimNoteReceiverType(unsigned int flags /* src: GUESS (medium) */); // sub_1402f8de0
    __declspec(noinline) void* DeletingDtor_BGSCameraPath(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1403184f0
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_NiAVObject(unsigned int freeMemory /* src: GUESS (high) */); // sub_1404b02e0
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_CombatGroup(unsigned int flags /* src: GUESS (medium) */); // sub_140854a10
    __declspec(noinline) NiTPrimitiveArray* DeletingDtor_UShort(unsigned int flags /* src: GUESS (medium) (bit 0 selects delete-this) */) noexcept; // sub_140eebb50
    __declspec(noinline) NiTPrimitiveArray* DeletingDtor_UInt(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_140eee2c0
    __declspec(noinline) NiTPrimitiveArray* DeletingDtor_Char(unsigned int flag /* src: GUESS (medium) (bit0 selects whether to free the object) */);  // sub_140f1af80
    __declspec(noinline) void* DeletingDtor_NiBoundingVolume(unsigned int flags /* src: GUESS (medium) */); // sub_140f3e2a0
    __declspec(noinline) NiTPrimitiveArray* DeletingDtor_BSAnimReceiverType(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140f6a740
    __declspec(noinline) NiTPrimitiveArray* DeletingDtor_NiTObjectArray(unsigned int flags /* src: GUESS (high) */); // sub_140fa3cd0
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_NiPointer(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140fe1b90
    __declspec(noinline) NiTPrimitiveArray* Destruct_140fed070(char freeSelf /* src: GUESS (medium) */); // sub_140fed070
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_ImageSpaceEffect(unsigned int freeMemory /* src: GUESS (medium) */); // sub_141507c70
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_TextureFilterMode(unsigned int freeFlags /* src: GUESS (medium) */); // sub_14152b510
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_bool(unsigned int freeFlag /* src: GUESS (medium) */);  // sub_141551ec0
    __declspec(noinline) NiTPrimitiveArray* DeletingDtor_Int(unsigned int freeSelf /* src: GUESS (medium) */);   // sub_141554be0
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_EffectInput(unsigned int flags /* src: GUESS (medium) */); // sub_141554c30
    __declspec(noinline) NiTPrimitiveArray* DeletingDtor_ImageSpaceEffectParam(unsigned int freeSelf /* src: GUESS (medium) */); // sub_141554c80
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_ImageSpaceTexture(unsigned int deleteFlag /* src: GUESS (high) */); // sub_141554cd0
    SKD_METHOD NiTPrimitiveArray* DeletingDtor_void__cdeclNiStream(int flags); // sub_140ee93c0
};

static_assert(sizeof(NiTPrimitiveArray) == 0x18, "NiTPrimitiveArray layout");  // size: what the code frees
