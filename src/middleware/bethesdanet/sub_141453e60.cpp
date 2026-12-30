// name: bnet::FixedVector<bnet::Catalog::PriceInfo>::Destroy_Inline_141453e60  // src: GUESS (confidence: medium) (Destroys inline 0x298-byte elements of container a1)
// Destroys inline 0x298-byte elements of container a1.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141453e60_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141453e60_cur_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141453e60_cur_2) == 0x30, "Struct_141453e60_cur_2 layout");
}

namespace {
// Struct_141453e60_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141453e60_cur {
    unsigned char _pad_0[0x8];
    unsigned long long end;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x270];
    unsigned char unk280;  // 280
    unsigned char _pad_281[0x17];
};
static_assert(sizeof(Struct_141453e60_cur) == 0x298, "Struct_141453e60_cur layout");
}

namespace {
// Struct_141453e60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141453e60_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long count;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char entries[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141453e60_a1) == 0x38, "Struct_141453e60_a1 layout");
}

extern "C" void std_vector_dtor_73040(long long self);  // 141473040

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct ScopeEH {
    void* p;
    ~ScopeEH() {
        if (p) g_bnet_ModDetails_dtor_ptr(p);
    }
};
}

extern "C" void sub_141453e60(Struct_141453e60_a1* self /* src: GUESS (high) */) {
    ScopeEH eh{nullptr};
    uint64_t i = 0;
    if (self->count > 0) {
        Struct_141453e60_cur* cur = (Struct_141453e60_cur*)&self->entries;
        do {
            if (cur->unk280 != 0) {
                cur->unk280 = 0;
            }
            std_vector_dtor_73040((long long)((Struct_141453e60_cur_2*)cur)->unk28);
            void* ptr = *(void**)((char*)cur - 8);
            if (ptr != nullptr) {
                if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != nullptr) {
                    g_bnet_ModDetails_dtor_ptr(ptr);
                }
                *(uint64_t*)((char*)cur - 8) = 0;
                *(uint64_t*)cur = 0;
                cur->end = 0;
            }
            ++i;
            ++cur;
        } while (i < self->count);
    }
}
