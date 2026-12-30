// name: NiTArray<NiPointer>::SetAt  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// NiTArray<NiPointer<T>>::SetAt
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f134f0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f134f0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f134f0_vtbl) == 0x10, "Struct_140f134f0_vtbl layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void* DAT_14331db28;
extern "C" int DAT_14331db30;

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417b2030();

namespace {

struct RefObj {
    Struct_140f134f0_vtbl* vtbl;
    volatile long refCount;
};

struct NiTArray {
    void* vtbl;
    RefObj** data;
    uint16_t maxSize;
    uint16_t firstFreeEntry;
    uint16_t size;
    uint16_t growBy;
};

}  // namespace

extern "C" void sub_140f134f0(NiTArray* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, RefObj** val /* src: GUESS (medium) */) {
    // one-time guarded init of the shared sentinel slot
    if (NiTArray_NiPointer_SetAt_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&NiTArray_NiPointer_SetAt_guard);
        if (NiTArray_NiPointer_SetAt_guard == -1) {
            NiTArray_NiPointer_SetAt_static_pNiRefObject = nullptr;
            crt_atexit(sub_1417b2030);
            crt_Init_thread_footer(&NiTArray_NiPointer_SetAt_guard);
        }
    }

    RefObj** base;  // src: GUESS (medium)
    u64 idx;  // src: GUESS (medium)
    if (index >= self->firstFreeEntry) {
        // index past the free watermark: grow the watermark and count a new non-null entry
        self->firstFreeEntry = index + 1;
        if (*val != NiTArray_NiPointer_SetAt_static_pNiRefObject) {
            ++self->size;
        }
        base = self->data;
        idx = index;
    } else {
        base = self->data;
        idx = index;
        RefObj* cur = base[index];  // src: GUESS (medium)
        // keep the live-entry count in sync when a slot flips between null and non-null
        if (*val != NiTArray_NiPointer_SetAt_static_pNiRefObject) {
            if (cur == NiTArray_NiPointer_SetAt_static_pNiRefObject) {
                ++self->size;
            }
        } else {
            if (cur != NiTArray_NiPointer_SetAt_static_pNiRefObject) {
                --self->size;
            }
        }
    }

    RefObj* rhs = *val;  // src: GUESS (medium)
    RefObj** slot = &base[idx];  // src: GUESS (medium)
    RefObj* old = *slot;  // src: GUESS (medium)
    // ref-count swap: addref new value, store it, release old value
    if (old != rhs) {
        if (rhs) {
            _InterlockedIncrement(&rhs->refCount);
        }
        *slot = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}
