// BGSStoryEventMember -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSStoryEventMember.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSStoryEventMember {
    __declspec(noinline) unsigned* Construct_140533d10(unsigned aeType /* name src: FO4_PDB */, void* apName__p, void* apUniqueID__p); // sub_140533d10
    SKD_METHOD char* QName();                           // sub_140533d70
};
