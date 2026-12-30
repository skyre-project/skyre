// name: Hazard::RemoveReferenceHandle  // src: GUESS (confidence: low) (scans table for ref's handle key, removes match via ReleaseAndRemove, then releases recursive spin l)
// sub_1407ed150: TLS-tagged scan of a 4-byte table plus recursive-lock release
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/HazardHandleArray.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct HazardHandleArray;
struct TESObjectREFR;

namespace {
// Struct_1407ed150_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ed150_table {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ed150_table) == 0x8, "Struct_1407ed150_table layout");
}

namespace {
// Struct_1407ed150_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ed150_rec {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ed150_rec) == 0x8, "Struct_1407ed150_rec layout");
}

extern "C" void HandleArray_ReleaseAndRemove(HazardHandleArray* self, unsigned int idx);  // 1407ed620
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int* BSPointerHandleManager_TESObjectREFR_CreateHandle(void* out, TESObjectREFR* ref);  // 1405c8a80
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219e55c;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" unsigned int sub_1407ed150(HazardHandleArray* table /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    // per-thread tag slot is set for the duration of this call and restored by TagScope
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    unsigned int* tagSlot = &base->memContext;  // src: GUESS (medium)
    TagScope scope(tagSlot, 0x5E);
    unsigned int oldTag = scope.old;  // src: GUESS (medium)
    unsigned refKey;  // src: GUESS (low)
    Struct_1407ed150_rec* guardPtr;  // src: GUESS (low)
    if (ref) {
        unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned count = table->size;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        if (count) {
            int expected = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
            do {
                if (matchIdx != 0xFFFFFFFF) break;
                unsigned entry = ((unsigned*)table->data)[idx];  // src: GUESS (medium)
                unsigned value;  // src: GUESS (low)
                // refs with low handle bits set get their key from the handle manager
                if (ref->_refCount & 0x3FF) {
                    BSPointerHandleManager_TESObjectREFR_CreateHandle(&refKey, ref);
                    value = refKey;
                    expected = BSUntypedPointerHandle_16_10_hNull;
                } else {
                    refKey = expected;
                    value = expected;
                }
                matchIdx = idx;
                if (value != entry) matchIdx = 0xFFFFFFFF;
                ++idx;
            } while (idx < count);
        }
        BSAutoLock_BSSpinLock_ctor(&guardPtr, ((Struct_1407ed150_table*)table)->lock);
        if (matchIdx < table->size) HandleArray_ReleaseAndRemove(table, matchIdx);
        Struct_1407ed150_rec* rec = guardPtr;  // src: GUESS (medium)
        // release the recursive spin lock if this thread owns it
        if (rec) {
            _mm_lfence();
            if (rec->owningThread == GetCurrentThreadId()) {
                if (rec->lockCount == 1) {
                    rec->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&rec->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&rec->lockCount);
                }
            }
        }
    }
    return oldTag;  // src: GUESS (low)
}
