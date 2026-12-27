// name: GHashSetBase<GHashNode<GASString,unsigned char>>::setRawCapacity  // src: GUESS (confidence: low) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
#include "types/GMemoryHeap.h"
#include <math.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d3a120_blk_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a120_blk_c {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_140d3a120_blk: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d3a120_blk {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    char* unk18;                        // 18
};
}

namespace {
// Struct_140d3a120_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a120_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d3a120_blk_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d3a120_blk_b {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    char* unk18;                        // 18
};
}

namespace {
// Struct_140d3a120_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a120_x18 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_140d3a120_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3a120_o {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d3a120_o) == 0x14, "Struct_140d3a120_o layout");
}

namespace {
// Struct_140d3a120_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3a120_result {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d3a120_result) == 0x10, "Struct_140d3a120_result layout");
}

namespace {
// Struct_140d3a120_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3a120_v19 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d3a120_v19) == 0x10, "Struct_140d3a120_v19 layout");
}
// sub_140d3a120: clear (a3==0) or reallocate a refcounted 24-byte-entry slot table at *a1 via the MM singleton
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void HashSetBase_AddAlt(void** slot, long long a2, void* p, unsigned int n);  // 140d2fa90
extern "C" GMemoryHeap* DAT_143275ae0;

typedef void* (*AllocFn)(void*, long long, unsigned long long, int*);
typedef void* (*FreeFn)(void*, void*);

extern "C" void* sub_140d3a120(void** a1, long long a2, unsigned long long a3) {
    if (a3 == 0) {
        Struct_140d3a120_result* result = (Struct_140d3a120_result*)*a1;
        if (result) {
            char* blk = (char*)*a1;
            long long off = 0;
            long long n = result->unk08 + 1;
            do {
                if (((Struct_140d3a120_blk*)((char*)blk + off))->unk10 != -2) {
                    Struct_140d3a120_o* o = (Struct_140d3a120_o*)((Struct_140d3a120_blk*)((char*)blk + off))->unk18;
                    if (--o->unk10 == 0) GASStringNode_ReleaseNode((Obj*)o);
                    ((Struct_140d3a120_blk*)((char*)blk + off))->unk10 = -2;
                }
                off += 0x18;
                --n;
            } while (n);
            void* mm = GMemory_pGlobalHeap;
            result = (Struct_140d3a120_result*)(*(FreeFn*)(*(char**)mm + 0x60))(mm, *a1);
            *a1 = 0;
        }
        return result;
    }

    long long v11;
    if (a3 >= 8) {
        float v12 = (float)(long long)(a3 - 1);
        if ((long long)(a3 - 1) < 0) v12 = v12 + 1.8446744e19f;
        v11 = 1LL << (int)(float)((float)(logf(v12) / 0.69314718f) + 1.0f);
    } else {
        v11 = 8;
    }

    int tag = 0x143;
    void* mm = GMemory_pGlobalHeap;
    Struct_140d3a120_v19* v19 = (Struct_140d3a120_v19*)(*(AllocFn*)(*(char**)mm + 0x70))(mm, a2, 0x18 * v11 + 0x10, &tag);
    v19->unk00 = 0;
    v19->unk08 = v11 - 1;
    if (v11) {
        long long k = 0;
        do {
            k += 3;
            ((long long*)v19)[k - 1] = -2;
            --v11;
        } while (v11);
    }
    if (*a1) {
        long long v15 = ((Struct_140d3a120_a1*)(*a1))->unk08 + 1;
        long long v13 = 0;
        do {
            char* blk = (char*)*a1;
            if (((Struct_140d3a120_blk_b*)((char*)blk + v13))->unk10 != -2) {
                HashSetBase_AddAlt((void**)&v19, a2, blk + v13 + 0x18,
                                   ((Struct_140d3a120_x18*)(((Struct_140d3a120_blk_c*)((char*)blk + v13))->unk18))->unk14);
                Struct_140d3a120_o* o = (Struct_140d3a120_o*)((Struct_140d3a120_blk_b*)((char*)blk + v13))->unk18;
                if (--o->unk10 == 0) GASStringNode_ReleaseNode((Obj*)o);
                ((Struct_140d3a120_blk_b*)((char*)blk + v13))->unk10 = -2;
            }
            v13 += 0x18;
            --v15;
        } while (v15);
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        (*(FreeFn*)(*(char**)mm2 + 0x60))(mm2, *a1);
    }
    *a1 = v19;
    return v19;
}
