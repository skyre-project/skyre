// SkyrimScript__ObjectBindPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__ObjectBindPolicy.h
#include "types/Struct_1409bc3f0.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1409bc750_lockState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bc750_lockState;
namespace {
// Struct_1409bc750_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bc750_entry {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1409bc750_entry) == 0x10, "Struct_1409bc750_entry layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" int BSScript_ObjectBindPolicy_RemoveAttachedScript(BSScript__ObjectBindPolicy* self, unsigned long long key);  // 141489380

// sub_1409bc750  name: SkyrimScript::ObjectBindPolicy::HandleObjectDeletion  // src: LE_MAP (?HandleObjectDeletion@ObjectBindPolicy@SkyrimScript@@QAEX_K@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 3.7 above the next one)
// sub_1409bc750: vcall on this+0x10, hash-bucket lookup at this+0xD0 (fallback sub_141489380), then recursive-lock release of guard.
int SkyrimScript__ObjectBindPolicy::LookupBinding(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(1409bc750);
    unsigned hash;  // src: GUESS (medium) hash of key, used as bucket index
    Opaque_1409bc750_lockState* lockState;  // src: GUESS (medium) out-guard filled by BSAutoLock
    Struct_1409bc750_entry* entry;  // src: GUESS (medium) current bucket node
    int result;  // src: GUESS (low) lookup result / return value

    BSScript__IVMObjectBindInterface* bindIface = this->bindInterface;  // src: GUESS (low)
    ((void (*)(void*, unsigned long long))(*(const BSScript__IVMObjectBindInterface_vtbl**)bindIface)->HandleCObjectDeletion)(bindIface, key);
    BSAutoLock_BSSpinLock_ctor(&lockState, &this->lock);
    BSCRC32_CRC_8Bytes(&hash, key);

    Struct_1409bc3f0* entries = (Struct_1409bc3f0*)this->boundHandles.entries;
    if (entries && (entry = &((Struct_1409bc750_entry*)entries)[((size_t)(this->boundHandles.capacity - 1) & hash)], entry->unk08)) {
        while (entry->unk00 != (void*)key) {
            entry = (Struct_1409bc750_entry*)entry->unk08;
            if ((void**)entry == (void**)this->boundHandles.sentinel)
                goto LABEL_5;
        }
        result = (int)(size_t)entry;
    } else {
    LABEL_5:
        result = BSScript_ObjectBindPolicy_RemoveAttachedScript(this, key);
    }

    struct Guard {
        volatile long owner;
        volatile long count;
    };
    Guard* g = (Guard*)lockState;
    if (g) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (g->owner == (long)result) {
            if (g->count == 1) {
                g->owner = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange(&g->count, 0, 1);
            } else {
                _InterlockedDecrement(&g->count);
            }
        }
    }
    return result;
}
