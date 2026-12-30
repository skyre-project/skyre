// name: bnet::CustomData::Container::Add_Clone  // src: GUESS (confidence: medium) (clones a polymorphic object and inserts a key-value entry into the container)
// sub_141458e60: clones a polymorphic object and inserts a key-value entry into the container
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141458e60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141458e60_a1 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141458e60_a1) == 0x18, "Struct_141458e60_a1 layout");
}

extern "C" void FixedString_Append_58f90(long long* self, long long text);  // 141458f90
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_128_push_back(void* items, void* entry);  // 141459d00
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct UniquePtr {
    long long ptr;
    void (*deleter)(long long);

    __forceinline ~UniquePtr() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct TempEntry {
    long long d0;
    long long d1;
    long long d2;
    long long d3;
    char buf[32];
    long long ptr;
    void (*deleter)(long long);

    __forceinline TempEntry(long long key, long long* src) {
        d0 = 0;
        d2 = 0;
        d3 = 0;
        buf[0] = 0;
        d1 = 0;
        FixedString_Append_58f90(&d0, key);
        ptr = src[0];
        deleter = (void (*)(long long))src[1];
        src[0] = 0;
        src[1] = 0;
    }

    __forceinline ~TempEntry() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = 0;
        if (d0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(d0);
            }
            d0 = 0;
            d1 = 0;
            d2 = 0;
        }
    }
};
}

extern "C" long long sub_141458e60(Struct_141458e60_a1* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, void* value /* src: GUESS (low) */) {
    UniquePtr tmp;
    long long* cloned = (*(long long* (**)(void*, UniquePtr*))(*(unsigned long long*)value + 0x10))(value, &tmp);
    {
        TempEntry entry(key, cloned);
        bnet_FixedVector_bnet_CustomData_Entry_128_push_back(&self->entries, &entry);
    }
    return (long long)self;
}
