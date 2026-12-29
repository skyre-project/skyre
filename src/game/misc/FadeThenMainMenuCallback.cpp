// FadeThenMainMenuCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FadeThenMainMenuCallback.h
#include "types/FadeThenMainMenuCallback.h"
#include "types/_A0x2f998b1b__FadeThenMainMenuCallback.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long StartLoadingScreenFadeIn(float, void*, float);  // 14098ddd0
extern "C" char DAT_143230521;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141988c88[];
extern "C" float DAT_1420bc700;

// sub_1409a6470  name: FadeThenMainMenuCallback::Create  // src: GUESS (confidence: medium) (0x10 alloc, vtable store, tail call)
// sub_1409a6470: allocate FadeThenMainMenuCallback (0x10 bytes), init vtable, tail-call sub_14098ddd0(DAT_1420bc700, obj, 0.0f)
// static
long long FadeThenMainMenuCallback::Create() {
    SKD_FN(1409a6470);
    _A0x2f998b1b__FadeThenMainMenuCallback* callback;  // src: GUESS (medium)
    Main_bGameSystemsShouldUpdate = 0;
    // one-time init of the memory manager, guarded by a sentinel of 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    callback = (_A0x2f998b1b__FadeThenMainMenuCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (callback) {
        callback->_refCount = 0;
        *(void**)callback = FadeThenMainMenuCallback_vftable;
    }
    // sub_14098ddd0 is QueueEventRecord (comment only)
    return StartLoadingScreenFadeIn(fLoadGameFadeSecs_General, callback, 0.0f);
}
