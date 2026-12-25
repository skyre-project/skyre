// name: TESForm_QueryUnderGlobalLock  // src: GUESS (confidence: low) (locks global DAT_1431ecc80, calls vfunc+0x380 on obj, passes result to sub_1404d08b0, returns its by)
// sub_1404cace0: lock DAT_1431ecc80, call vfunc+0x380 on a2, pass result and a3 to sub_1404d08b0, unlock, return its byte.
#include "types/TESObjectREFR.h"
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names
struct BSNavmeshObstacleData;
struct NiAVObject;

// Opaque_1404cace0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cace0_arg;

// Opaque_1404cace0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cace0_ctx;
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char NavMeshObstacleManager_FindFirstObstacleFor3D(NiAVObject* a, BSNavmeshObstacleData* b);  // 1404d08b0
extern "C" char DAT_1431ecc80[];

namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(void* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}

extern "C" unsigned char sub_1404cace0(Opaque_1404cace0_ctx* ctx /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, Opaque_1404cace0_arg* arg /* src: GUESS (medium) */) {
    // Hold the global lock across the virtual lookup and the call.
    LockGuard g(UpdateLock);
    BSFadeNode* value = (BSFadeNode*)obj->Get3D2();  // src: GUESS (low)
    unsigned char result = NavMeshObstacleManager_FindFirstObstacleFor3D(value, (BSNavmeshObstacleData*)arg);  // src: GUESS (low)
    return result;
}
