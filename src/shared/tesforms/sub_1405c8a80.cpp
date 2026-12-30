// name: BSPointerHandleManager<TESObjectREFR>::CreateHandle  // src: GUESS (confidence: high) (manager lock, free list, handle bits)
// sub_1405c8a80 -- BSPointerHandleManager<TESObjectREFR>::CreateHandle(out, ref): return the
//   ref's existing handle (handle index in ref+0x28 bits 11.., valid bit 10, age bits 0x3f00000
//   from the entry table DAT_1421a4280, stride 0x10) or, under the manager lock DAT_1421a4278,
//   take the free-list head (DAT_1421a426c / tail DAT_1421a4270), bump its age, mark it in use
//   (0x4000000), point it at the ref's handle-ref object (ref+0x20, sub_14017bdc0), stamp the
//   ref and advance the free list (an entry linking to itself ends the list).
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_BSPointerHandleManager_5_HandleEntries_el.h"

namespace {
// Struct_Bits_BSPointerHandleManager_5_HandleEntries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Bits_BSPointerHandleManager_5_HandleEntries_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1405c8a80_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c8a80_a0 {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
};
}

extern "C" {
extern unsigned DAT_14219e55c;  // invalid handle value
extern char DAT_1421a4278[];  // manager lock
extern volatile unsigned DAT_1421a426c;  // free list head
extern volatile unsigned DAT_1421a4270;  // free list tail
extern char DAT_1421a4280[];  // handle entries {u32 bits; ptr at +8}
void BSReadWriteLock_LockForWrite(void*);
void BSReadWriteLock_UnlockForWrite(void*);
void NiPointer_BSHandleRefObject_assign(void*, void*);
}

namespace {
struct LockGuard {
    void* l;  // src: GUESS (medium)
    __forceinline LockGuard(void* x /* src: GUESS (medium) */) : l(x) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForWrite(l); }
};
static __forceinline unsigned& Bits(unsigned long long i /* src: GUESS (medium) */) { return *(unsigned*)&((Struct_Bits_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[i].unk00; }
static __forceinline unsigned HandleOf(TESObjectREFR* ref /* src: GUESS (high) */) {
    unsigned handle = 0;  // src: GUESS (medium)
    unsigned refBits = ref->_refCount;  // same offset/type as the raw read at +0x28 (src: GUESS (low))
    if ((refBits >> 10) & 1) {
        unsigned index = refBits >> 11;  // src: GUESS (medium)
        handle = (Bits(index) & 0x3f00000) | index;
    }
    return handle;  // src: GUESS (low)
}
}

extern "C" unsigned* sub_1405c8a80(unsigned* out /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (high) */) {
    *out = 0;
    if (!ref) return out;
    *out = HandleOf(ref);
    if (*out != BSUntypedPointerHandle_16_10_hNull) return out;
    LockGuard guard(BSPointerHandleManager_5_HandleManagerLock);  // holds the manager lock for the scope (src: GUESS (low))
    *out = HandleOf(ref);
    if (*out == BSUntypedPointerHandle_16_10_hNull) {
        if (g_BSPointerHandleManager_GetHandle_int == 0xffffffff) {
            *out = 0;
        } else {
            u64 slot = g_BSPointerHandleManager_GetHandle_int;  // src: GUESS (medium) [retyped slot -> u64: GUESS (confidence: low), read off the code]
            unsigned bits = Bits(slot);  // src: GUESS (medium)
            unsigned age = (bits + 0x100000) & 0x3f00000;  // src: GUESS (medium)
            bits = age | (bits & 0xfc0fffff) | 0x4000000;
            Bits(slot) = bits;
            *out = g_BSPointerHandleManager_GetHandle_int | (bits & 0x3f00000);
            ::NiPointer_BSHandleRefObject_assign((char*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[slot].unk08, &(((Struct_1405c8a80_a0*)ref)->handleRefObject));
            unsigned head = g_BSPointerHandleManager_GetHandle_int;  // src: GUESS (low)
            *(volatile unsigned*)&ref->_refCount &= 0x3ff;
            *(volatile unsigned*)&ref->_refCount |= (head << 11) | 0x400;
            unsigned nextFree = Bits(g_BSPointerHandleManager_GetHandle_int) & 0xfffff;  // src: GUESS (medium)
            if (nextFree == g_BSPointerHandleManager_GetHandle_int) {
                g_BSPointerHandleManager_GetHandle_int = 0xffffffff;
                g_BSPointerHandleManager_GetHandle_int_2 = 0xffffffff;
            } else {
                g_BSPointerHandleManager_GetHandle_int = nextFree;
            }
        }
    }
    return out;
}
