// CCallback<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 3 instances of the class template own functions here, e.g. CCallback<BSWin32SystemUtility,FloatingGamepadTextInputDismissed_t,0>)
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/_0A/CCallback.cpp;
// keep it in step with the class file.
// REAL BASES: CCallbackImpl (the family header of CCallbackImpl<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CCallbackImpl=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CCallbackImpl.h"


struct CCallback : public CCallbackImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CCallback();                        // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_14159eb50(unsigned int flags /* src: GUESS (high) */); // sub_14159eb50
    SKD_METHOD void* Destruct_14159eba0(unsigned int flags /* src: GUESS (medium) */); // sub_14159eba0
    SKD_METHOD void* Destruct_14159ebf0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14159ebf0
};

static_assert(sizeof(CCallback) == 0x10, "CCallback layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
