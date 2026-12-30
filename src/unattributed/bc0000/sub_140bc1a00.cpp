// name: ProcessEntryArrayWithLookup  // src: GUESS (confidence: low) (loops array at +0x10 with count at +0x20, does a keyed lookup per entry, then virtual slot 1 on each)
// sub_140bc1a00: iterate array at a1+0x10 (count at a1+0x20), call sub_140bc21e0 per entry, then vcall slot 1 with (result==-1).

namespace {
// Struct_140bc1a00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc1a00_self {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned char channels[0x1];  // 28 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1a00_self) == 0x30, "Struct_140bc1a00_self layout");
}
extern "C" int FindAnimationGraphChannel(void*, void*, int, void*);  // 140bc21e0

extern "C" long long sub_140bc1a00(Struct_140bc1a00_self* self /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (medium) entry count at +0x20
    long long lastResult = count;  // src: GUESS (medium) returned when the loop does not run
    if (count) {
        char** entry = (char**)self->entries;  // src: GUESS (medium) array base at +0x10
        char** end = entry + count;  // src: GUESS (medium) one past last entry
        if (entry != end) {
            char* ctx = (char*)&self->channels;  // src: GUESS (low) sub-object passed to sub_140bc21e0
            do {
                char outByte;  // src: GUESS (low) out-parameter for sub_140bc21e0
                bool notFound = FindAnimationGraphChannel(ctx, *entry + 0x10, 0, &outByte) == -1;  // src: GUESS (medium) true when lookup returns -1
                lastResult = (*(long long (**)(void*, bool))(*(char**)*entry + 8))(*entry, notFound);
                ++entry;
            } while (entry != end);
        }
    }
    return lastResult;  // src: GUESS (low)
}
