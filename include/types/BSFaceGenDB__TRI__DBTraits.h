// BSFaceGenDB__TRI__DBTraits -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/facegen/BSFaceGenDB__TRI__DBTraits.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140428120;  // classhdr: method type
struct Struct_14042d8f0;  // classhdr: method type
struct BSFaceGenDB__TRI__DBTraits {
    static SKD_METHOD void Create(void* arspStream__p, const char *apNameText /* name src: FO4_PDB */, Struct_140428120* arArgs /* name src: FO4_PDB */, volatile long **arspTriData /* name src: FO4_PDB */); // sub_140427a20
    static SKD_METHOD bool IsReleasable(Struct_14042d8f0* self, void* ref__p); // sub_140427c80
};
