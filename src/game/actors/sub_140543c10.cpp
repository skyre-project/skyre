// name: Actor::SendAnimationEvent  // src: GUESS (confidence: low) (acquires a refcounted handle via source vtable, packs self+8 and args into params, calls callee, rel)
#include "types/BSAnimationGraphManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSAnimationGraphManager;

namespace {
// Struct_140543c10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140543c10_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140543c10_self) == 0x10, "Struct_140543c10_self layout");
}

extern "C" unsigned int BSAnimationGraphManager_ForEachAnimationGraph(BSAnimationGraphManager* target /* src: GUESS (low) */, void* eventParams /* src: GUESS (low) */);  // 140544260

extern "C" unsigned __int64 sub_140543c10(Struct_140543c10_self* self /* src: GUESS (low) */, char* source /* src: GUESS (low) */, s64 arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */, s64 arg5 /* src: GUESS (low) */) {
    BSAnimationGraphManager* handle = 0;  // src: GUESS (low) refcounted object returned through source's vtable slot 0x10
    unsigned char result;  // src: GUESS (medium) return value, mirrors flag after the callee
    struct {
        long long values[4];
        bool isRequested;
    } params;  // sub_140544ab0 reads the values and writes the flag
    handle = 0;
    // source's vtable slot 0x10 hands back a referenced handle on success
    if (((IAnimationGraphManagerHolder*)source)->GetAnimationGraphManagerImpl(&handle)) {  // src: GUESS (confidence: medium) (read off the code: handle -> BSAnimationGraphManager)
        params.values[0] = (long long)&self->unk08;
        params.values[1] = arg4;
        params.values[2] = arg5;
        params.values[3] = arg3;
        params.isRequested = true;
        BSAnimationGraphManager_ForEachAnimationGraph(handle, &params);
        result = params.isRequested;
    } else {
        result = 0;
    }
    // release: drop the reference count at +8 and destroy the object when it hits zero
    if (handle && _InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1) == 1)
        ((void (*)(char*, int))(*(BSAnimationGraphManager_vtbl**)handle)->__vecDelDtor)((char*)handle, 1);
    return result;
}
