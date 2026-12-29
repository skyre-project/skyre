// name: GFxResourceWeakLib::~GFxResourceWeakLib  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682; declared GFxResourceWeakLib::~GFxResourceWeakLib(void))
#include "types/GMemoryHeap.h"
#include <intrin.h>
// Recursive-CS-guarded table teardown: sets vptr, clears slot states, frees table via MM vfunc, deletes CS, then tail-calls base dtor sub_140cf3100.
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d06cf0_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_t_h {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140d06cf0_t_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_t_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140d06cf0_x28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_x28 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_140d06cf0_m128i_i64: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_m128i_i64 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d06cf0_m128i_i64_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_m128i_i64_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // 10
};
}

namespace {
// Struct_140d06cf0_tbl_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06cf0_tbl_b {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140d06cf0_tbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06cf0_tbl_2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140d06cf0_tbl_2) == 0x18, "Struct_140d06cf0_tbl_2 layout");
}

namespace {
// Struct_140d06cf0_tbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06cf0_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d06cf0_tbl) == 0x10, "Struct_140d06cf0_tbl layout");
}

namespace {
// Struct_140d06cf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d06cf0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d06cf0_a1) == 0x20, "Struct_140d06cf0_a1 layout");
}

namespace {
// Struct_140d06cf0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d06cf0_t {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d06cf0_t) == 0x10, "Struct_140d06cf0_t layout");
}

namespace {
// Struct_140d06cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d06cf0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_140d06cf0_self) == 0x50, "Struct_140d06cf0_self layout");
}

extern "C" char DAT_141a27a18[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor(LPCRITICAL_SECTION cs);  // 140d6eb90: DeleteCriticalSection thunk (jmp [iat])

extern "C" void sub_140d06cf0(Struct_140d06cf0_a1* a1) {
    Struct_140d06cf0_self* self = (Struct_140d06cf0_self*)a1;
    *(void**)a1 = GFxResourceWeakLib_vftable;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->unk18);

    __m128i v16;
    __m128i v4;
    void** slot = (void**)&self->unk40;
    if (!(*slot)) {
        v4 = _mm_setzero_si128();
    } else {
        Struct_140d06cf0_tbl* tbl = (Struct_140d06cf0_tbl*)*slot;
        unsigned long long n = tbl->unk08;
        unsigned long long k = 0;
        unsigned long long* p = &((Struct_140d06cf0_tbl_2*)tbl)->unk10;
        do {
            if (*p != 0xFFFFFFFFFFFFFFFEull)
                break;
            ++k;
            p += 4;
        } while (k <= n);
        v16.m128i_i64[0] = (long long)slot;
        v16.m128i_i64[1] = k;
        v4 = _mm_load_si128(&v16);
    }
    v16 = v4;
    unsigned long long idx = v4.m128i_i64[1];
    while (v4.m128i_i64[0]) {
        Struct_140d06cf0_t* t = (Struct_140d06cf0_t*)*(char**)v4.m128i_i64[0];
        if (!t || (long long)idx > (long long)t->unk08)
            break;
        ((Struct_140d06cf0_x28*)(((Struct_140d06cf0_t_el*)((Struct_140d06cf0_t_h*)t)->unk28)[idx].unk00))->unk10 = 0;
        unsigned long long v10 = ((Struct_140d06cf0_m128i_i64*)(*(char**)v4.m128i_i64[0]))->unk08;
        if ((long long)idx <= (long long)v10 && ++idx <= v10) {
            unsigned long long* v11 = (unsigned long long*)&((Struct_140d06cf0_m128i_i64_el*)(*(char**)v4.m128i_i64[0]))[idx].unk10[0];
            do {
                if (*v11 != 0xFFFFFFFFFFFFFFFEull)
                    break;
                ++idx;
                v11 += 4;
            } while (idx <= v10);
        }
    }

    LeaveCriticalSection((LPCRITICAL_SECTION)&self->unk18);

    void* o = self->unk48;
    if (o)
        (*(void (**)(void*))(*(char**)o + 0x40))(o);

    if ((*slot)) {
        Struct_140d06cf0_tbl* tbl = (Struct_140d06cf0_tbl*)*slot;
        unsigned long long cnt = tbl->unk08 + 1;
        unsigned long long off = 0;
        do {
            if (((Struct_140d06cf0_tbl_b*)((char*)tbl + off))->unk10 != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)((char*)tbl + off + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            off += 0x20;
            --cnt;
        } while (cnt);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *slot);
        *slot = 0;
    }

    GLock_dtor((LPCRITICAL_SECTION)&a1->unk18);  // retail: lea rcx,[rsi+0x18]
    GRefCountImplCore_dtor_f3100((void**)a1);
}
