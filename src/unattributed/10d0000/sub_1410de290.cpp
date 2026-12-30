// name: ReleaseEntryAndItemArrays  // src: GUESS (confidence: medium) (releases two arrays at +0x30/+0x40 via per-element calls, zeroes counts, sets TLS alloc tag 0x36)
// Releases elements in two arrays on the object and resets their counts under TLS alloc tag 0x36
#include <stdint.h>

namespace {
// Struct_1410de290_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410de290_self {
    unsigned char _pad_0[0x10];
    unsigned char entityListener[0x8];           // 10  src: GUESS (medium)
    unsigned char phantomListener[0x18];          // 18  src: GUESS (medium)
    void* entries;                        // 30  src: GUESS (low)
    int entryCount;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    void* items;                        // 40  src: GUESS (low)
    int itemCount;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1410de290_self) == 0x50, "Struct_1410de290_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void hkpEntity_removeEntityListener(char* s, void* key);  // 140b4aca0
extern "C" void hkpPhantom_removePhantomListener(void* item, void* key);  // 140b6f620

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" void sub_1410de290(Struct_1410de290_self* self /* src: GUESS (medium) */) {
    TagScope scope(0x36);

    int entryCount = self->entryCount;  // src: GUESS (medium)
    for (int i = 0; i < entryCount; ++i) {
        char** entries = (char**)self->entries;  // src: GUESS (medium)
        hkpEntity_removeEntityListener(entries[i], &self->entityListener);
    }
    self->entryCount = 0;

    int itemCount = self->itemCount;  // src: GUESS (medium)
    for (int i = 0; i < itemCount; ++i) {
        void** items = (void**)self->items;  // src: GUESS (medium)
        hkpPhantom_removePhantomListener(items[i], &self->phantomListener);
    }
    self->itemCount = 0;
}
