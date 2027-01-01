// FxResponseArgsBase -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVFxResponseArgsBase@@)
// CLASS MODE: virtual slots and the methods of src/game/interface/FxResponseArgsBase/FxResponseArgsBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct FxResponseArgsBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FxResponseArgsBase();               // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Construct_1409043c0();            // sub_1409043c0
    __declspec(noinline) void** Construct_140904400();            // sub_140904400
    __declspec(noinline) void** Construct_140904440();            // sub_140904440
    __declspec(noinline) void** Construct_140904480();            // sub_140904480
    __declspec(noinline) void** Destruct_140904680();             // sub_140904680
    SKD_METHOD FxResponseArgsBase* DeletingDtor(unsigned int flags);       // sub_140904cb0
    __declspec(noinline) void** Construct_14094c990();            // sub_14094c990
    __declspec(noinline) void** Construct_140950650();            // sub_140950650
    __declspec(noinline) void** Construct_14095e140();            // sub_14095e140
    __declspec(noinline) void** Destruct_140972920();             // sub_140972920
    __declspec(noinline) void** Construct_140981d40();            // sub_140981d40
    __declspec(noinline) void** Construct_140981d80();            // sub_140981d80
    __declspec(noinline) void** Construct_1409a3080();            // sub_1409a3080
};

static_assert(sizeof(FxResponseArgsBase) == 0x8, "FxResponseArgsBase layout");
