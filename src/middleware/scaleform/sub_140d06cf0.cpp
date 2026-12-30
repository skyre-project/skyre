// name: GFxResourceWeakLib::~GFxResourceWeakLib  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682; declared GFxResourceWeakLib::~GFxResourceWeakLib(void))
#include "types/GMemoryHeap.h"
#include "types/GFxResourceWeakLib.h"
#include <intrin.h>
// Recursive-CS-guarded table teardown: sets vptr, clears slot states, frees table via MM vfunc, deletes CS, then tail-calls base dtor sub_140cf3100.
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d06cf0_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_t_h {
    unsigned char _pad_0[0x28];
    unsigned char entryResources[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140d06cf0_t_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_t_el {
    char* resource;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140d06cf0_x28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_x28 {
    unsigned char _pad_0[0x10];
    void* ownerLib;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d06cf0_m128i_i64: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_m128i_i64 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d06cf0_m128i_i64_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_m128i_i64_el {
    unsigned char _pad_0[0x10];
    unsigned char nextInChain[0x10];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d06cf0_tbl_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_tbl_b {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d06cf0_tbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06cf0_tbl_2 {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d06cf0_tbl_2) == 0x18, "Struct_140d06cf0_tbl_2 layout");
}

namespace {
// Struct_140d06cf0_tbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06cf0_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d06cf0_tbl) == 0x10, "Struct_140d06cf0_tbl layout");
}


namespace {
// Struct_140d06cf0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d06cf0_t {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d06cf0_t) == 0x10, "Struct_140d06cf0_t layout");
}

namespace {
// Struct_140d06cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d06cf0_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char resourceSet[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* imageHeap;                        // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140d06cf0_self) == 0x50, "Struct_140d06cf0_self layout");
}

extern "C" char DAT_141a27a18[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor(LPCRITICAL_SECTION cs);  // 140d6eb90: DeleteCriticalSection thunk (jmp [iat])

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d06cf0(GFxResourceWeakLib* weakLib /* src: GUESS (medium) */) {
    Struct_140d06cf0_self* self = (Struct_140d06cf0_self*)weakLib;
    *(void**)weakLib = GFxResourceWeakLib_vftable;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);

    __m128i currentPos;
    __m128i initialPos;
    void** slot = (void**)&self->resourceSet;
    if (!(*slot)) {
        initialPos = _mm_setzero_si128();
    } else {
        Struct_140d06cf0_tbl* tbl = (Struct_140d06cf0_tbl*)*slot;
        unsigned long long n = tbl->sizeMask;
        unsigned long long k = 0;
        unsigned long long* p = &((Struct_140d06cf0_tbl_2*)tbl)->nextInChain;
        do {
            if (*p != 0xFFFFFFFFFFFFFFFEull)
                break;
            ++k;
            p += 4;
        } while (k <= n);
        currentPos.m128i_i64[0] = (long long)slot;
        currentPos.m128i_i64[1] = k;
        initialPos = _mm_load_si128(&currentPos);
    }
    currentPos = initialPos;
    unsigned long long idx = initialPos.m128i_i64[1];
    while (initialPos.m128i_i64[0]) {
        Struct_140d06cf0_t* t = (Struct_140d06cf0_t*)*(char**)initialPos.m128i_i64[0];
        if (!t || (long long)idx > (long long)t->sizeMask)
            break;
        ((Struct_140d06cf0_x28*)(((Struct_140d06cf0_t_el*)((Struct_140d06cf0_t_h*)t)->entryResources)[idx].resource))->ownerLib = 0;
        unsigned long long tableCount = ((Struct_140d06cf0_m128i_i64*)(*(char**)initialPos.m128i_i64[0]))->sizeMask;
        if ((long long)idx <= (long long)tableCount && ++idx <= tableCount) {
            unsigned long long* entryCursor = (unsigned long long*)&((Struct_140d06cf0_m128i_i64_el*)(*(char**)initialPos.m128i_i64[0]))[idx].nextInChain[0];
            do {
                if (*entryCursor != 0xFFFFFFFFFFFFFFFEull)
                    break;
                ++idx;
                entryCursor += 4;
            } while (idx <= tableCount);
        }
    }

    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);

    void* o = self->imageHeap;
    if (o)
        (*(void (**)(void*))(*(char**)o + 0x40))(o);

    if ((*slot)) {
        Struct_140d06cf0_tbl* tbl = (Struct_140d06cf0_tbl*)*slot;
        unsigned long long cnt = tbl->sizeMask + 1;
        unsigned long long off = 0;
        do {
            if (((Struct_140d06cf0_tbl_b*)((char*)tbl + off))->nextInChain != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)((char*)tbl + off + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            off += 0x20;
            --cnt;
        } while (cnt);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *slot);
        *slot = 0;
    }

    GLock_dtor((LPCRITICAL_SECTION)&weakLib->unk18);  // retail: lea rcx,[rsi+0x18]
    GRefCountImplCore_dtor_f3100((void**)weakLib);
}
