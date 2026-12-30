// name: RequestDispatcher::TryProcessRequest  // src: GUESS (confidence: low) (takes owner lock at self+0x48, looks up request in map at self+0x18, then validates via a global tab)
// Recursive-lock guarded try-acquire/dispatch (sub_1407c8730): acquire guard, run two checks, release owner lock on scope exit.
#include "types/BSTObjectDictionary.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407c8730_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c8730_self {
    unsigned char _pad_0[0x18];
    unsigned char tableMap[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char tableStorage[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c8730_self) == 0x50, "Struct_1407c8730_self layout");
}

// Opaque_1407c8730_outParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c8730_outParam;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned char HashMapLookup(void* self, void* request /* src: GUESS (low) */, void* context /* src: GUESS (low) */);  // 1407c82f0
extern "C" unsigned char BSResponse_LoadTable(void* request /* src: GUESS (low) */, void* tbl, void* context /* src: GUESS (low) */);  // 1407c7370
extern "C" char BSTHashMap_Insert_b8910(void* self, void* request /* src: GUESS (low) */, void* context /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1406b8910
extern "C" char DAT_143250840[];

namespace {
struct LockGuard {
    void* v;
    __forceinline ~LockGuard() {
        if (v) {
            _mm_lfence();
            volatile unsigned int* p = (volatile unsigned int*)v;  // lock state words  // src: GUESS (low)
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

extern "C" bool sub_1407c8730(BSTObjectDictionary* self, void** request /* src: GUESS (low) */, void* context /* src: GUESS (low) */) {
    bool result = true;  // src: GUESS (high) return value
    LockGuard guard;  // src: GUESS (medium) scope guard for the owner lock
    Opaque_1407c8730_outParam* outParam;  // src: GUESS (low) out-pointer filled by sub_1406b8910
    BSAutoLock_BSSpinLock_ctor(&guard.v, ((Struct_1407c8730_self*)self)->lock);
    if (!HashMapLookup(((Struct_1407c8730_self*)self)->tableMap, request /* src: GUESS (low) */, context /* src: GUESS (low) */)) {
        if (BSResponse_LoadTable(request, g_RequestDispatcher_TryProcessRequest_data, context))  // src: GUESS (low)
            BSTHashMap_Insert_b8910(((Struct_1407c8730_self*)self)->tableStorage, request, context, &outParam);  // src: GUESS (low)
        else
            result = false;
    }
    return result;
}
