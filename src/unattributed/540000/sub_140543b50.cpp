// name: ReleaseEntryArray  // src: GUESS (confidence: low) (walks entries at +0x30 freeing live buffers, resets counts at +0x18/+0x1c, clears a global; called f)
// sub_140543b50: walk entry array at +0x30 (stride 0x18), release live entries, reset counts, clear DAT_1431e09f8.

// Opaque_140543b50_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140543b50_data;

namespace {
// Struct_140543b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140543b50_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x4];           // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x10];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140543b50_self) == 0x38, "Struct_140543b50_self layout");
}
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140543b50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140543b50_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140543b50_entry) == 0x18, "Struct_140543b50_entry layout");
}
extern "C" void sub_140544640(void*);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long BSTArray_Destroy_448d0(void*);  // 1405448d0
extern "C" long long DAT_1431e09f8;

extern "C" long long sub_140543b50(Struct_140543b50_self* self /* src: GUESS (medium) */) {
    Struct_140543b50_entry* entry = (Struct_140543b50_entry*)self->unk30;  // src: GUESS (medium) current array entry
    int remaining;  // src: GUESS (medium) entries left to visit
    if (entry) {
        remaining = self->unk14;
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    Opaque_140543b50_data* data = (Opaque_140543b50_data*)entry->unk08;  // src: GUESS (medium) owned buffer
                    if (data) {
                        sub_140544640(data);
                        ((void (*)(void*, int))operator_delete_sized)(data, 0x18);
                    }
                    entry->unk10 = 0;
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (remaining);
            remaining = self->unk14;
        }
    } else {
        self->unk14 = 0;
        remaining = 0;
    }
    self->unk18 = remaining;
    self->unk1C = remaining;
    long long result = BSTArray_Destroy_448d0(&self->unk10);  // src: GUESS (low) return of helper
    g_AnimationSetDataSingleton_ctor_ptr = 0;
    return result;
}
