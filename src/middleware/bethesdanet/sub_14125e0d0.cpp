// name: BSPlatform::BSUserContent::RemoveScreenshot  // src: GUESS (confidence: low) (Removes the entry whose name matches a2's name from the ref-counted array at self+0x228, then releases a2[1])
// Removes the entry whose name matches a2's name from the ref-counted array at self+0x228, then releases a2[1].
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125e0d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e0d0_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125e0d0_base) == 0x10, "Struct_14125e0d0_base layout");
}

namespace {
// Struct_14125e0d0_pp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14125e0d0_pp {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125e0d0_pp) == 0x18, "Struct_14125e0d0_pp layout");
}

namespace {
// Struct_14125e0d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e0d0_self {
    unsigned char _pad_0[0x228];
    char* unk228;  // 228
    unsigned char _pad_230[0x8];
    unsigned int unk238;  // 238
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_14125e0d0_self) == 0x240, "Struct_14125e0d0_self layout");
}

extern "C" char DAT_141b58020[];
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
    volatile long wk;
};

__forceinline void ReleaseRc(RcObj* r) {
    if (r && _InterlockedExchangeAdd(&r->rc, -1) == 1) {
        (*(void (**)(void*))(*(char**)r))(r);
        if (_InterlockedExchangeAdd(&r->wk, -1) == 1)
            (*(void (**)(void*))(*(char**)r + 8))(r);
    }
}
}

extern "C" void sub_14125e0d0(Struct_14125e0d0_self* self, void** a2) {
    unsigned int n = self->unk238;
    char* cur = n ? self->unk228 : 0;
    for (;;) {
        char* end = n ? self->unk228 + 0x10 * n : 0;
        if (cur == end)
            break;
        char* v7 = str_Empty_19;
        char* t = *(char**)(*(char**)cur + 0x98);
        if (t)
            v7 = t;
        char* v8 = str_Empty_19;
        t = *(char**)((char*)*a2 + 0x98);
        if (t)
            v8 = t;
        if (v7 == v8) {
            Struct_14125e0d0_base* base = (Struct_14125e0d0_base*)self->unk228;
            long long idx = (cur - (char*)base) >> 4;
            if (n == 1) {
                if (base) {
                    RcObj** pp = (RcObj**)&base->unk08;
                    unsigned int k = 1;
                    do {
                        RcObj* r = *pp;
                        ReleaseRc(r);
                        pp = (RcObj**)((Struct_14125e0d0_pp*)pp)->unk10;
                        --k;
                    } while (k);
                    self->unk238 = 0;
                }
            } else {
                ReleaseRc(*(RcObj**)((char*)base + 0x10 * (unsigned int)idx + 8));
                BSTArrayBase_MoveItems(&self->unk238, self->unk228, idx, (int)idx + 1,
                                       (int)self->unk238 - (int)idx - 1, 0x10);
                --*(int*)&self->unk238;
            }
            break;
        }
        cur += 0x10;
    }
    ReleaseRc((RcObj*)a2[1]);
}
