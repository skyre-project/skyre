// name: GFxASCharacter::ExecuteCFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.711, 4 matched callees agree; declared bool GFxASCharacter::ExecuteCFunction(void (__cdecl*const)(GASFnCall const &),GArray<GASValue,2,GArrayDefaultPolicy> const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x20-stride record array via a callback, then releases refcounted slots and destroys the entries.
#include "types/GFxASCharacter.h"
#include "types/GASPagedStack_GASValue_32.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d32620_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32620_v19 {
    unsigned char _pad_0[0x10];
    int loCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d32620_v19) == 0x14, "Struct_140d32620_v19 layout");
}

namespace {
// Struct_140d32620_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32620_v21 {
    unsigned char _pad_0[0x10];
    int hiCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d32620_v21) == 0x14, "Struct_140d32620_v21 layout");
}

namespace {
// Struct_140d32620_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d32620_a3 {
    long long arguments;                    // 00  src: GUESS (medium)
    int argCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d32620_a3) == 0x10, "Struct_140d32620_a3 layout");
}

namespace {
// Struct_140d32620_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d32620_v9 {
    unsigned char _pad_0[0x10];
    long long stackTop;                    // 10  src: GUESS (medium)
    long long stackPageStart;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    int stackPageCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d32620_v9) == 0x40, "Struct_140d32620_v9 layout");
}

extern "C" char DAT_141a23588[];
extern "C" void GASPagedStack_GASValue_32_PopPage(GASPagedStack_GASValue_32* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(GASPagedStack_GASValue_32* p);  // 140cf6b80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct CbFrame {
    void* vt;
    unsigned char* buf;
    long long* ref;
    long long lo;
    long long hi;
    unsigned char flags;
    long long node;
    int count;
    int idx;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d32620(GFxASCharacter* self, void (*function)(void*), Struct_140d32620_a3* params) {
    if (!function)
        return 0;
    unsigned char buffer[32];
    buffer[0] = 0;
    long long environment = ((long long (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1C)(self);
    int unk08 = params->argCount;
    Struct_140d32620_v9* node = (Struct_140d32620_v9*)environment;
    if (unk08 > 0) {
        int remaining = unk08 - 1;
        GASPagedStack_GASValue_32* gasValue = (GASPagedStack_GASValue_32*)(environment + 0x10);
        long long position = 0x20LL * remaining;
        do {
            long long unk00 = params->arguments;
            gasValue->pCurrent += 0x20;
            long long srcValue = position + unk00;
            long long dstSlot = gasValue->pCurrent;
            if ((unsigned long long)gasValue->pCurrent >= (unsigned long long)gasValue->pPageEnd) {
                GASPagedStack_GASValue_32_PushPage(gasValue);
                dstSlot = gasValue->pCurrent;
            }
            GASValue_ctor_0b700((char*)dstSlot, (char*)srcValue);
            position -= 0x20;
            --remaining;
        } while (remaining >= 0);
    }
    GASPagedStack_GASValue_32* unk10 = (GASPagedStack_GASValue_32*)&node->stackTop;
    int count = ((node->stackTop - node->stackPageStart) >> 5) - 0x20 + 0x20 * node->stackPageCount;
    CbFrame f;
    f.buf = buffer;
    f.count = count;
    f.vt = GASFnCall_vftable;
    f.ref = (long long*)&self->objectInterface;
    f.lo = 0;
    f.hi = 0;
    f.flags = 0;
    f.node = (long long)node;
    f.idx = unk08;
    function(&f);
    unsigned char flags = f.flags;
    f.vt = GASFnCall_vftable;
    if ((flags & 2) == 0) {
        Struct_140d32620_v19* lo = (Struct_140d32620_v19*)f.lo;
        if (lo) {
            int loCount = lo->loCount;
            if ((loCount & 0x3FFFFFF) != 0) {
                lo->loCount = loCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)lo);
                flags = f.flags;
            }
        }
    }
    f.lo = 0;
    if ((flags & 1) == 0) {
        Struct_140d32620_v21* hi = (Struct_140d32620_v21*)f.hi;
        if (hi) {
            int hiCount = hi->hiCount;
            if ((hiCount & 0x3FFFFFF) != 0) {
                hi->hiCount = hiCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)hi);
            }
        }
    }
    if (unk08 > 0) {
        do {
            GASValue_dtor((char*)unk10->pCurrent);
            *(void**)&unk10->pCurrent = (char*)unk10->pCurrent - 0x20;
            if ((char*)unk10->pCurrent < (char*)unk10->pPageStart)
                GASPagedStack_GASValue_32_PopPage(unk10);
            --unk08;
        } while (unk08);
    }
    GASValue_dtor((char*)buffer);
    return 1;
}
