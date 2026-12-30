// name: BSPointerHandleManagerInterface<Projectile,HandleManager>::CreateHandle  // src: FO4_PDB (BSPointerHandleManagerInterface<Projectile,HandleManager>::CreateHandle, confidence: high; stands at the same place in 3 paired functions; 4 neighbours of the same source file paired; size 1.02; callees same 1, other 0)
// sub_14064c930 -- BSPointerHandle creation for a handle-capable object (handle word at +0x28:
// bit 10 = has handle, bits 11.. = table index; low 10 bits preserved).  Fast path: read the
// existing handle (index | age bits 0x3f00000 from the table entry).  If invalid, take the
// handle-manager lock (DAT_1421a4278) and re-check; still invalid -> pop the free-list head
// (DAT_1421a426c), bump its age, mark in-use (bit 26), store the object ref in the entry
// (sub_14017bdc0), stamp the object's handle word, advance the free list (self-link = empty).
// Returns the out handle.
#include "types/TESObjectREFR.h"
#include "mem_ref_release_array_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_14064c930_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064c930_a0 {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
};
}

extern "C" unsigned DAT_14219e55c;  // invalid handle
extern "C" volatile unsigned DAT_1421a426c;  // free-list head
extern "C" unsigned DAT_1421a4270;  // free-list tail
extern "C" char DAT_1421a4278[];  // manager lock
extern "C" char DAT_1421a4280[];  // entries[] {u32 bits; u32; ptr}
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void* NiPointer_BSHandleRefObject_assign(void* slot, void* ref);  // 14017bdc0

namespace {
struct Entry {
    unsigned bits;
    unsigned pad;
    void* ptr;
};
struct Lock {
    void* l;
    __forceinline Lock(void* p /* src: GUESS (medium) */) : l(p) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~Lock() { BSReadWriteLock_UnlockForWrite(l); }
};
static __forceinline unsigned GetHandle(TESObjectREFR* obj /* src: GUESS (high) */, Entry* tbl /* src: GUESS (medium) */) {
    unsigned h = 0;  // src: GUESS (medium)
    unsigned w = obj->_refCount;  // handle word lives at +0x28  // src: GUESS (medium)
    if ((unsigned char)((w >> 10) & 1)) {
        unsigned idx = w >> 11;  // src: GUESS (medium)
        h = (tbl[idx].bits & 0x3f00000) | idx;
    }
    return h;
}
}

extern "C" unsigned* sub_14064c930(unsigned* out /* src: GUESS (high) */, TESObjectREFR* obj /* src: GUESS (high) */) {
    *out = 0;
    if (obj) {
        Entry* tbl = (Entry*)BSPointerHandleManager_5_HandleEntries;  // src: GUESS (medium)
        *out = GetHandle(obj, tbl);
        if (*out == BSUntypedPointerHandle_16_10_hNull) {
            Lock lk(BSPointerHandleManager_5_HandleManagerLock);  // manager lock guard  // src: GUESS (medium)
            *out = GetHandle(obj, tbl);
            if (*out == BSUntypedPointerHandle_16_10_hNull) {
                if (g_BSPointerHandleManager_GetHandle_int == 0xffffffff) {
                    *out = 0;
                } else {
                    Entry* e = &tbl[g_BSPointerHandleManager_GetHandle_int];  // popped free-list entry  // src: GUESS (medium)
                    unsigned b = e->bits;  // src: GUESS (medium)
                    e->bits = ((b + 0x100000) & 0x3f00000) | (b & 0xfc0fffff) | 0x4000000;
                    *out = g_BSPointerHandleManager_GetHandle_int | (e->bits & 0x3f00000);
                    ::NiPointer_BSHandleRefObject_assign(&e->ptr, &(((Struct_14064c930_a0*)obj)->handleRefObject));  // ref = BSHandleRefObject sub-object (+0x20)
                    unsigned hd = g_BSPointerHandleManager_GetHandle_int;  // src: GUESS (medium)
                    obj->_refCount &= 0x3ff;
                    obj->_refCount |= (hd << 11) | 0x400;
                    unsigned next = tbl[g_BSPointerHandleManager_GetHandle_int].bits & 0xfffff;  // src: GUESS (medium)
                    if (next == g_BSPointerHandleManager_GetHandle_int) {
                        g_BSPointerHandleManager_GetHandle_int = 0xffffffff;
                        g_BSPointerHandleManager_GetHandle_int_2 = 0xffffffff;
                    } else {
                        g_BSPointerHandleManager_GetHandle_int = next;
                    }
                }
            }
        }
    }
    return out;
}
