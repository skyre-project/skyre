// name: GFxAmpMovieInstructionStats::operator*=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.742; declared GFxAmpMovieInstructionStats & GFxAmpMovieInstructionStats::operator*=(unsigned int))
#include "types/GFxAmpMovieInstructionStats.h"
#include <stdint.h>

namespace {
// Struct_140e58af0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e58af0_entry {
    unsigned char _pad_0[0x20];
    char* records;                        // 20  src: GUESS (medium)
    unsigned long long recordCount;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e58af0_entry) == 0x30, "Struct_140e58af0_entry layout");
}

namespace {
// Struct_140e58af0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e58af0_base {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    unsigned long long entryCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e58af0_base) == 0x20, "Struct_140e58af0_base layout");
}

// Scales the second 8-byte field of each 16-byte record in every entry's array by a scalar.
extern "C" void* sub_140e58af0(GFxAmpMovieInstructionStats* owner /* src: GUESS (medium) */, unsigned int scale /* src: GUESS (medium) */) {
    Struct_140e58af0_base* base = (Struct_140e58af0_base*)owner;  // src: GUESS (medium)
    for (unsigned long long index = 0; index < base->entryCount; ++index) {  // src: GUESS (medium)
        unsigned long long processed = 0;  // src: GUESS (medium)
        Struct_140e58af0_entry* entry = (Struct_140e58af0_entry*)((char**)base->entries)[index];  // src: GUESS (medium)
        if (entry->recordCount) {
            unsigned long long byteOffset = 0;  // src: GUESS (medium)
            do {
                byteOffset += 0x10;
                ++processed;
                *(unsigned long long*)(entry->records + byteOffset - 8) *= scale;
            } while (processed < entry->recordCount);
        }
    }
    return owner;  // src: GUESS (low)
}
