// FxResponseArgs<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 10 instances of the class template own functions here, e.g. FxResponseArgs<1>)
// CLASS MODE: virtual slots and the methods of src/game/interface/FxResponseArgs/FxResponseArgs.cpp;
// keep it in step with the class file.
// REAL BASES: FxResponseArgsBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FxResponseArgsBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FxResponseArgsBase.h"


struct FxResponseArgs : public FxResponseArgsBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FxResponseArgs();                   // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) FxResponseArgs* DeletingDtor_140904a30(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140904a30
    __declspec(noinline) void* DeletingDtor_140904a90(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140904a90
    __declspec(noinline) void* DeletingDtor_140904af0(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140904af0
    __declspec(noinline) void* DeletingDtor_140904b50(unsigned int flags /* src: GUESS (medium) */); // sub_140904b50
    __declspec(noinline) void* DeletingDtor_14094ca60(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14094ca60
    __declspec(noinline) void* DeletingDtor_1409506e0(int flags /* src: GUESS (low) */); // sub_1409506e0
    __declspec(noinline) void* DeletingDtor_14095e370(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14095e370
    __declspec(noinline) FxResponseArgs* DeletingDtor_140983670(unsigned int freeFlag /* src: GUESS (medium) */) noexcept; // sub_140983670
    __declspec(noinline) void* DeletingDtor_1409836d0(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_1409836d0
    __declspec(noinline) void* DeletingDtor_1409a3120(unsigned int flags /* src: GUESS (medium) */); // sub_1409a3120
};

static_assert(sizeof(FxResponseArgs) == 0x8, "FxResponseArgs layout");
