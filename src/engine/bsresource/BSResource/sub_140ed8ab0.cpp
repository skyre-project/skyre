// name: BSResource::CacheDrive::Task::Cache  // src: FO4_PDB
// sub_140ed8ab0: copies every file of the task to the drive ValidateSpace chose for it: makes the folders, opens the copy
// on the drive (asynchronously when it can) and lets the copy functions move the data; a copied file gets the times of its
// source, a failed one is removed from the drive again. Waits while the cache is paused, stops when the task is cancelled,
// and sends the event that it is finished. Runs only where caching is allowed (never on the PC).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "bsresource_cache_drive.h"

using namespace cache_drive;

namespace {
// A BSResource stream held by a smart pointer: references count in the bits from 12 up of +0x10, the low bits are flags.
struct Struct_140ed8ab0_stream {
    virtual void Delete(int flags);
    virtual unsigned int Open();        // 08  // src: GUESS (low)
    virtual void Close();               // 10  // src: GUESS (low)
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual unsigned int Seek(unsigned long long offset, int origin, unsigned long long* position);  // 40  // src: GUESS (medium)
    virtual unsigned int SetEndOfStream();  // 48  // src: GUESS (low)

    unsigned char _pad_8[0x8];
    volatile long referencesAndFlags;  // 10  // src: GUESS (high)
};
using Stream = Struct_140ed8ab0_stream;

const long kOneReference = 0x1000;  // src: GUESS (high)
const long kReferenceMask = ~0xFFF;  // src: GUESS (high)
const long kOpenForWriting = 0x8;  // src: GUESS (low)
const long kOpenFlags = 0xE;  // src: GUESS (low)

__forceinline Stream* AddReference(Stream* stream) {
    if (stream)
        _InterlockedExchangeAdd(&stream->referencesAndFlags, kOneReference);
    return stream;
}

__forceinline void Release(Stream* stream) {
    if (stream && ((_InterlockedExchangeAdd(&stream->referencesAndFlags, -kOneReference) - kOneReference) & kReferenceMask) == 0)
        stream->Delete(1);
}

// The drive as the copy uses it.
struct Struct_140ed8ab0_drive {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual unsigned int OpenStream(const char* path, Stream** stream, unsigned long long* unk, bool forWriting);  // 18  // src: GUESS (medium)
    virtual unsigned int OpenAsyncStream(const char* path, Stream** stream, unsigned long long* unk, bool forWriting);  // 20  // src: GUESS (medium)

    unsigned char _pad_8[0x8];
    const char* root;  // 10  // src: GUESS (medium) (a BSFixedString: the folder of the drive)
};
static_assert(sizeof(Struct_140ed8ab0_drive) == 0x18, "Struct_140ed8ab0_drive layout");

struct Struct_140ed8ab0_location {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void RemoveFile(const char* path);  // 40  // src: GUESS (low)
};

// BSResource::CacheDrive::CacheContext as the copy reads it (sub_140edb2d0 builds it)
struct Struct_140ed8ab0_context {
    Struct_140ed8ab0_location* location;  // 00  // src: GUESS (high)
    unsigned char _pad_8[0x20];
    unsigned int priorityLimit;  // 28  // src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned int* currentPriority;      // 30  // src: GUESS (low)
    HANDLE pauseEvent;                  // 38  // src: GUESS (high)
    HANDLE blockMutex;                  // 40  // src: GUESS (high)
    volatile long* pauseFlags;          // 48  // src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed8ab0_context) == 0x50, "Struct_140ed8ab0_context layout");
using Context = Struct_140ed8ab0_context;

// A file of the task is a CacheDrive::Op, counted by references.
struct Struct_140ed8ab0_op {
    virtual void Delete(int flags);
    volatile long references;  // 08  // src: GUESS (high)
};

// What the copy functions get: the source stream and how much to copy.
struct Struct_140ed8ab0_source {
    Stream* stream;                     // 00
    unsigned long long size;            // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140ed8ab0_source) == 0x18, "Struct_140ed8ab0_source layout");
using Source = Struct_140ed8ab0_source;

const unsigned int kPaused = 0x1;  // src: GUESS (medium)
const unsigned int kWaiting = 0x2;  // src: GUESS (medium)
const unsigned int kNoStream = 3;  // src: GUESS (medium) (the error before anything was tried)
}

extern "C" long long BSFixedString_length(const char* const* string);  // 140eb1380: BSFixedString::length
extern "C" char BSResource_QPathSeparator();  // 140ed79c0: the path separator of the platform
extern "C" unsigned int BSSystemDir_MakeDir(const char* path);  // 140ec0d80: makes a folder
extern "C" unsigned int BSResource_CacheDrive_Task_CopyStreamASync(Task* task, Context* context, Stream** target, Source* source, File** file);  // 140ed9630: Task::CopyStreamASync
extern "C" int BSResource_CacheDrive_Task_SetDestStreamSize(Stream** target, unsigned long long size);  // 140ed9b20: Task::SetDestStreamSize
extern "C" unsigned int BSResource_CacheDrive_Task_CopyStreamData(Task* task, Context* context, Stream** target, Source* source, File** file);  // 140eda0f0: copies a stream
extern "C" unsigned int BSResource_CopyStreamData(Task* task, Context* context, Stream** target, Source* source, File** file);  // 140eda370: copies an async stream
extern "C" unsigned int BSSystemFile_SetTime(const char* path, const unsigned long long* creationTime, const unsigned long long* accessTime,
                                             const unsigned long long* writeTime);  // BSResource::SetFileTimes
extern "C" void BSResource_CacheDrive_Task_OnValid(File** file, Struct_140ed8ab0_location* location);  // 140ed94a0: Task::OnValid

namespace {
__forceinline Struct_140ed8ab0_drive* DriveOf(const File* file) { return (Struct_140ed8ab0_drive*)file->drive; }

// While the cache is paused: give up the block, wait to go on, then take the block again.
__forceinline void WaitWhilePaused(Context* context) {
    if (!(*context->pauseFlags & kPaused))
        return;
    _InterlockedOr(context->pauseFlags, kWaiting);
    ReleaseMutex(context->blockMutex);
    do
        WaitForSingleObject(context->pauseEvent, INFINITE);
    while (*context->pauseFlags & kPaused);
    WaitForSingleObject(context->blockMutex, INFINITE);
    _InterlockedAnd(context->pauseFlags, ~(long)kWaiting);
}

// Makes the folders of the file's path below the drive's folder.
__forceinline void MakeFolders(const File* file) {
    char path[MAX_PATH];  // src: GUESS (high)
    const Struct_140ed8ab0_drive* drive = DriveOf(file);
    char* out = path + (unsigned int)BSFixedString_length(&drive->root);
    const char* in = file->path;
    const char separator = BSResource_QPathSeparator();
    strcpy_s(path, MAX_PATH, drive->root);
    for (; *in; ++in, ++out) {
        if (*in == '/' || *in == '\\') {
            *out = '\0';
            BSSystemDir_MakeDir(path);
            *out = separator;
        } else {
            *out = *in;
        }
    }
}

__forceinline void FinishTask(Task* task) {
    if (!task->isDone) {
        task->OnDone();
        task->isDone = true;
    }
}

// The copy gets the times of the source file.
__forceinline void CopyTimes(const File* file) {
    FileInfo info = {};  // src: GUESS (high)
    if (GetSourceInfo(file, &info) != 0)
        return;
    char path[MAX_PATH];  // src: GUESS (high)
    strcpy_s(path, MAX_PATH, DriveOf(file)->root);
    strcat_s(path, MAX_PATH, file->path);
    BSSystemFile_SetTime(path, &info.times[1], &info.times[0], &info.times[0]);
}

// Gives up the task's reference to the file.
__forceinline void DropFile(File** it) {
    Struct_140ed8ab0_op* op = (Struct_140ed8ab0_op*)*it;
    if (!op)
        return;
    *it = nullptr;
    if (_InterlockedExchangeAdd(&op->references, -1) == 1)
        op->Delete(1);
}
}

extern "C" void sub_140ed8ab0(Task* task /* src: GUESS (high) */, Context* context /* src: GUESS (high) */) {
    File** it = task->begin();
    Stream* asyncTarget = nullptr;  // src: GUESS (high)
    Stream* target = nullptr;  // src: GUESS (high)
    unsigned int error = kNoStream;  // src: GUESS (high) (kept from one file to the next where nothing sets it)
    if (!task->isDone)
        task->OnCacheStarted();

    for (; it != task->end() && !task->isCancelled; ++it) {
        const unsigned int priority = (*it)->priority;
        *context->currentPriority = priority;
        if (priority >= context->priorityLimit && !task->isDone) {
            task->OnDone();
            task->isDone = true;
        }
        WaitWhilePaused(context);
        MakeFolders(*it);

        File* file = *it;
        Struct_140ed8ab0_drive* drive = DriveOf(file);
        unsigned long long asyncUnk = 0;  // src: GUESS (low)
        if (file->path && drive->OpenAsyncStream(file->path, &asyncTarget, &asyncUnk, true) == 0) {
            file = *it;
            if (file->stream) {
                // the copy reads the source while the target writes
                _InterlockedOr(&asyncTarget->referencesAndFlags, kOpenForWriting);
                asyncTarget->Open();
                BSResource_CacheDrive_VMessage(">>>>>>>- Begin AsyncCopy: '%s'\r\n", (*it)->path);
                Source source = {AddReference((Stream*)(*it)->stream), (*it)->size, 0};
                error = BSResource_CacheDrive_Task_CopyStreamASync(task, context, &asyncTarget, &source, it);
                Release(source.stream);
            } else if (file->asyncStream) {
                unsigned long long unk = 0;  // src: GUESS (low)
                if (file->path && DriveOf(file)->OpenStream(file->path, &target, &unk, true) == 0) {
                    error = BSResource_CacheDrive_Task_SetDestStreamSize(&target, (*it)->size);
                    if (!error) {
                        BSResource_CacheDrive_VMessage(">>>>>>>- Begin StandardCopy: '%s'\r\n", (*it)->path);
                        Source source = {AddReference((Stream*)(*it)->asyncStream), (*it)->size};
                        error = BSResource_CopyStreamData(task, context, &target, &source, it);
                        Release(source.stream);
                    }
                }
            }
        } else {
            file = *it;
            unsigned long long unk = 0;  // src: GUESS (low)
            if (file->path && DriveOf(file)->OpenStream(file->path, &target, &unk, true) == 0) {
                const unsigned long long size = (*it)->size;
                unsigned long long position = 0;  // src: GUESS (medium)
                _InterlockedOr(&target->referencesAndFlags, kOpenForWriting);
                error = target->Open();
                if (!error) {
                    // the target gets its full size first
                    error = target->Seek(size, 0, &position);
                    if (!error)
                        error = target->SetEndOfStream();
                    if (!error)
                        error = target->Seek(0, 0, &position);
                    if (error) {
                        _InterlockedAnd(&target->referencesAndFlags, ~kOpenFlags);
                        target->Close();
                    }
                }
                if ((*it)->stream && !error) {
                    BSResource_CacheDrive_VMessage(">>>>>>>- Begin StandardCopy: '%s'\r\n", (*it)->path);
                    Source source = {AddReference((Stream*)(*it)->stream), (*it)->size, 0};
                    error = BSResource_CacheDrive_Task_CopyStreamData(task, context, &target, &source, it);
                    Release(source.stream);
                }
                if ((*it)->asyncStream && !error) {
                    BSResource_CacheDrive_VMessage(">>>>>>>- Begin StandardCopy: '%s'\r\n", (*it)->path);
                    Source source = {AddReference((Stream*)(*it)->asyncStream), (*it)->size};
                    error = BSResource_CopyStreamData(task, context, &target, &source, it);
                    Release(source.stream);
                }
            }
        }

        if (!error) {
            CopyTimes(*it);
            BSResource_CacheDrive_Task_OnValid(it, context->location);
        } else {
            BSResource_CacheDrive_VMessage(">>>>>>>- Copy Failed: '%s'\r\n", (*it)->path);
            context->location->RemoveFile((*it)->path);
        }
        DropFile(it);
    }

    FinishTask(task);
    SendFinished();
    Release(target);
    Release(asyncTarget);
}
