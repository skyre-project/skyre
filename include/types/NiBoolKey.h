// NiBoolKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiBoolKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140f60230;  // classhdr: method type
struct FloatKeyTableEntry;  // classhdr: method type
struct NiBoolKey {
    static SKD_METHOD int SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, void* other__p); // sub_140f8fd60
    static SKD_METHOD __int64 GenInterpDefault(float key /* src: GUESS (medium) */, FloatKeyTableEntry* table /* src: GUESS (medium) */, unsigned int lookupHint /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (low) */); // sub_140f8ffb0
    static SKD_METHOD bool Equal(void* lhs__p, void* rhs__p); // sub_140f8fdc0
};
