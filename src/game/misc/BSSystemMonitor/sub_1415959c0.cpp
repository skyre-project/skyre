// name: BSSystemMonitor::InitEntryTable  // src: GUESS (confidence: low) (zeroes 64 fixed 0x130-byte entries after a 0x10-byte header, sets size field 0x4C10)
// sub_1415959c0: initializes a 0x4C10-byte container with a 0x10-byte header and 64 0x130-byte entries.
#include <stdint.h>
#include <string.h>
#include <intrin.h>

namespace {
// Struct_1415959c0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415959c0_base {
    unsigned int unk00;                 // 00
    unsigned int totalSize;                 // 04  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned char entries[0x1];           // 10 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415959c0_base) == 0x18, "Struct_1415959c0_base layout");
}

namespace {
struct Entry {
    char buf[0x100];
    uint64_t f100;
    uint32_t f108;
    uint64_t f110;
    uint64_t f118;
    uint64_t f120;
    uint32_t f128;
};
}

extern "C" void* sub_1415959c0(Struct_1415959c0_base* container /* src: GUESS (medium) */) {
    Struct_1415959c0_base* base = container;  // src: GUESS (low)
    base->totalSize = 0x4C10;  // total container size
    base->unk08 = 0x27;
    base->unk00 = 1;

    Entry* entries = (Entry*)&base->entries;  // entries follow the 0x10-byte header (src: GUESS (low))
    for (int i = 0; i < 0x40; ++i) {  // 64 entries
        entries[i].f100 = 0;
        entries[i].f108 = 0;
        entries[i].f110 = 0;
        entries[i].f118 = 0;
        entries[i].f120 = 0;
        entries[i].f128 = 0;
        _ReadWriteBarrier();
        memset(entries[i].buf, 0, 0x100);
    }
    return container;  // src: GUESS (low)
}
