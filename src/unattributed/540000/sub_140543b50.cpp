// name: ReleaseEntryArray  // src: GUESS (confidence: low) (walks entries at +0x30 freeing live buffers, resets counts at +0x18/+0x1c, clears a global; called f)
// sub_140543b50: walk entry array at +0x30 (stride 0x18), release live entries, reset counts, clear DAT_1431e09f8.

// Opaque_140543b50_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140543b50_data;

namespace {
// Struct_140543b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140543b50_self {
    unsigned char _pad_0[0x10];
    unsigned char entryMap[0x4];           // 10  src: GUESS (low)
    int capacity;                          // 14  src: GUESS (medium)
    int freeCount;                          // 18  src: GUESS (medium)
    int freeIndex;                          // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    void* entries;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140543b50_self) == 0x38, "Struct_140543b50_self layout");
}
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140543b50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140543b50_entry {
    unsigned char _pad_0[0x8];
    void* mappedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140543b50_entry) == 0x18, "Struct_140543b50_entry layout");
}
extern "C" void sub_140544640(void*);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long BSTArray_Destroy_448d0(void*);  // 1405448d0
extern "C" long long DAT_1431e09f8;

extern "C" long long sub_140543b50(Struct_140543b50_self* self /* src: GUESS (medium) */) {
    Struct_140543b50_entry* entry = (Struct_140543b50_entry*)self->entries;  // src: GUESS (medium) current array entry
    int remaining;  // src: GUESS (medium) entries left to visit
    if (entry) {
        remaining = self->capacity;
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    Opaque_140543b50_data* data = (Opaque_140543b50_data*)entry->mappedValue;  // src: GUESS (medium) owned buffer
                    if (data) {
                        sub_140544640(data);
                        ((void (*)(void*, int))operator_delete_sized)(data, 0x18);
                    }
                    entry->next = 0;
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (remaining);
            remaining = self->capacity;
        }
    } else {
        self->capacity = 0;
        remaining = 0;
    }
    self->freeCount = remaining;
    self->freeIndex = remaining;
    long long result = BSTArray_Destroy_448d0(&self->entryMap);  // src: GUESS (low) return of helper
    g_AnimationSetDataSingleton_ctor_ptr = 0;
    return result;
}
