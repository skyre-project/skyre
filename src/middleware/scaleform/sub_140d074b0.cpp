// name: GFxResourceWeakLib::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxResourceWeakLib's vtable 141a27a18 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxResourceWeakLib.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
// Teardown: resets vtable, clears slot table under CS, releases held object, deletes lock, optionally frees this (a2 bit 0/2).
#include <windows.h>
#include <stdint.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d074b0_hdr_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d074b0_hdr_h {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140d074b0_hdr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d074b0_hdr_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140d074b0_hdr_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d074b0_hdr_el_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // 10
};
}

namespace {
// Struct_140d074b0_x28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d074b0_x28 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_140d074b0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d074b0_slot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d074b0_slot_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d074b0_slot_b {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140d074b0_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d074b0_self_3 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_140d074b0_self_3) == 0x48, "Struct_140d074b0_self_3 layout");
}

namespace {
// Struct_140d074b0_hdr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d074b0_hdr_2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140d074b0_hdr_2) == 0x18, "Struct_140d074b0_hdr_2 layout");
}

namespace {
// Struct_140d074b0_hdr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d074b0_hdr {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d074b0_hdr) == 0x10, "Struct_140d074b0_hdr layout");
}

namespace {
// Struct_140d074b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d074b0_self_2 {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140d074b0_self_2) == 0x50, "Struct_140d074b0_self_2 layout");
}

extern "C" char DAT_141a27a18[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor(LPCRITICAL_SECTION cs);  // 140d6eb90: DeleteCriticalSection thunk (jmp [iat])
extern "C" void crt_global_delete(void*, unsigned int size);  // 141177a80

namespace {
union alignas(16) SlotPair {
    struct {
        void** p;
        long long i;
    } s;
    __m128i v;
};
}

extern "C" void* sub_140d074b0(GFxResourceWeakLib* weakLib /* src: GUESS (medium) */, int flags) {
    Struct_140d074b0_self_2* self = (Struct_140d074b0_self_2*)weakLib;
    *(void**)self = GFxResourceWeakLib_vftable;
    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_140d074b0_self_3*)self)->unk18);

    void** slot = &((Struct_140d074b0_self_3*)self)->unk40;
    SlotPair pr;
    pr.s.p = 0;
    pr.s.i = 0;
    if (*slot) {
        Struct_140d074b0_hdr* hdr = (Struct_140d074b0_hdr*)*slot;
        unsigned long long unk08 = hdr->unk08;
        unsigned long long index = 0;
        unsigned long long* unk10 = &((Struct_140d074b0_hdr_2*)hdr)->unk10;
        do {
            if (*unk10 != 0xFFFFFFFFFFFFFFFEull) break;
            ++index;
            unk10 += 4;
        } while (index <= unk08);
        pr.s.p = slot;
        pr.s.i = index;
    }
    pr.v = _mm_load_si128(&pr.v);

    while (pr.s.p) {
        Struct_140d074b0_hdr* hdr = (Struct_140d074b0_hdr*)*pr.s.p;
        if (!hdr || pr.s.i > *(long long*)&hdr->unk08) break;
        ((Struct_140d074b0_x28*)(((Struct_140d074b0_hdr_el*)((Struct_140d074b0_hdr_h*)hdr)->unk28)[pr.s.i].unk00))->unk10 = 0;
        unsigned long long unk08 = hdr->unk08;
        if (pr.s.i <= (long long)unk08 && ++pr.s.i <= (long long)unk08) {
            unsigned long long* cursor = (unsigned long long*)&((Struct_140d074b0_hdr_el_b*)hdr)[pr.s.i].unk10[0];
            do {
                if (*cursor != 0xFFFFFFFFFFFFFFFEull) break;
                ++pr.s.i;
                cursor += 4;
            } while ((unsigned long long)pr.s.i <= unk08);
        }
    }

    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_140d074b0_self_3*)self)->unk18);

    void* unk48 = self->unk48;
    if (unk48)
        (*(void (**)(void*))(*(char**)unk48 + 0x40))(unk48);

    if (*slot) {
        long long offset = 0;
        unsigned long long remaining = ((Struct_140d074b0_slot*)(*slot))->unk08 + 1;
        do {
            if (((Struct_140d074b0_slot_b*)((char*)(*slot) + offset))->unk10 != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)((char*)*slot + offset + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            offset += 0x20;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *slot);
        *slot = 0;
    }

    // retail: lea rcx,[rdi+0x18]; call sub_140d6eb90 -- ONE DeleteCriticalSection, through the thunk (ours deleted it
    // directly and then called the thunk again with whatever rcx held)
    GLock_dtor((LPCRITICAL_SECTION)((Struct_140d074b0_self_3*)self)->unk18);
    GRefCountImplCore_dtor_f3100((void**)self);

    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(weakLib, 0x50);
        } else {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
        }
    }
    return weakLib;
}
