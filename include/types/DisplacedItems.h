// DisplacedItems -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/DisplacedItems.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct DisplacedItems {
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (high) */);    // sub_1406dda60
    SKD_METHOD void AddDisplacedItem(long long handle /* src: GUESS (low) */, BaseExtraList* ref /* src: GUESS (medium) */, long long value /* src: GUESS (low) */); // sub_1406dde60
};
