// bhkWrapper -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/havok/bhkWrapper.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkCapsuleShape;  // classhdr: method type
struct bhkBoxShape;  // classhdr: method type
struct bhkWrapper {
    static __declspec(noinline) bhkCapsuleShape* Create();        // sub_141088ff0
    static __declspec(noinline) bhkBoxShape* Create_141089220();  // sub_141089220
};
