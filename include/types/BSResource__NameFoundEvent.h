// BSResource::NameFoundEvent: sent for every file name that the search through a directory or an archive finds.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSResource__Location;

struct BSResource__NameFoundEvent {
    const char* path;                // 00  src: GUESS (high) (the text that is normalized and cached)
    const clib::BSResource__ID* id;  // 08  src: GUESS (high) (its last field is the CRC of the directory)
    BSResource__Location* location;  // 10  src: GUESS (medium) (goes to Manager::AddOp, whose parameter is a BSResource::Location)
};
static_assert(sizeof(BSResource__NameFoundEvent) == 0x18, "BSResource__NameFoundEvent layout");
