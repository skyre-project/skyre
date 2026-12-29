// BSResource__CacheDrive__CacheContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheDrive__CacheContext.h
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/BSResource__CacheDrive__CacheContext.h"
#include "types/Struct_140ed8ab0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

// sub_140edb240  name: BSResource::CacheDrive::CacheContext::TestProgress  // src: FO4_PDB (BSResource::CacheDrive::CacheContext::TestProgress, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.947), agrees with candidate rank 1)
// Releases the mutex and waits on the notification event while bit 0 of the state flag is set.
void BSResource__CacheDrive__CacheContext::TestProgress() {
    SKD_FN(140edb240);
    Struct_140ed8ab0* self /* src: GUESS (low) */ = (Struct_140ed8ab0*)this;
    volatile long* flagPtr = *(volatile long**)&self->ruiPauseFlags;  // src: GUESS (medium) (state flag pointer at +0x48)
    if ((*flagPtr & 1) != 0) {
        // Set the waiter bit (2) with a CAS loop before releasing the mutex.
        volatile long* setFlagPtr = *(volatile long**)&self->ruiPauseFlags;  // src: GUESS (medium) (same flag pointer)
        _m_prefetchw(setFlagPtr);
        long old1;  // src: GUESS (medium) (snapshot for CAS loop)
        do {
            old1 = *setFlagPtr;
        } while (_InterlockedCompareExchange(setFlagPtr, old1 | 2, old1) != old1);

        ReleaseMutex((HANDLE)self->blockingMutex);

        // Wait on the notification event until the writer bit (1) clears.
        do {
            WaitForSingleObject((HANDLE)self->pauseEvent, 0xFFFFFFFF);
        } while ((**(volatile long**)&self->ruiPauseFlags & 1) != 0);

        WaitForSingleObject((HANDLE)self->blockingMutex, 0xFFFFFFFF);

        // Clear the waiter bit (2) again with a CAS loop.
        volatile long* clearFlagPtr = *(volatile long**)&self->ruiPauseFlags;  // src: GUESS (medium) (same flag pointer)
        _m_prefetchw(clearFlagPtr);
        long old2;  // src: GUESS (medium) (snapshot for CAS loop)
        do {
            old2 = *clearFlagPtr;
        } while (_InterlockedCompareExchange(clearFlagPtr, old2 & ~2, old2) != old2);
    }
}
