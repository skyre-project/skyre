// BSResource__CacheDrive__Impl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheDrive__Impl.h
#include "polymorphic_object.h"
#include "types/BSResource__CacheDrive__Impl.h"
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eda920_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eda920_refCounted {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140eda920_refCounted) == 0x10, "Struct_140eda920_refCounted layout");
}

namespace {
// Struct_140edab20_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edab20_refHolder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140edab20_refHolder) == 0x10, "Struct_140edab20_refHolder layout");
}
extern "C" char DAT_141a45948[];
extern "C" int DAT_14331c3b4;
extern "C" int DAT_14331c3b0;
extern "C" void BSThread_dtor_e3fe0(char* self) noexcept;  // 140ce3fe0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
}
namespace {
// Struct_140edb2d0_fileInfo: src: SHAPE
struct Struct_140edb2d0_fileInfo {
    unsigned long long unk00[2];        // 00
    unsigned long long size;            // 10  // src: GUESS (high)
};
static_assert(sizeof(Struct_140edb2d0_fileInfo) == 0x18, "Struct_140edb2d0_fileInfo layout");

struct Stream {  // BSResource::Stream or AsyncStream
    virtual void Delete(int flags);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual unsigned int GetInfo(Struct_140edb2d0_fileInfo* info);  // 20  // src: GUESS (medium)
};

// Struct_140edb2d0_file: one file of the task; src: SHAPE
struct Struct_140edb2d0_file {
    unsigned char _pad_0[0x10];
    unsigned long long size;  // 10  // src: GUESS (high)
    unsigned char _pad_18[0x8];
    Stream* stream;                     // 20  // src: GUESS (medium)
    Stream* asyncStream;                // 28  // src: GUESS (low)
};
static_assert(sizeof(Struct_140edb2d0_file) == 0x30, "Struct_140edb2d0_file layout");

struct Drive {
    unsigned char unk00[0x20];
};

// Struct_140edb2d0_location: the place the files go to; src: SHAPE
struct Struct_140edb2d0_location {
    unsigned char _pad_0[0x20];
    Drive* drives;                      // 20  // src: GUESS (medium)
    unsigned int driveCount;            // 28  // src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140edb2d0_location) == 0x30, "Struct_140edb2d0_location layout");

// Struct_140edb2d0_task: BSResource::CacheDrive::Task; src: SHAPE
struct Struct_140edb2d0_task {
    virtual void Delete(int flags);
    virtual void vf1();
    virtual void OnSizesKnown();  // 10  // src: GUESS (low)
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void OnDone();  // 38  // src: GUESS (medium)

    volatile long references;                      // 08  // src: GUESS (high)
    clib::BSTArray<Struct_140edb2d0_file*> files;  // 10  // src: GUESS (high)
    char* cleanFilesList;                          // 28  // src: FO4_PDB (confidence: high) (BSResource::CacheDrive::Task::pCleanFilesList)
    unsigned int unk30;                            // 30
    unsigned int bufferSize;                       // 34  // src: GUESS (medium)
    bool unk38;                                    // 38
    bool initialCachingCompleted;                  // 39  // src: FO4_PDB (confidence: medium) (BSResource::CacheDrive::Task::bInitialCachingCompleted)
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140edb2d0_task) == 0x40, "Struct_140edb2d0_task layout");

// Struct_140edb2d0_impl: BSResource::CacheDrive::Impl; src: SHAPE
struct Struct_140edb2d0_impl {
    unsigned char _pad_0[0x58];
    Struct_140edb2d0_location* location;  // 58  // src: GUESS (medium)
    HANDLE exitSema;                      // 60  // src: FO4_PDB (confidence: medium) (BSResource::CacheDrive::Impl::ExitSema)
    Struct_140edb2d0_task* task;          // 68  // src: GUESS (high)
    unsigned int state;                   // 70  // src: GUESS (medium)
    unsigned int unk74;                   // 74
    unsigned char unk78[0x18];            // 78
    unsigned char unk90[0x8];             // 90
};
static_assert(sizeof(Struct_140edb2d0_impl) == 0x98, "Struct_140edb2d0_impl layout");

constexpr unsigned int kMaxDrives = 2;  // src: GUESS (high)
constexpr unsigned int kMinBufferSize = 0x40000;  // src: GUESS (high)
constexpr unsigned int kStateFinished = 4;  // src: GUESS (medium)

// What the checks before the copying work with.
struct SpaceCheck {
    unsigned long long freeBytes[kMaxDrives];  // 00  // src: GUESS (high)
    Drive* drives[kMaxDrives];                 // 10  // src: GUESS (high)
    Struct_140edb2d0_location* location;       // 20  // src: GUESS (high)
    unsigned long long totalSize;              // 28  // src: GUESS (high)
    unsigned long long unk30;                  // 30
    bool hasChangedFiles;                      // 38  // src: GUESS (low)
    unsigned int driveCount;                   // 3C  // src: GUESS (high)
};
static_assert(sizeof(SpaceCheck) == 0x40, "SpaceCheck layout");
}
extern "C" void EmptyFunction_dfee0(unsigned int stackSize);  // 140cdfee0
extern "C" void BSResource_CacheDrive_Task_SortOps(clib::BSTArray<Struct_140edb2d0_file*>* files, void* compare, unsigned int first, unsigned int last);  // 140ed9ff0
extern "C" bool ReturnFalse_dbcd0(Struct_140edb2d0_location* location, unsigned long long size);  // 140edbcd0
extern "C" void BSResource_TraverseNameTextList_BSResource_CleanFilesFunctor(char* paths, Struct_140edb2d0_location** location);  // 140eda5c0
extern "C" bool BSResource_CacheDrive_Task_ValidateFiles(Struct_140edb2d0_task* task, SpaceCheck* check);  // 140ed8640
extern "C" bool BSResource_CacheDrive_Task_ValidateSpace(Struct_140edb2d0_task* task, SpaceCheck* check);  // 140ed8940
extern "C" void EmptyFunction_dbc10(Struct_140edb2d0_location* location);  // 140edbc10
extern "C" void EmptyFunction_dbce0(Struct_140edb2d0_location* location, unsigned long long size);  // 140edbce0
extern "C" bool BSResource_GetFreeDiskSpace(const Drive* drive, unsigned long long* freeBytes);  // 140edbb40
extern "C" void BSResource_RegisterLocation_ce470(Struct_140edb2d0_location* location, unsigned int priority);  // 140ece470
// 140ece470: BSResource::RegisterLocation
namespace {
struct CacheContext {
    Struct_140edb2d0_location* location;  // 00  // src: GUESS (high)
    void* unk08;                          // 08
    void* buffer;                         // 10  // src: GUESS (high)
    unsigned int bufferSize;              // 18  // src: GUESS (high)
    Struct_140edb2d0_task* task;          // 20  // src: GUESS (high)
    unsigned int unk28;                   // 28
    void* unk30;                          // 30
    HANDLE pauseEvent;                    // 38  // src: GUESS (high)
    HANDLE blockMutex;                    // 40  // src: GUESS (high)
    void* unk48;                          // 48

    __forceinline explicit CacheContext(Struct_140edb2d0_impl* owner) {
        location = owner->location;
        task = owner->task;
        bufferSize = task->bufferSize > kMinBufferSize ? task->bufferSize : kMinBufferSize;
        if (task) _InterlockedIncrement(&task->references);
        unk28 = owner->unk74;
        unk30 = owner->unk78;
        pauseEvent = g_BSResource_CacheDrive_Impl_count ? OpenEventA(0, FALSE, "CachePause") : CreateEventA(nullptr, FALSE, FALSE, "CachePause");
        ++g_BSResource_CacheDrive_Impl_count;
        blockMutex = g_BSResource_CacheDrive_Impl_count_2 ? OpenMutexA(0, FALSE, "CacheBlock") : CreateMutexA(nullptr, FALSE, "CacheBlock");
        ++g_BSResource_CacheDrive_Impl_count_2;
        unk48 = owner->unk90;
        WaitForSingleObject(blockMutex, INFINITE);
        buffer = VirtualAlloc(nullptr, bufferSize, MEM_RESERVE, PAGE_READWRITE);
    }
    __forceinline ~CacheContext() {
        if (buffer) VirtualFree(buffer, 0, MEM_RELEASE);
        --g_BSResource_CacheDrive_Impl_count_2;
        CloseHandle(blockMutex);
        --g_BSResource_CacheDrive_Impl_count;
        CloseHandle(pauseEvent);
        if (task && _InterlockedExchangeAdd(&task->references, -1) == 1) task->Delete(1);
    }

    __forceinline bool CommitBuffer() const { return buffer && VirtualAlloc(buffer, bufferSize, MEM_COMMIT, PAGE_READWRITE); }
};
static_assert(sizeof(CacheContext) == 0x50, "CacheContext layout");
}
extern "C" void BSResource_CacheDrive_Task_Cache(Struct_140edb2d0_task* task, CacheContext* context);  // 140ed8ab0
// 140ed8ab0: Task::Cache
namespace {
// Looks up the size of every file; files that can't be asked keep theirs.
__forceinline unsigned long long UpdateSizes(clib::BSTArray<Struct_140edb2d0_file*>& files) {
    Struct_140edb2d0_fileInfo info = {};  // src: GUESS (high)
    unsigned long long total = 0;  // src: GUESS (high)
    for (Struct_140edb2d0_file** file = files.size ? files.items : nullptr; file != (files.size ? files.items + files.size : nullptr); ++file) {
        Stream* stream = (*file)->stream;  // src: GUESS (high)
        if (!stream) stream = (*file)->asyncStream;
        if (!stream || stream->GetInfo(&info) != 0) continue;
        (*file)->size = info.size;
        total += info.size;
    }
    return total;
}

__forceinline void FindFreeSpace(SpaceCheck& check) {
    EmptyFunction_dbc10(check.location);
    unsigned int count = check.location->driveCount;  // src: GUESS (high)
    if (count > kMaxDrives) count = kMaxDrives;
    for (unsigned int i = 0; i < count; ++i) check.drives[i] = &check.location->drives[i];
    check.driveCount = count;
    for (unsigned int i = 0; i < count; ++i) {
        unsigned long long freeBytes = 0;  // src: GUESS (high)
        BSResource_GetFreeDiskSpace(check.drives[i], &freeBytes);
        check.freeBytes[i] = freeBytes;
    }
}

__forceinline void CacheFiles(Struct_140edb2d0_impl* self) {
    Struct_140edb2d0_task* task = self->task;  // src: GUESS (high)
    alignas(16) SpaceCheck check;  // src: GUESS (high)
    check.location = self->location;
    check.unk30 = self->unk74;
    check.hasChangedFiles = false;
    check.driveCount = 0;
    char compare;  // src: GUESS (medium) (an empty functor)
    if (task->files.size > 1) BSResource_CacheDrive_Task_SortOps(&task->files, &compare, 0, task->files.size - 1);
    check.totalSize = UpdateSizes(task->files);
    task->OnSizesKnown();
    if (!ReturnFalse_dbcd0(check.location, check.totalSize)) return;

    if (self->task->cleanFilesList) {
        Struct_140edb2d0_location* location = check.location;  // src: GUESS (high)
        BSResource_TraverseNameTextList_BSResource_CleanFilesFunctor(self->task->cleanFilesList, &location);
    }
    bool isValid = BSResource_CacheDrive_Task_ValidateFiles(self->task, &check);  // src: GUESS (high)
    if (isValid) {
        FindFreeSpace(check);
        isValid = BSResource_CacheDrive_Task_ValidateSpace(self->task, &check);
    }
    EmptyFunction_dbce0(check.location, check.totalSize);
    if (isValid) {
        alignas(16) CacheContext context(self);  // src: GUESS (high)
        if (context.CommitBuffer()) BSResource_CacheDrive_Task_Cache(context.task, &context);
    } else if (!check.hasChangedFiles) {
        return;
    }
    BSResource_RegisterLocation_ce470(self->location, 0);
}
}

// sub_140eda920  name: BSResource::CacheDrive::Impl::~Impl  // src: FO4_PDB (order: between 140eda850 and 140edaa90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 105, here 114)
void BSResource__CacheDrive__Impl::Destruct_140eda920() {
    SKD_FN(140eda920);
    (*(void**)this) = BSResource_CacheDrive_Impl_vftable;
    --g_BSResource_CacheDrive_Impl_count_2;
    CloseHandle(this->blockingMutex);
    --g_BSResource_CacheDrive_Impl_count;
    CloseHandle(this->pauseEvent);
    Struct_140eda920_refCounted* refCounted = (Struct_140eda920_refCounted*)this->task;  // src: GUESS (medium)
    // Drop the reference; the last owner destroys the object through its vtable slot 0.
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    CloseHandle(this->exitSema);
    BSThread_dtor_e3fe0((char*)this);
}

// sub_140edab20  name: BSResource::CacheDrive::Impl::~Impl  // src: EXE (RTTI BSResource::CacheDrive::Impl; stores vtbl_141a45948 as its own vptr)
// BSResource::CacheDrive::Impl deleting-style teardown (sub_140edab20).
BSResource__CacheDrive__Impl* BSResource__CacheDrive__Impl::Destruct_140edab20(char flags /* src: GUESS (medium) */) {
    SKD_FN(140edab20);
    (*(void**)this) = BSResource_CacheDrive_Impl_vftable;
    --g_BSResource_CacheDrive_Impl_count_2;
    CloseHandle(this->blockingMutex);
    --g_BSResource_CacheDrive_Impl_count;
    CloseHandle(this->pauseEvent);
    // Refcounted object at +0x68; release it and destroy it when the count drops to zero.
    Struct_140edab20_refHolder* refHolder = (Struct_140edab20_refHolder*)this->task;  // src: GUESS (low)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    CloseHandle(this->exitSema);
    BSThread_dtor_e3fe0((char*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x98u);
    return this;
}

// sub_140edb1d0  name: BSResource::CacheDrive::Impl::Resume  // src: FO4_PDB (BSResource::CacheDrive::Impl::Resume, exact hash of the masked bytes, unique on both sides)
// Thread-ownership-checked event signal: clears state bit0 via CAS loop, SetEvent, conditional ReleaseMutex.
unsigned long BSResource__CacheDrive__Impl::Resume() {
    SKD_FN(140edb1d0);
    BSResource__CacheDrive__Impl* self /* src: GUESS (medium) */ = this;
    DWORD status = GetCurrentThreadId();  // src: GUESS (low) holds thread id, then the last API result
    // 0x40: owning thread id; skip the locked path when the caller is the owner
    if (status != (DWORD)self->threadID) {
        _m_prefetchw(&self->pauseFlags);
        long state;  // src: GUESS (medium) current value of the 0x90 state word
        do {
            // Clear bit0 of the state word with a CAS retry loop
            state = self->pauseFlags;
        } while (state != _InterlockedCompareExchange((volatile long*)&self->pauseFlags, state & (long)0xFFFFFFFE, state));
        // 0x80: event handle
        status = SetEvent((HANDLE)self->pauseEvent);
        // 0x94: flag byte; when set, release the mutex at 0x88 and clear the flag
        if (self->blocked) {
            status = ReleaseMutex((HANDLE)self->blockingMutex);
            self->blocked = 0;
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140edb2d0  name: BSResource::CacheDrive::Impl::ThreadProc  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSThread; 5 of 5 other sourced functions in this slot have the name)
// sub_140edb2d0: the thread that copies files to a cache drive: finds out how large they are, makes room and lets the task copy
// them. On the PC sub_140edbcd0 always says no, so it only tells the task that it is done.
unsigned int BSResource__CacheDrive__Impl::ThreadProc() {
    SKD_FN(140edb2d0);
    Struct_140edb2d0_impl* self /* src: GUESS (high) */ = (Struct_140edb2d0_impl*)this;
    EmptyFunction_dfee0(0x200000);
    if (self->task) {
        CacheFiles(self);
        Struct_140edb2d0_task* task = self->task;  // src: GUESS (high)
        if (!task->initialCachingCompleted) {
            task->OnDone();
            task->initialCachingCompleted = true;
        }
    }
    self->state = kStateFinished;
    ReleaseSemaphore(self->exitSema, 1, nullptr);
    return 0;
}
