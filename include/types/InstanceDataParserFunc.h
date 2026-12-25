// InstanceDataParserFunc -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/InstanceDataParserFunc.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct InstanceDataParserFunc {
    SKD_METHOD const char* GetAliasText(const char* secondaryKey /* src: GUESS (low) */, const char* key /* src: GUESS (medium) */); // sub_14039a790
    SKD_METHOD unsigned long long GetRelationshipText(const char* name1 /* src: GUESS (medium) */, const char* name2 /* src: GUESS (medium) */); // sub_14039a950
};
