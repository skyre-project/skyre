// name: ScriptEventSource::DispatchAndUnregister  // src: GUESS (confidence: low) (looks up key in self+0x20 map, dispatches to target, erases key via BSTHashMap::erase, then releases)
// sub_1409aea20: TLS-tagged lookup via sub_1409b16c0, dispatch via sub_1409b2430/sub_1409b2150, refcount release of out-object.
#include "types/SkyrimScript__Internal__CallbackList.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSAnimationGraphEvent;

namespace {
// Struct_1409aea20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409aea20_self {
    unsigned char _pad_0[0x20];
    unsigned char callbackMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409aea20_self) == 0x28, "Struct_1409aea20_self layout");
}

// Opaque_1409aea20_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409aea20_key;

namespace {
// Struct_1409aea20_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409aea20_target {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    int unk38;  // 38
    unsigned char _pad_3C[0x10];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1409aea20_target) == 0x58, "Struct_1409aea20_target layout");
}

extern "C" bool BSTHashMap_FindAndAssignRef(void* self, void* key, void* outValue);  // 1409b16c0
extern "C" long long SkyrimScript_Internal_CallbackList_RemoveEvent(SkyrimScript__Internal__CallbackList* obj, void* key);  // 1409b2430
extern "C" long long BSTHashMap_erase(void* self, BSAnimationGraphEvent* keyPtr);  // 1409b2150
extern "C" unsigned int DAT_14369a278;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned v) {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" __int64 sub_1409aea20(Struct_1409aea20_self* self /* src: GUESS (low) */, Opaque_1409aea20_key* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
    long long out = 0;  // src: GUESS (medium) out-param of sub_1409b16c0
    SkyrimScript__Internal__CallbackList* target = 0;  // src: GUESS (medium) resolved object from out
    __int64 result;  // src: GUESS (medium) return value, last status written
    bool found = BSTHashMap_FindAndAssignRef(&self->callbackMap, key, &out);  // src: GUESS (low)
    target = (SkyrimScript__Internal__CallbackList*)out;
    result = found;
    if (found && target) {
        TagScope tagGuard(0x14);  // holds TLS tag 0x14 for the dispatch (src: GUESS (low))
        result = SkyrimScript_Internal_CallbackList_RemoveEvent(target, ctx);
        if (!target->pendingLatentReturns.size) {
            result = target->registeredHandles.capacity;
            if ((unsigned int)result == target->registeredHandles.free)
                result = BSTHashMap_erase(&self->callbackMap, (BSAnimationGraphEvent*)key);
        }
    }
    if (target) {
        // refcount at +8: drop our reference, destroy when it reaches zero
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&target->_refCount, -1);
        if ((unsigned int)result == 1) {
            Struct_1409aea20_target* released = (Struct_1409aea20_target*)out;  // src: GUESS (medium) same object as target
            return (*(__int64 (**)(void*, int))(released->vtbl))(released, 1);
        }
    }
    return result;
}
