// ConcreteDelayFunctorFactory -- layout inferred: the class TEMPLATE ConcreteDelayFunctorFactory<...>, 25
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/ConcreteDelayFunctorFactory_p2.cpp, src/engine/bsscript/ConcreteDelayFunctorFactory_p3.cpp, src/engine/bsscript/ConcreteDelayFunctorFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ConcreteDelayFunctorFactory;

struct ConcreteDelayFunctorFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: LE_MAP
    /* 002 */ void* GetFunctorType;  // src: LE_MAP
};
static_assert(sizeof(ConcreteDelayFunctorFactory_vtbl) == 0x18, "ConcreteDelayFunctorFactory vtable");

struct ConcreteDelayFunctorFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConcreteDelayFunctorFactory();      // slot 000
    virtual SKD_METHOD __int64 Create(__int64* slot /* src: GUESS (medium) */); // slot 001  sub_140a4fc60
    virtual void GetFunctorType();                      // slot 002  signature unknown

    // flat union member was: const ConcreteDelayFunctorFactory_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Create_AttachAshPileFunctor(long long* slot /* src: GUESS (medium) */); // sub_140a09090
    __declspec(noinline) ConcreteDelayFunctorFactory* DeletingDtor_AttachAshPileFunctor(unsigned int flags /* src: GUESS (low) */) noexcept; // sub_140a09180
    SKD_METHOD __int64 Create_ResurrectFunctor(__int64* slot /* src: GUESS (medium) (holder swapped with new functor) */); // sub_140a09260
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_ResurrectFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a09340
    SKD_METHOD long long Create_MoveToPackLocFunctor(char** holder /* src: GUESS (medium) */); // sub_140a09420
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_MoveToPackLocFunctor(unsigned int freeFlag /* src: GUESS (low) */) noexcept; // sub_140a09500
    SKD_METHOD long long Create_AddRemoveConstraintFunctor(long long* slot /* src: GUESS (medium) */); // sub_140a28dc0
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_AddRemoveConstraintFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a28ec0
    SKD_METHOD long long Create_ScrollCastFunctor(long long* slot /* src: GUESS (medium) */); // sub_140a321c0
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_ScrollCastFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a322b0
    SKD_METHOD long long Create_CastFunctor(long long* slot /* src: GUESS (medium) */); // sub_140a33690
    ConcreteDelayFunctorFactory* DeletingDtor_CastFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a33780
    ConcreteDelayFunctorFactory* DeletingDtor_SendPlayerToJailFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a36030
    SKD_METHOD __int64 Create_AddItemFunctor(__int64* refSlot /* src: GUESS (medium) (holds refcounted pointer) */); // sub_140a4fa90
    __declspec(noinline) ConcreteDelayFunctorFactory* DeletingDtor_AddItemFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a4fb80
    __declspec(noinline) ConcreteDelayFunctorFactory* DeletingDtor_RemoveItemFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a4fd50
    __declspec(noinline) void Create_MoveToFunctor(void** slot /* src: GUESS (medium) */); // sub_140a4fe30
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_MoveToFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a4ff20
    SKD_METHOD __int64 Create_MoveToOwnEditorLocFunctor(char** slot /* src: GUESS (high) */); // sub_140a50000
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_MoveToOwnEditorLocFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140a500e0
    SKD_METHOD long long Create_DamageObjectFunctor(long long* outRef /* src: GUESS (medium) */); // sub_140a501c0
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_DamageObjectFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a502a0
    SKD_METHOD __int64 Create_EnableFunctor(void** slot /* src: GUESS (medium) */); // sub_140a50390
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_EnableFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a50480
    SKD_METHOD __int64 Create_DisableFunctor(__int64* slot /* src: GUESS (high) */); // sub_140a50570
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_DisableFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140a50660
    SKD_METHOD long long Create_DeleteFunctor(void** slot /* src: GUESS (medium) */); // sub_140a50740
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_DeleteFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a50820
    __declspec(noinline) void Create_NonLatentDeleteFunctor(void** slot /* src: GUESS (medium) */); // sub_140a50900
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_NonLatentDeleteFunctor(unsigned int flags /* src: GUESS (medium) (bit 0 selects the deleting path) */) noexcept; // sub_140a509e0
    SKD_METHOD long long Create_SetPositionFunctor(void** slot /* src: GUESS (medium) */); // sub_140a50ac0
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_SetPositionFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a50bb0
    SKD_METHOD long long Create_SetAngleFunctor(void** functorSlot /* src: GUESS (medium) */); // sub_140a50c90
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_SetAngleFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a50d80
    SKD_METHOD __int64 Create_DropObjectFunctor(__int64* slot /* src: GUESS (medium) */); // sub_140a50e60
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_DropObjectFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140a50f40
    SKD_METHOD unsigned long long Create_ForceAddRemoveRagdollFunctor(char** slot /* src: GUESS (medium) */); // sub_140a51020
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_ForceAddRemoveRagdollFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140a51110
    SKD_METHOD long long Create_ApplyHavokImpulseFunctor(char** outHandle /* src: GUESS (medium) */); // sub_140a511f0
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_ApplyHavokImpulseFunctor(unsigned int freeFlag /* src: GUESS (medium) */) noexcept; // sub_140a512e0
    SKD_METHOD __int64 Create_ResetFunctor(__int64* slot /* src: GUESS (medium) */); // sub_140a513c0
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_ResetFunctor(unsigned int flags /* src: GUESS (low) */) noexcept; // sub_140a514a0
    SKD_METHOD long long Create_TetherFunctor(long long* slot /* src: GUESS (medium) */); // sub_140a51690
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_TetherFunctor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140a51770
    SKD_METHOD long long Create_SetMotionTypeFunctor(long long* slot /* src: GUESS (medium) */); // sub_140a519b0
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_SetMotionTypeFunctor(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_140a51aa0
    SKD_METHOD long long Create_SetScaleFunctor(void** slot /* src: GUESS (medium) */); // sub_140a51c50
    SKD_METHOD ConcreteDelayFunctorFactory* DeletingDtor_SetScaleFunctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140a51d40
    SKD_METHOD long long Create_SendPlayerToJailFunctor(char** slot /* src: GUESS (high) */); // sub_140a35f40
    __declspec(noinline) void Construct_140a54a00() noexcept;              // sub_140a54a00
    __declspec(noinline) void Construct_140a54c40() noexcept;              // sub_140a54c40
};

static_assert(sizeof(ConcreteDelayFunctorFactory) == 0x8, "ConcreteDelayFunctorFactory layout");
