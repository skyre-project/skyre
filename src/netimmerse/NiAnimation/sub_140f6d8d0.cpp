// name: LoadRecordArray  // src: GUESS (confidence: low) (allocates 0x58-byte records via operator new[], then reads count/type/data triples from loader->stre)
// sub_140f6d8d0: allocate and deserialize an array of 0x58-byte records
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "ni_stream_binary.h"
struct MemoryManager;

extern "C" char* NiEulerRotKey_ctor(void* self);  // 140f60860
extern "C" void EmptyFunction_608c0(void* a1);  // 140f608c0

extern "C" unsigned char DAT_14331eb80[];
extern "C" void* (*DAT_14331de00[])(void*, unsigned int);

namespace {

// The read routine is a function-pointer FIELD of the stream at +0x10 (retail: call [rbx+0x10]), not a vtable slot.

struct Loader {
    char pad0[0x298];
    NiBinaryStream* stream;  // src: GUESS (medium)
};

struct Item {
    char pad0[0x14];
    unsigned int counts[3];
    int types[3];
    unsigned char flags[3];
    char pad2f[1];
    void* data[3];
    char pad48[0x10];

    Item() {
        NiEulerRotKey_ctor(this);
    }
    ~Item() {
        EmptyFunction_608c0(this);
    }

    static void* operator new[](size_t size) {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    static void operator delete[](void*, size_t) noexcept {}
};

}  // namespace

extern "C" void* sub_140f6d8d0(Loader* loader /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    Item* items = new Item[count];  // src: GUESS (medium)
    if (!count) {
        return items;  // src: GUESS (low)
    }

    Item* cur = items;  // src: GUESS (medium)
    size_t remaining = count;  // src: GUESS (medium)
    do {
        for (int i = 0; i < 3; ++i) {
            NiStreamLoadBinary(*loader->stream, cur->counts[i]);
            if (cur->counts[i] > 0) {
                int typeId;  // src: GUESS (medium)
                NiStreamLoadBinary(*loader->stream, typeId);
                s64 typeIndex = typeId;  // src: GUESS (medium)
                cur->types[i] = typeIndex;
                cur->flags[i] = NiAnimationKey_ms_keysizes[typeIndex];
                cur->data[i] = g_NiUVData_LoadBinary_data[typeIndex](loader, cur->counts[i]);
            }
        }
        ++cur;
        --remaining;
    } while (remaining);

    return items;  // src: GUESS (low)
}
