// name: GFxGlyphRasterCache::releaseTextures_Only  // src: GUESS (confidence: low) (takes the handler off each texture and drops it)
#include <intrin.h>

namespace {
// Struct_140ea22c0_p_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140ea22c0_p_b {
    unsigned char _pad_0[0x58];
    void* texture;                        // 58  src: GUESS (medium)
    unsigned char handlerNode[0x18];          // 60  src: GUESS (low)
    unsigned int unk78;                 // 78
};
}

namespace {
// Struct_140ea22c0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea22c0_rc {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea22c0_rc) == 0x10, "Struct_140ea22c0_rc layout");
}

namespace {
// Struct_140ea22c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea22c0_p {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea22c0_p) == 0xC, "Struct_140ea22c0_p layout");
}

// Iterates the element array at self+0x58 (stride 0x28, count at +8): releases each held object and clears per-element state.
extern "C" void sub_140ea22c0(Struct_140ea22c0_p* p) {
    unsigned i = 0;
    while (i < p->count) {
        size_t idx = (size_t)i * 5;
        void* obj = ((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->texture;
        if (obj) {
            (*(void (**)(void*, void*))(*(char**)obj + 0x58))(obj, (char*)&((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->handlerNode[0]);
            Struct_140ea22c0_rc* rc = (Struct_140ea22c0_rc*)*(char**)&((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->texture;
            long old = _InterlockedExchangeAdd((volatile long*)&rc->refCount, -1);
            if (old == 1) {
                if (rc)
                    (*(void (**)(void*, int))(rc->vtbl))(rc, 1);
            }
            ((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->texture = 0;
        }
        *(unsigned*)&((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->unk78 = 0;
        i++;
    }
}
