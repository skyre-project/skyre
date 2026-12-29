// BSSystemDir -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsresource/BSSystemDir.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140ec0af0;  // classhdr: method type
struct Struct_14060a920;  // classhdr: method type
struct BSSystemDir {
    SKD_METHOD Struct_140ec0af0* Construct_140ec0af0(const char* path); // sub_140ec0af0
    static SKD_METHOD bool MakePartialDirPath(char* path /* src: GUESS (medium) */, long long startOffset /* src: GUESS (medium) */); // sub_140ec0b50
    SKD_METHOD unsigned NextEntry(bool* done /* src: GUESS (medium) (no more files flag) */); // sub_140ec0ce0
    SKD_METHOD int DoOpen(const char* path);            // sub_140ec0db0
    static SKD_METHOD unsigned int MakeDir_c0d80(Struct_14060a920* arg /* src: GUESS (low) */); // sub_140ec0d80
};
