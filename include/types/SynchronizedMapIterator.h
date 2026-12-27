// SynchronizedMapIterator<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 1 instance of the class template own functions here, e.g. SynchronizedMap<__int64,NiPointer<BSTask> >::SynchronizedMapIterator)
// CLASS MODE: virtual slots and the methods of src/game/misc/SynchronizedMap/SynchronizedMapIterator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SynchronizedMapIterator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SynchronizedMapIterator();          // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fc4810
};

static_assert(sizeof(SynchronizedMapIterator) == 0x8, "SynchronizedMapIterator layout");
