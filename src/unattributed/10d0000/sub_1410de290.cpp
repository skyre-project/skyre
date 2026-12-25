// name: ReleaseEntryAndItemArrays  // src: GUESS (confidence: medium) (releases two arrays at +0x30/+0x40 via per-element calls, zeroes counts, sets TLS alloc tag 0x36)
// Releases elements in two arrays on the object and resets their counts under TLS alloc tag 0x36
#include <stdint.h>

namespace {
// Struct_1410de290_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410de290_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10
    unsigned char unk18[0x18];          // 18
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                        // 40
    int unk48;                          // 48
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

    int entryCount = self->unk38;  // src: GUESS (medium)
    for (int i = 0; i < entryCount; ++i) {
        char** entries = (char**)self->unk30;  // src: GUESS (medium)
        hkpEntity_removeEntityListener(entries[i], &self->unk10);
    }
    self->unk38 = 0;

    int itemCount = self->unk48;  // src: GUESS (medium)
    for (int i = 0; i < itemCount; ++i) {
        void** items = (void**)self->unk40;  // src: GUESS (medium)
        hkpPhantom_removePhantomListener(items[i], &self->unk18);
    }
    self->unk48 = 0;
}
