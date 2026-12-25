// name: BSGraphics::RegisterTableObject  // src: GUESS (confidence: low) (appends obj to global pointer table via ReserveSlot, then InterlockedIncrements its refcount)
#include "types/BSShadowLight.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1420d6eb8;
extern "C" void** DAT_143435c50;
extern "C" unsigned DAT_143435c58;
extern "C" char DAT_143435c60[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Registers a refcounted object into the global pointer table (guarded by init flag).
extern "C" void sub_14153b0e0(BSShadowLight* obj /* src: GUESS (medium) */) {
    if (bLensFlare_ImageSpace) {
        void* allocArgs[4];  // src: GUESS (low)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = &g_pBSLight;
        unsigned slot = BSTArrayBase_AddUninitialized(g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase, allocArgs, g_BSGraphics_RegisterTableObject_int, 8u);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu) {
            g_pBSLight[slot] = obj;
            // Table holds a reference: bump the object's refcount.
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->_refCount);
        }
    }
}
