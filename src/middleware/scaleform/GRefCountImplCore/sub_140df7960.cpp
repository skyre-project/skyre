// name: GFxLoadProcess::~GFxLoadProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790, 2 matched callees agree; declared GFxLoadProcess::~GFxLoadProcess(void))
// The end of loading a movie: the file is closed, what was read stays with its owners, and everybody who waits for the movie is told.
#include "gfx_array.h"
#include "gfx_object.h"
#include "global_names.h"

namespace {
struct LoadUpdateSync {  // GFxLoadUpdateSync
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    char mutex[0x28];                   // 10  GMutex
    char waitCondition[8];              // 38  GWaitCondition
    bool isLoadFinished;                // 40
};
struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    char unk00[0xE8];                   // 00
    LoadUpdateSync* updateSync;         // E8
};
struct JpegInput {  // GJPEGInput
    virtual void Destroy(unsigned flags);
};
struct LoadProcess {  // GFxLoadProcess
    const void* vtbl;                   // 000
    char unk008[0x18];                  // 008
    const void* logVtbl;                // 020  GFxLogBase
    unsigned parseFlags;                // 028
    void* bindProcess;                  // 030
    LoadTaskData* loadData;             // 038
    void* dataDef;                      // 040
    char stream[0x2A8];                 // 048  GFxStream
    char header[0x48];                  // 2F0  GFxExporterInfoImpl
    JpegInput* jpegInput;               // 338
    char unk340[0x60];                  // 340
    gfx::ArrayData frameTags[2];        // 3A0  one for every state of loading
    gfx::ArrayData initActionTags;      // 3D0
};
static_assert(offsetof(LoadUpdateSync, mutex) == 0x10 && offsetof(LoadUpdateSync, isLoadFinished) == 0x40, "GFxLoadUpdateSync layout");
static_assert(offsetof(LoadProcess, header) == 0x2F0 && offsetof(LoadProcess, initActionTags) == 0x3D0, "GFxLoadProcess layout");
}  // namespace

extern "C" const char DAT_141a3c310[];  // vtable of GFxLoadProcess
extern "C" const char DAT_141a3c328[];  // and of its base that writes to the log
extern "C" const char DAT_141a3c300[];  // vtable of that base alone
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: GRefCountImpl::AddRef
extern "C" void GFxStream_ShutDown(void* stream);  // 140d79d40: GFxStream::ShutDown
extern "C" void GFxStream_dtor(void* stream);  // 140d77f50: ~GFxStream
extern "C" void GFxExporterInfoImpl_dtor(void* header);  // 140d7c140: ~GFxExporterInfoImpl
extern "C" void GMutex_Lock(void* mutex);  // 140e14600: GMutex::Lock
extern "C" void GWaitConditionImpl_NotifyAll(void* waitCondition);  // 140e14720: NotifyAll
extern "C" void GMutex_Unlock(void* mutex);  // 140e14e40: Unlock
extern "C" void GFxLoaderTask_dtor(void* self);  // 140df3b80: the destructor of the base class

static __forceinline void NotifyLoadFinished(LoadUpdateSync* sync) {
    GMutex_Lock(sync->mutex);
    sync->isLoadFinished = true;
    GWaitConditionImpl_NotifyAll(sync->waitCondition);
    GMutex_Unlock(sync->mutex);
}

extern "C" void sub_140df7960(LoadProcess* self) {
    self->vtbl = DAT_141a3c310;
    self->logVtbl = DAT_141a3c328;
    if (self->jpegInput)
        self->jpegInput->Destroy(gfx::kFreeBlock);

    // The notification has to be the last thing: the data may die with its last reference before that.
    LoadUpdateSync* sync = self->loadData->updateSync;
    if (sync)
        RefCountImpl_AddRef(sync);
    GFxStream_ShutDown(self->stream);
    gfx::ReleaseShared(self->loadData);
    self->loadData = nullptr;
    gfx::ReleaseShared(self->bindProcess);
    self->bindProcess = nullptr;
    NotifyLoadFinished(sync);
    RefCountImpl_Release(sync);

    gfx::Free(self->initActionTags.items);
    gfx::Free(self->frameTags[1].items);
    gfx::Free(self->frameTags[0].items);
    GFxExporterInfoImpl_dtor(self->header);
    GFxStream_dtor(self->stream);
    gfx::ReleaseShared(self->loadData);
    gfx::ReleaseShared(self->bindProcess);
    self->logVtbl = GFxLogBase_GFxLoadProcess_vftable;
    GFxLoaderTask_dtor(self);
}
