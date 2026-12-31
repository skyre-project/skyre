// gfx_load_process.h -- what several functions of GFxLoadProcess, the task that reads a SWF file, have in common.
#pragma once
#include "gfx_object.h"
#include "global_names.h"
#include "types/GFxDataAllocator.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"

extern "C" void GFxLogBase_LogParse_2b8b0(void* log, void* format, ...);  // 140d2b8b0: GFxLogBase::LogParse
extern "C" void GFxLoadProcess_AddExecuteTag(GFxLoadProcess* process, void* tag);  // 140e0e8c0: adds an action to the frame that is being loaded
extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* allocator, unsigned long long size);  // 140d818b0: GFxDataAllocator::OverflowAlloc

extern "C" const char DAT_141a3c310[];  // vtable of GFxLoadProcess
extern "C" const char DAT_141a3c328[];  // and of its base that writes to the log
extern "C" const char DAT_141a3c300[];  // vtable of that base alone
extern "C" void GFxStream_ShutDown(void* stream);  // 140d79d40: GFxStream::ShutDown
extern "C" void GFxStream_dtor(void* stream);  // 140d77f50: ~GFxStream
extern "C" void GFxExporterInfoImpl_dtor(void* header);  // 140d7c140: ~GFxExporterInfoImpl
extern "C" void GMutex_Lock(void* mutex);  // 140e14600: GMutex::Lock
extern "C" void GWaitConditionImpl_NotifyAll(void* waitCondition);  // 140e14720: NotifyAll
extern "C" void GMutex_Unlock(void* mutex);  // 140e14e40: Unlock
extern "C" void GFxLoaderTask_dtor(void* self);  // 140df3b80: the destructor of the base class

namespace gfx {

struct JpegInput {  // GJPEGInput
    virtual void Destroy(unsigned flags);
    virtual void StartImage();
};

// Memory that lives as long as the data of the movie.
__forceinline void* AllocateFrom(GFxDataAllocator* allocator, size_t size) {
    const size_t bytesLeft = allocator->BytesLeft;
    if (size <= bytesLeft) {
        char* block = (char*)allocator->pCurrent;
        allocator->pCurrent = block + size;
        allocator->BytesLeft = bytesLeft - size;
        return block;
    }
    return GFxDataAllocator_OverflowAlloc(allocator, size);
}
__forceinline void* AllocateForMovie(GFxMovieDataDef__LoadTaskData* loadData, size_t size) {
    return AllocateFrom((GFxDataAllocator*)loadData->TagMemAllocator, size);
}

// What the program says that has made the file, or null if the file has no such tag.
__forceinline const GFxExporterInfo* ExporterInfoOf(const GFxMovieDataDef__LoadTaskData* loadData) {
    auto* info = (const GFxExporterInfo*)&loadData->Header_ExporterInfo_SI_Format;
    return info->Format != 0 ? info : nullptr;
}

struct TagLists {  // the lists of a GFxLoadProcess; it does not own the actions
    struct List : GFxLoadProcess__TagArray {
        __forceinline ~List() { Free(Data); }
    };
    List frameTags[2];                  // 00
    List initActionTags;                // 30
};
static_assert(offsetof(GFxLoadProcess, InitActionTags) - offsetof(GFxLoadProcess, FrameTags) == offsetof(TagLists, initActionTags), "TagLists layout");

__forceinline void DestructItems(GFxLoadProcess__TagArray* tags, size_t count) {
    tags += count;
    while (count--)
        Free((--tags)->Data);
}

template <class Object> __forceinline void LetGo(Object*& member) {
    if (member)
        RefCountImpl_Release(member);
    member = nullptr;
}

// Tells everybody who waits for the movie that nothing more comes.
__forceinline void NotifyLoadFinished(GFxLoadUpdateSync* sync) {
    GMutex_Lock(sync->Mutex);
    sync->LoadFinished = true;
    GWaitConditionImpl_NotifyAll(sync->WC);
    GMutex_Unlock(sync->Mutex);
}

// The end of loading a movie: the file is closed, what was read stays with its owners, and everybody who waits for the movie is told.
__forceinline void DestructLoadProcess(GFxLoadProcess* self) {
    *(const void**)self = DAT_141a3c310;
    self->unk20 = (void*)DAT_141a3c328;
    if (self->pJpegIn)
        ((JpegInput*)self->pJpegIn)->Destroy(kFreeBlock);

    // The notification has to be the last thing: the data may die with its last reference before that.
    GFxLoadUpdateSync* sync = self->pLoadData->pFrameUpdate;
    if (sync)
        RefCountImpl_AddRef(sync);
    GFxStream_ShutDown(self->ProcessInfo.Stream);
    LetGo(self->pLoadData);
    LetGo(self->pBindProcess);
    NotifyLoadFinished(sync);
    RefCountImpl_Release(sync);

    Free(self->InitActionTags.Data);
    DestructItems(self->FrameTags, 2);
    GFxExporterInfoImpl_dtor(&self->ProcessInfo.Header.ExporterInfo);
    GFxStream_dtor(self->ProcessInfo.Stream);
    ReleaseShared(self->pLoadData);
    ReleaseShared(self->pBindProcess);
    self->unk20 = (void*)GFxLogBase_GFxLoadProcess_vftable;
    GFxLoaderTask_dtor(self);
}

// An action of a frame. It lives in the memory of the movie and is never destroyed.
struct FrameTag {  // GASExecuteTag
    const void* vtbl;                   // 00
};
// An action with the bytes of its tag at the end. Blocks stay aligned to 8 bytes.
template <class Tag> __forceinline Tag* AllocateFrameTag(GFxLoadProcess* process, size_t dataSize) {
    return (Tag*)AllocateFrom((GFxDataAllocator*)process->pLoadData->TagMemAllocator, (dataSize + sizeof(Tag) - 1 + 7) & ~(size_t)7);
}

template <class Tag> __forceinline Tag* NewFrameTag(GFxLoadProcess* process, const void* vtbl) {
    auto* tag = (Tag*)AllocateForMovie(process->pLoadData, sizeof(Tag));
    *(const void**)tag = vtbl;
    return tag;
}

}  // namespace gfx
