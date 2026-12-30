// name: bnet::FixedVector<bnet::Catalog::Price>::Destroy_Inline  // src: GUESS (confidence: medium) (Destroys each 0x380-byte element of an array (count at +0x18, data at +0x48): member vectors freed, flags cleared)
// Destroys each 0x380-byte element of an array (count at +0x18, data at +0x48): member vectors freed, flags cleared.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414773c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414773c0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char count[0x30];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char elements[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414773c0_a1) == 0x50, "Struct_1414773c0_a1 layout");
}

extern "C" void bnet_FixedVector_0x60_clear(void*);  // 141274470
extern "C" void std_Destroy_range_64ee0(void*, void*, void*);  // 141264ee0
extern "C" void std_Destroy_range_0x910(void*, void*, void*);  // 141264fd0
extern "C" void sub_1413fbc70(void*);
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

__forceinline void FreeMem(void* p) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(p);
}

struct VecA {
    void* b;
    void* e;
    void* c;
    __forceinline ~VecA() {
        if (b) {
            std_Destroy_range_64ee0(b, e, this);
            FreeMem(b);
            b = 0;
            e = 0;
            c = 0;
        }
    }
};

struct X : VecA {
    __forceinline ~X() { bnet_FixedVector_0x60_clear(this); }
};

struct VecB {
    void* b;
    void* e;
    void* c;
    __forceinline ~VecB() {
        if (b) {
            std_Destroy_range_0x910(b, e, this);
            FreeMem(b);
            b = 0;
            e = 0;
            c = 0;
        }
    }
};

struct VecC {
    void* b;
    void* e;
    void* c;
    __forceinline ~VecC() {
        if (b) {
            FreeMem(b);
            b = 0;
            e = 0;
            c = 0;
        }
    }
};

struct Opt {
    char f;
    __forceinline ~Opt() {
        if (f) f = 0;
    }
};

struct Y {
    char d[0xE0];
    __forceinline ~Y() { sub_1413fbc70(this); }
};

struct Elem {
    VecC v0;  // 0x000
    char pad0[0xF8 - 0x18];
    VecB v1;  // 0x0F8
    char pad1[0x128 - 0x110];
    Opt o1;  // 0x128
    char pad2[0x134 - 0x129];
    Opt o2;  // 0x134
    char pad3[0x138 - 0x135];
    Y y;                                // 0x138
    X x;                                // 0x218
    char pad4[0x380 - 0x230];
};

}

extern "C" void sub_1414773c0(Struct_1414773c0_a1* self /* src: GUESS (high) */) {
    Elem* elems = (Elem*)&self->elements;
    for (size_t i = 0; i < *(size_t*)&self->count; ++i)
        elems[i].Elem::~Elem();
}
