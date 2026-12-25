// MagicItemCreationHelpers -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/MagicItemCreationHelpers.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;
// a namespace in the original
struct TESNPC;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct MagicItemCreationHelpers {
    static SKD_METHOD void SaveCreatedItem(BGSSaveGameBuffer* self, void* data__p);     // sub_14063ffa0
    static SKD_METHOD void DestroyCreatedItem(void* container__p, unsigned int index /* src: GUESS (medium) */); // sub_140640400
    static SKD_METHOD TESNPC* CreateNewPotion(TESForm* self_ /* src: GUESS (low) */, unsigned char variant /* src: GUESS (low) */); // sub_140640180
};
