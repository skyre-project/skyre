// name: GFxGlyphRasterCache::releaseTextures_Only  // src: GUESS (confidence: low) (takes the handler off each texture and drops it)
#include <intrin.h>

namespace {
// Struct_140ea22c0_p_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140ea22c0_p_b {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    unsigned char unk60[0x18];          // 60
    unsigned int unk78;                 // 78
};
}

namespace {
// Struct_140ea22c0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea22c0_rc {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea22c0_rc) == 0x10, "Struct_140ea22c0_rc layout");
}

namespace {
// Struct_140ea22c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea22c0_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140ea22c0_p) == 0xC, "Struct_140ea22c0_p layout");
}

// Iterates the element array at self+0x58 (stride 0x28, count at +8): releases each held object and clears per-element state.
extern "C" void sub_140ea22c0(Struct_140ea22c0_p* p) {
    unsigned i = 0;
    while (i < p->unk08) {
        size_t idx = (size_t)i * 5;
        void* obj = ((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->unk58;
        if (obj) {
            (*(void (**)(void*, void*))(*(char**)obj + 0x58))(obj, (char*)&((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->unk60[0]);
            Struct_140ea22c0_rc* rc = (Struct_140ea22c0_rc*)*(char**)&((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->unk58;
            long old = _InterlockedExchangeAdd((volatile long*)&rc->unk08, -1);
            if (old == 1) {
                if (rc)
                    (*(void (**)(void*, int))(rc->unk00))(rc, 1);
            }
            ((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->unk58 = 0;
        }
        *(unsigned*)&((Struct_140ea22c0_p_b*)(&((unsigned long long*)p)[idx]))->unk78 = 0;
        i++;
    }
}
