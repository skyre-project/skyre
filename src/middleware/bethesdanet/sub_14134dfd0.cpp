// name: std::vector<0xE0>::~vector  // src: GUESS (confidence: high) (destroy array of 0xE0-byte records (3 owned ptrs each) via global free hook, free array, zero {begin,end,cap})
// sub_14134dfd0: destroy array of 0xE0-byte records (3 owned ptrs each) via global free hook, free array, zero {begin,end,cap}.
#include "global_names.h"  // global names

namespace {
// Struct_14134dfd0_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14134dfd0_e {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x30];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x38];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    unsigned char _pad_B0[0x30];
};
static_assert(sizeof(Struct_14134dfd0_e) == 0xE0, "Struct_14134dfd0_e layout");
}
typedef void (*FreeFn)(void*);
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
__forceinline void rel_hook(void* p) {
    if (g_bnet_ModDetails_dtor_pItem) {
        FreeFn f = g_bnet_ModDetails_dtor_ptr;
        if (f) f(p);
    }
}

struct TripleGuard {
    void** a;
    ~TripleGuard() {
        a[0] = 0;
        a[1] = 0;
        a[2] = 0;
    }
};
}

extern "C" void sub_14134dfd0(void** vectorHeader /* src: GUESS (medium) */) {
    if (!vectorHeader[0]) return;
    TripleGuard g{vectorHeader};
    char* base = (char*)vectorHeader[0];
    char* end = (char*)vectorHeader[1];
    if (base != end) {
        Struct_14134dfd0_e* e = (Struct_14134dfd0_e*)base;
        do {
            if (e) {
                void* x = e->unk98;
                if (x) rel_hook(x);
                e->unk98 = 0;
                e->unkA0 = 0;
                e->unkA8 = 0;

                void* y = e->unk48;
                if (y) rel_hook(y);
                e->unk48 = 0;
                e->unk50 = 0;
                e->unk58 = 0;

                void* z = *(void**)e;
                if (z) rel_hook(z);
                *(void**)e = 0;
                e->end = 0;
                e->capacityEnd = 0;
            }
            ++e;
        } while ((char*)e != end);
    }
    rel_hook(vectorHeader[0]);
}
