// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include "types/BSISoundDescriptor.h"
#include "types/BSAudio.h"
#include "types/BSGameSound.h"
#include "types/BSAudioManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" {
extern volatile long DAT_143273924;
extern char* DAT_143273938;
void** InputEvent_QUserEvent_7eed0(void);
void BSResource_ID_ctor(void*, void*);
void BSTArrayBase_ctor(void*);
void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);
void BSTArrayBase_dtor_e0ca0(void*);
void ApplyResolutionToGameSound(void*, void*);
}
namespace {
struct Req {
    char id[12];
    unsigned u0c;
    unsigned u10;
    unsigned flags;
    void* q18;
    void* q20;
    void* q28;
    int cap;
    void* data;
    unsigned size;
    __forceinline Req(void* x) {
        BSResource_ID_ctor(this, x);
        u0c = 0;
        u10 = 0;
        flags = 0;
        q18 = 0;
        q20 = 0;
        q28 = 0;
        cap = 0x80000000;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~Req() {
        if (cap < 0 || data) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}

// sub_140ccd400  name: BSAudioManager::PrecacheDescriptor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ccd400 -- build a request descriptor (id from sub_14017eed0 via sub_140ed3e80, small
//   inline array), let `src` fill it (vfunc +8); on success take a new serial
//   (interlocked ++DAT_143273924), create an entry through the factory DAT_143273938 (vfunc +0x18),
//   merge the request flags with `mask` (clearing the 0x7 / 0x3800 groups that `mask` overrides),
//   stamp the serial, initialise it from the request (sub_140cd2ee0) and queue it on `self`
//   (sub_140cd0c40); if queuing fails the factory releases it (vfunc +0x20).
void BSAudioManager::PrecacheDescriptor(void** src, unsigned mask) {
    SKD_FN(140ccd400);
    Req req(*InputEvent_QUserEvent_7eed0());  // src: GUESS (high) -- named for the request it builds
    if (((BSISoundDescriptor*)src)->DoResolve(&req)) {
        int serial = _InterlockedExchangeAdd(&g_BSAudioManager_int_3, 1) + 1;  // src: GUESS (medium) -- new serial
        BSGameSound* entry = ((BSAudio*)tPlatformInstanceS)->GetGameSound(&req);  // src: GUESS (medium)
        if (entry) {
            unsigned flags = req.flags;  // src: GUESS (medium) -- request flags before masking
            if (mask & 7) flags &= ~7u;  // mask's low group overrides the request's low flag bits
            unsigned maskedFlags = flags;  // src: GUESS (medium) -- flags after the 0x3800 group is cleared
            if (mask & 0x3800) maskedFlags &= ~0x3800u;  // mask's 0x3800 group overrides those bits
            entry->soundType = maskedFlags | mask;
            entry->soundID = serial;  // same 32-bit store as before
            ApplyResolutionToGameSound(entry, &req);
            if (!this->Precache((BSXAudio2GameSound*)entry))
                ((BSAudio*)tPlatformInstanceS)->ReleaseGameSound(entry);
        }
    }
}
