// name: BSResource::CacheDrive::Task::CopyStreamASync  // src: FO4_PDB (matching code, ; the name sub_140ed8ab0, its caller, declares)
// sub_140ed9630: copies one file from an asynchronous stream to another with two halves of the buffer: while one half is
// written, the next part is read into the other. Waits while the cache is paused, stops when the task is cancelled. At the
// end the copy is cut to the size of the data. Returns 0 or an error. Runs only where caching is allowed (never on the PC).
#include <windows.h>
#include <intrin.h>
#include "bsresource_cache_drive.h"

using namespace cache_drive;

namespace {
// An asynchronous stream: it starts a read or a write, then waits for its result.
struct Struct_140ed9630_stream {
    virtual void Delete(int flags);
    virtual unsigned int Open();        // 08  // src: GUESS (low)
    virtual void Close();               // 10  // src: GUESS (low)
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual unsigned int StartRead(void* buffer, unsigned long long size, unsigned long long offset);  // 30  // src: EXE (message "StartRead failed!")
    virtual void vf7();
    virtual unsigned int StartWrite(const void* buffer, unsigned long long size, unsigned long long offset);  // 40  // src: EXE (message "StartWrite failed")
    virtual unsigned int Truncate(unsigned long long excess);  // 48  // src: GUESS (medium) (message "Truncation of file %s failed!")
    virtual unsigned int Wait(unsigned long long* transferred, bool isBlocking);  // 50  // src: GUESS (medium)

    unsigned char _pad_8[0x8];
    volatile long flags;  // 10  // src: GUESS (high) (the references are in its upper bits)
};
static_assert(sizeof(Struct_140ed9630_stream) == 0x18, "Struct_140ed9630_stream layout");
using Stream = Struct_140ed9630_stream;

const long kWritable = 0x1;  // src: GUESS (medium) (a source must not have it, a target must)
const long kOpenForWriting = 0x8;  // src: GUESS (low)
const long kOpenFlags = 0xE;  // src: GUESS (low)
const unsigned int kErrorWrongMode = 8;  // src: GUESS (medium)
const unsigned int kErrorCopy = 3;  // src: GUESS (medium)
const unsigned long long kSectorSize = 0x200;  // src: GUESS (medium) (writes are rounded up to it)

struct Struct_140ed9630_source {
    Stream* stream;                     // 00
    unsigned long long size;            // 08
    unsigned long long offset;          // 10  // src: GUESS (high) (where the next read starts)
};
static_assert(sizeof(Struct_140ed9630_source) == 0x18, "Struct_140ed9630_source layout");

// BSResource::CacheDrive::CacheContext as the copy reads it
struct Struct_140ed9630_context {
    void* location;  // 00  // src: GUESS (high)
    unsigned char _pad_8[0x8];
    unsigned char* buffer;              // 10  // src: GUESS (high)
    unsigned int bufferSize;            // 18  // src: GUESS (high)
    unsigned char _pad_1C[0x1C];
    HANDLE pauseEvent;                  // 38  // src: GUESS (high)
    HANDLE blockMutex;                  // 40  // src: GUESS (high)
    volatile long* pauseFlags;          // 48  // src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed9630_context) == 0x50, "Struct_140ed9630_context layout");
using Context = Struct_140ed9630_context;

// The file (a CacheDrive::Op) is told how the copy goes.
struct Struct_140ed9630_op {
    virtual void Delete(int flags);
    virtual void vf1();
    virtual void OnCopyStarted(void* location);  // 10  // src: GUESS (medium)
    virtual void OnCopied(void* location, unsigned long long numBytes);  // 18  // src: GUESS (medium)
    virtual void OnComplete(void* location);     // 20  // src: EXE (message "OnComplete")
};
__forceinline Struct_140ed9630_op* OpOf(File* file) { return (Struct_140ed9630_op*)file; }

struct Struct_140ed9630_task {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void OnCopied(unsigned long long numBytes);  // 28  // src: GUESS (medium)
};

const unsigned int kPaused = 0x1;  // src: GUESS (medium)
const unsigned int kWaiting = 0x2;  // src: GUESS (medium)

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

__forceinline void CloseStream(Stream* stream) {
    _InterlockedAnd(&stream->flags, ~kOpenFlags);
    stream->Close();
}
}  // namespace

extern "C" void BSResource_CacheDrive_CacheContext_TestProgress(void* context);  // 140edb240: src: GUESS (low) (called before every write)
extern "C" void EmptyFunction_dbc10(unsigned long long location);  // 140edbc10: does nothing

extern "C" unsigned int sub_140ed9630(Task* task /* src: GUESS (high) */, Struct_140ed9630_context* context /* src: GUESS (high) */,
                                      Struct_140ed9630_stream** target /* src: GUESS (high) */,
                                      Struct_140ed9630_source* source /* src: GUESS (high) */, File** file /* src: GUESS (high) */) {
    _InterlockedOr(&source->stream->flags, kOpenForWriting);
    unsigned int error = source->stream->Open();
    if (error)
        return error;

    unsigned long long remaining = source->size;
    const unsigned long long halfSize = context->bufferSize >> 1;
    unsigned char* const halves[2] = {context->buffer, context->buffer + halfSize};
    unsigned long long sizes[2];  // what was read into each half
    unsigned long long written = 0;
    unsigned long long writeOffset = 0;
    unsigned int half = 0;
    bool isWriting = false;

    OpOf(*file)->OnCopyStarted(context->location);
    if (source->stream->flags & kWritable)
        error = kErrorWrongMode;
    else
        error = source->stream->StartRead(halves[0], halfSize, source->offset);

    if (!error) {
        while (remaining && !error && !task->isCancelled) {
            WaitWhilePaused(context);
            unsigned long long* const size = &sizes[half];
            error = source->stream->Wait(size, true);
            if (!error)
                source->offset += *size;
            else
                *size = 0;
            remaining -= *size;

            if (isWriting) {
                WaitWhilePaused(context);
                error = (*target)->Wait(&written, true);
                writeOffset += sizes[1 - half];
                if (!task->isDone)
                    ((Struct_140ed9630_task*)task)->OnCopied(written);
                OpOf(*file)->OnCopied(context->location, written);
            }

            bool hasFailed = true;
            if (error) {
                if (remaining)
                    BSResource_CacheDrive_VMessage(">>>>>>>- waiting on read failed while still data to read: '%s'\r\n", (*file)->path);
            } else {
                const unsigned int nextHalf = 1 - half;
                if (remaining && ((source->stream->flags & kWritable) ||
                                  (error = source->stream->StartRead(halves[nextHalf], halfSize, source->offset)) != 0)) {
                    BSResource_CacheDrive_VMessage(">>>>>>>- Copy error: StartRead failed! '%s'\r\n", (*file)->path);
                } else {
                    if (*size) {
                        BSResource_CacheDrive_CacheContext_TestProgress(context);
                        const unsigned long long roundedSize = (*size + (kSectorSize - 1)) & ~(kSectorSize - 1);
                        Stream* const out = *target;
                        error = (out->flags & kWritable) ? out->StartWrite(halves[half], roundedSize, writeOffset) : kErrorWrongMode;
                        isWriting = true;
                        if (!error)
                            half = nextHalf;
                        else
                            BSResource_CacheDrive_VMessage(">>>>>>>- Copy error: StartWrite failed '%s'\r\n", (*file)->path);
                    }
                    hasFailed = error != 0;
                }
            }
            if (hasFailed) {
                BSResource_CacheDrive_VMessage(">>>>>>>- Copy error: '%s'\r\n", (*file)->path);
                error = kErrorCopy;
            }
        }

        if (!task->isCancelled) {
            // the last write, and what it wrote too much
            (*target)->Wait(&written, true);
            if (written)
                OpOf(*file)->OnCopied(context->location, written);
            const unsigned long long excess = written - sizes[1 - half];
            if (excess)
                error = (*target)->Truncate(excess);
            if (error)
                BSResource_CacheDrive_VMessage(">>>>>>>- Truncation of file %s failed! \r\n", (*file)->path);
        }
        if (!error && !task->isCancelled) {
            BSResource_CacheDrive_VMessage(">>>>>>>- OnComplete: '%s'\r\n", (*file)->path);
            EmptyFunction_dbc10((unsigned long long)context->location);
            OpOf(*file)->OnComplete(context->location);
        }
    }

    CloseStream(*target);
    CloseStream(source->stream);
    return error;
}
