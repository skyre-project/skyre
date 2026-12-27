// IMessageHandlerWrapper<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 1 instance of the class template own functions here, e.g. ActorMovementMessageMap<16>::IMessageHandlerWrapper)
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorMovementMessageMap/IMessageHandlerWrapper.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct IMessageHandlerWrapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMessageHandlerWrapper();           // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMessageHandlerWrapper* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406bc750
};

static_assert(sizeof(IMessageHandlerWrapper) == 0x8, "IMessageHandlerWrapper layout");
