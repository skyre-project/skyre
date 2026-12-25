// BSScript__UnlinkedTypes__Function -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes__Function.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__UnlinkedTypes__Function {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char** GetLocal(unsigned int index /* src: GUESS (medium) */, char** firstDst /* src: GUESS (low) */, char** secondDst /* src: GUESS (low) */); // sub_1414d9630
};
