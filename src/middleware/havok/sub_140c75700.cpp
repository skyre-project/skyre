// name: hkBinaryPackfileWriter::fillSectionHeaders  // src: GUESS (confidence: medium) (makes one 0x30-byte header for each known section, cleared, and copies its name; save calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c75700: grow/zero a 0x30-stride record array in a2, then init each entry's name from a1's table.
#include "types/hkBinaryPackfileWriter.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140c75700_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c75700_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140c75700_unk00_el) == 0x30, "Struct_140c75700_unk00_el layout");
}

namespace {
// Struct_140c75700_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c75700_a2 {
    unsigned char _pad_0[0x8];
    unsigned char sectionHeaders[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int headerCapacity;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c75700_a2) == 0x18, "Struct_140c75700_a2 layout");
}

namespace {
// Struct_140c75700_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c75700_v2 {
    Struct_140c75700_unk00_el* entries;   // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c75700_v2) == 0x10, "Struct_140c75700_v2 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" unsigned int sub_140c76590(char* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c75700(hkBinaryPackfileWriter* self, Struct_140c75700_a2* object /* src: GUESS (low) */) {
    Struct_140c75700_v2* unk08 = (Struct_140c75700_v2*)&object->sectionHeaders;
    int capacity = object->headerCapacity & 0x3FFFFFFF;
    int size = self->knownSections.size;
    if (capacity < size) {
        int doubledCapacity = 2 * capacity;
        int reloadedSize = self->knownSections.size;
        if (size < doubledCapacity)
            reloadedSize = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk08, reloadedSize, 0x30);
    }
    long long firstIdx = unk08->count;
    char* unk00 = (char*)(unk08->entries)[firstIdx].unk00;
    if (size - (int)firstIdx > 0) {
        int remaining = size - (int)firstIdx;
        do {
            if (unk00)
                hkString_memSet(unk00, nullptr, (char*)(unsigned long long)8u);
            unk00 += 0x30;
            --remaining;
        } while (remaining);
    }
    unk08->count = size;
    unsigned int tableBytes = sub_140c76590((char*)unk08);
    hkString_memSet((char*)unk08->entries, (char*)(unsigned long long)0xFFFFFFFFu, (char*)(unsigned long long)tableBytes);
    int index = 0;
    if (self->knownSections.size > 0) {
        long long offset = 0;
        do {
            hkString_strNcpy((char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)unk08->entries)[index++],
                             *(char**)((char*)self->knownSections.data + offset),
                             (char*)(unsigned long long)0x13u);
            offset += 8;
        } while (index < self->knownSections.size);
    }
    return unk08->entries;
}
