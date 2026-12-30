// name: hkbWorld::deallocateWorkingData  // src: HAVOK_SDK (declared in hkbWorld.h; frees the step's tables and the critical section)
// sub_140adac20: teardown of the object at a1+0x140 (per-entry dtor loops, MM frees, CS delete, zero slot)
#include "types/Struct_140ad9980.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkLifoAllocator_cur_el_9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_9 {
    unsigned char unk00[0x80];  // 00
};
}

namespace {
// Struct_140adac20_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140adac20_d {
    unsigned char _pad_0[0x8];
    signed char isOwned;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140adac20_unk140: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adac20_unk140 {
    unsigned char _pad_0[0x8];
    char* ownedBuffers;                        // 08  src: GUESS (medium)
    char* localArrays;                        // 10  src: GUESS (medium)
    void* criticalSection;                        // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140adac20_unk140) == 0x28, "Struct_140adac20_unk140 layout");
}

namespace {
// Struct_140adac20_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adac20_tls {
    unsigned char _pad_0[0x58];
    void* heap;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adac20_tls) == 0x60, "Struct_140adac20_tls layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) void DeleteCriticalSection(void*);
extern "C" unsigned long DAT_14325a844;
extern "C" void hkLocalArray_void_dtor_d1920(void* p);  // 140ad1920
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* mm, void* p);  // 140aa3a70

namespace {
__forceinline void MMFree(void* p, unsigned int n) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(p, n);
}
}

extern "C" __int64 sub_140adac20(Struct_140ad9980* self /* src: GUESS (high) */) {
    if (((Struct_140adac20_unk140*)self->workingData)->entryCount > 0) {
        int i = 0;
        do {
            hkLocalArray_void_dtor_d1920((char*)&((Struct_hkLifoAllocator_cur_el_9*)(((Struct_140adac20_unk140*)self->workingData)->localArrays))[(__int64)i]);
            ++i;
        } while (i < ((Struct_140adac20_unk140*)self->workingData)->entryCount);

        MMFree(((Struct_140adac20_unk140*)self->workingData)->localArrays,
               ((Struct_140adac20_unk140*)self->workingData)->entryCount << 7);

        int j = 0;
        if (((Struct_140adac20_unk140*)self->workingData)->entryCount > 0) {
            __int64 off = 0;
            do {
                char* d = ((Struct_140adac20_unk140*)self->workingData)->ownedBuffers;
                if (*(char*)&((Struct_140adac20_d*)((char*)d + off))->isOwned) {
                    void* q = *(void**)(off + (__int64)d);
                    Struct_140adac20_tls* tls = (Struct_140adac20_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator_SizedHeaderFree(tls->heap, q);
                }
                ++j;
                off += 0x10;
            } while (j < ((Struct_140adac20_unk140*)self->workingData)->entryCount);
        }

        MMFree(((Struct_140adac20_unk140*)self->workingData)->ownedBuffers,
               ((Struct_140adac20_unk140*)self->workingData)->entryCount << 4);

        MMFree(*(void**)self->workingData,
               ((Struct_140adac20_unk140*)self->workingData)->entryCount * 0x50);
    }

    void* cs = ((Struct_140adac20_unk140*)self->workingData)->criticalSection;
    if (cs) {
        DeleteCriticalSection(cs);
        MMFree(cs, 0x28);
    }

    char* p = (char*)self->workingData;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    __int64 result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)mm)->blockFree)(mm, p, 0x28);
    self->workingData = 0;
    return result;
}
