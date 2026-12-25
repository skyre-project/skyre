// BSHash -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSHash.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSHash {
    SKD_METHOD void* Construct_140ec4230(const char* apString /* name src: FO4_PDB */, int aeProcess /* name src: FO4_PDB */); // sub_140ec4230
    static SKD_METHOD void Create(unsigned char* name /* src: GUESS (high) */, void* ext__p, void* hash__p); // sub_140ec4350
    static SKD_METHOD void MakeDirAndFile(const char* path /* src: GUESS (high) */, void* hash__p, void* opt /* src: GUESS (low) */); // sub_140ec44d0
};
