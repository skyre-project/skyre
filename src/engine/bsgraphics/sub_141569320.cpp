// name: BSShaderProperty::GetRenderPassCount  // src: GUESS (confidence: medium) (counts array entries filtered by a flag and an id; its caller GetRenderPasses consumes that count)
// Calls sub_141569780 on the object, then counts array entries passing the validity/flag filter.
#include "types/BSShaderLightData.h"
#include "skd_ints.h"
struct BSShaderLightData;

namespace {
// Struct_141569320_entry_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141569320_entry::unk48; class not known)
struct Struct_141569320_entry_unk48 {
    unsigned char _pad_0[0xF4];
    unsigned char unkF4;  // F4
};
static_assert(sizeof(Struct_141569320_entry_unk48) == 0xF5, "Struct_141569320_entry_unk48 layout");
}

namespace {
// Struct_141569320_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141569320_entry {
    unsigned char _pad_0[0x48];
    Struct_141569320_entry_unk48* light;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0xC];
    unsigned int lightIndex;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_141569320_entry) == 0x60, "Struct_141569320_entry layout");
}
extern "C" long long sub_141569780(BSShaderLightData* self);

extern "C" int sub_141569320(BSShaderLightData* self /* src: GUESS (medium) */) {
    sub_141569780(self);
    unsigned int count = self->flags;  // src: GUESS (medium) count at +0x10
    int result = 0;  // src: GUESS (medium) running tally of passing entries
    if (count) {
        char** entries = (char**)self->lightList;  // src: GUESS (medium) pointer to the entry array
        s64 remaining = count;  // src: GUESS (high) loop counter
        do {
            Struct_141569320_entry* entry = (Struct_141569320_entry*)*entries;  // src: GUESS (medium) current entry
            // Skip null entries and entries whose id at +0x5c is 0xFF; count only if the flag byte at +0xF4 of the +0x48 target is clear.
            if (entry && entry->lightIndex != 0xFF &&
                (entry->light->unkF4 & 1) == 0)
                result = result + 1;
            ++entries;
            --remaining;
        } while (remaining);
    }
    return result;
}
