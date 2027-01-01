// BSTStaticFreeList<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 5 instances of the class template own functions here, e.g. BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount>,512>)
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTStaticFreeList.cpp, src/engine/bscore/generic/BSTStaticFreeList.cpp, src/engine/bsscript/BSTStaticFreeList.cpp, src/engine/bscore/BSTStaticFreeList_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTFreeList (the family header of BSTFreeList<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTFreeList=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTFreeList.h"


struct BSTStaticFreeList : public BSTFreeList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTStaticFreeList();                // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTStaticFreeList* ActorMovementMessageMap(); // sub_1406b8fa0
    SKD_METHOD void* DeletingDtor_ActorMovementMessageMap(unsigned int flags); // sub_1406bc1d0
    __declspec(noinline) BSTStaticFreeList* Construct_1409ec060(); // sub_1409ec060
    __declspec(noinline) BSTStaticFreeList* DeletingDtor_FunctionMessage(unsigned int freeAfterInit /* src: GUESS (medium) */) noexcept; // sub_1414c88f0
    __declspec(noinline) BSTStaticFreeList* DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_1409f02f0
    __declspec(noinline) void** Construct_1409ecdc0();            // sub_1409ecdc0
    __declspec(noinline) void** Construct_FunctionMessage();      // sub_1414c7880
};

static_assert(sizeof(BSTStaticFreeList) == 0x18, "BSTStaticFreeList layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x18
