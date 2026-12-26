// BSArchive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSArchive.h
#include "types/BSArchive.h"
#include "skd_ints.h"
// BSResource: true if addr lies inside any of the 0x18-byte range records (base at +0x10, count at +8, 16-byte elems).
// Records come from the array pointer at self+0x28, count at self+0x10.
namespace {
}
struct Range {
    long long pad;
    unsigned int count;
    unsigned int pad2;
    unsigned long long base;
};

// sub_140ec4a40  name: BSArchive::IsFileEntryInArchive  // src: FO4_PDB (BSArchive::IsFileEntryInArchive, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.724), agrees with candidate rank 1)
char BSArchive::IsFileEntryInArchive(u64 addr /* src: GUESS (medium) address being tested */) {
    SKD_FN(140ec4a40);
    BSArchive* self = this;
    unsigned int rangeCount = self->folderCount;  // src: GUESS (medium) range records count
    u64 idx = 0;  // src: GUESS (medium) current range index
    if (!rangeCount)
        return 0;
    Range* ranges = (Range*)self->directories;  // src: GUESS (medium) range record array
    while (true) {
        u64 base = ranges[idx].base;  // src: GUESS (confidence: low) (read off the code: base -> u64)
        if (addr >= base && addr < base + 0x10ull * ranges[idx].count)
            break;
        idx = (unsigned int)(idx + 1);
        if ((unsigned int)idx >= rangeCount)
            return 0;
    }
    return 1;
}
