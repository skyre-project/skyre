// BSTObjectDictionary<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 2 instances of the class template own functions here, e.g. BSTObjectDictionary<BSTSmartPointer<IHandlerFunctor<Actor,BSFixedStringCI>,BSTSmartPointerIntrusiveRefCount>,BSFixedStri)
// CLASS MODE: virtual slots and the methods of src/game/misc/BSTObjectDictionary.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSTObjectDictionary {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTObjectDictionary();              // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTObjectDictionary* DeletingDtor_BSFixedStringCI(unsigned int flags /* src: GUESS (high) */); // sub_1407db040
    SKD_METHOD BSTObjectDictionary* DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */); // sub_1407db0a0
};

static_assert(sizeof(BSTObjectDictionary) == 0x8, "BSTObjectDictionary layout");
