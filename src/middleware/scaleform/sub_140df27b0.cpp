// name: GFxLoader_HasTagLoader  // src: GUESS (confidence: medium) (whether the table of tag loaders has a function for a tag number: 0 to 0x54 or 1000 to 1009)
// sub_140df27b0: returns whether an owner has a handler table and whether the entry for an index is filled. Indices below 0x55 use the first table; 0x3E8 to 0x3F1 use the second table; everything else is false.
#include "global_names.h"  // global names

namespace {
// Struct_140df27b0_owner: the part of the owner this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_140df27b0_owner {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08  null = no table
};
static_assert(sizeof(Struct_140df27b0_owner) == 0x10, "Struct_140df27b0_owner layout");
}

// First handler table, indexed directly by the id below 0x55; src: GUESS (medium) (address name, contents are pointers)
extern "C" void* DAT_1420ce060[];
// Second handler table, indexed by id minus 0x3E8, ten entries; src: GUESS (medium) (address name, contents are pointers)
extern "C" void* DAT_1420ce310[];

extern "C" bool sub_140df27b0(Struct_140df27b0_owner* owner /* src: GUESS (high) */, unsigned int id /* src: GUESS (high) */) {
    if (!owner->unk08)
        return false;
    if (id < 0x55)
        return GFx_SWF_TagLoaderTable[id] != nullptr;
    const unsigned int slot = id - 0x3E8;
    if (slot <= 9)
        return g_GFx_ApplyAlphaBleed_data[slot] != nullptr;
    return false;
}
