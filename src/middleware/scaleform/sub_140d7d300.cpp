// name: GFxMovieDefImpl::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the class's vtable)
// Destroys a movie definition. Its bind process may still run: that one gets to know that nobody waits for it any more, and
// threads that wait for frames of the movie's data are woken up.
#include <windows.h>
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct FrameUpdate {
    char unk00[0x10];                   // 00
    char mutex[0x28];                   // 10  GMutex
    void* waiting;                      // 38  GWaitCondition
};
static_assert(offsetof(FrameUpdate, mutex) == 0x10 && offsetof(FrameUpdate, waiting) == 0x38, "layout");

struct MovieData {
    char unk00[0xE8];                   // 00
    FrameUpdate* frameUpdate;           // E8
};
static_assert(offsetof(MovieData, frameUpdate) == 0xE8, "layout");

struct MovieDataDef {
    char unk00[0x40];                   // 00
    MovieData* data;                    // 40
};
static_assert(offsetof(MovieDataDef, data) == 0x40, "GFxMovieDataDef layout");

struct BindProcess {
    char unk00[0x18];                   // 00
    MovieDataDef* dataDef;              // 18
    void* ownerDef;                     // 20
    char unk28[0x20];                   // 28
    CRITICAL_SECTION progressLock;      // 48
    char unk70[0x8];                    // 70
    void* progressHandler;              // 78
    char unk80[0x18];                   // 80
    CRITICAL_SECTION ownerLock;         // 98
    char unkC0[0x18];                   // C0
    unsigned bindState;                 // D8  how far it got: the lowest four bits
    char unkDC[0x14];                   // DC
    bool canceled;                      // F0
};
static_assert(offsetof(BindProcess, progressLock) == 0x48 && offsetof(BindProcess, progressHandler) == 0x78, "layout");
static_assert(offsetof(BindProcess, ownerLock) == 0x98 && offsetof(BindProcess, bindState) == 0xD8, "layout");
static_assert(offsetof(BindProcess, canceled) == 0xF0, "layout");

// field names: those of GFxMovieDefImpl at the same offsets
struct MovieDefImpl {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    void* library;                      // 10
    const void* stateBagVtbl;           // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* pBindStates;                        // 30
    BindProcess* bindProcess;           // 38
};
static_assert(offsetof(MovieDefImpl, bindProcess) == 0x38 && sizeof(MovieDefImpl) == 0x40, "GFxMovieDefImpl layout");

constexpr unsigned kBindStateMask = 0xF;
constexpr unsigned kBindInProgress = 1;
}  // namespace

extern "C" char DAT_141a2de68[], DAT_141a2df50[];  // the two vtables of GFxMovieDefImpl
extern "C" char DAT_141a2b938[], DAT_141a2a6e0[];  // those of its bases GFxResource and GFxStateBag
extern "C" void GMutex_Lock(void* mutex);  // 140e14600: GMutex::Lock
extern "C" void GMutex_Unlock(void* mutex);  // 140e14e40: GMutex::Unlock
extern "C" void GWaitConditionImpl_NotifyAll(void* condition);  // 140e14720: GWaitCondition::NotifyAll

extern "C" MovieDefImpl* sub_140d7d300(MovieDefImpl* self, unsigned flags) {
    BindProcess* bind = self->bindProcess;
    self->vtbl = DAT_141a2de68;
    self->stateBagVtbl = DAT_141a2df50;

    EnterCriticalSection(&bind->progressLock);
    bind->progressHandler = nullptr;
    LeaveCriticalSection(&bind->progressLock);

    EnterCriticalSection(&bind->ownerLock);
    bind->ownerDef = nullptr;
    LeaveCriticalSection(&bind->ownerLock);

    if ((bind->bindState & kBindStateMask) <= kBindInProgress)
        bind->canceled = true;

    MovieData* data = bind->dataDef->data;
    FrameUpdate* frameUpdate = data->frameUpdate;
    GMutex_Lock(frameUpdate->mutex);
    GWaitConditionImpl_NotifyAll(&data->frameUpdate->waiting);
    GMutex_Unlock(frameUpdate->mutex);

    gfx::ReleaseShared(self->bindProcess);
    gfx::ReleaseShared(self->pBindStates);
    gfx::ReleaseShared(self->unk28);
    gfx::ReleaseShared(self->unk20);
    self->stateBagVtbl = GFxStateBag_vftable;
    self->vtbl = GFxResource_vftable;
    gfx::FinishDelete(self, flags, sizeof(MovieDefImpl));
    return self;
}
