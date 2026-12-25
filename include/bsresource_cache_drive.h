// bsresource_cache_drive.h -- BSResource::CacheDrive: copying game files to a faster drive (a console feature; on the PC
// sub_140edbcd0 never allows it, so none of this runs). A Task holds the files; the checks before the copy find which are
// already cached and which drive has room; Task::Cache copies them.
// Class names src: FO4_PDB / LE_MAP (matching code, , matching code, Task::ValidateFiles, ValidateSpace, Cache, OnValid,
// InfoEqual); the layouts are views of what this code reads (src: SHAPE), member names GUESS unless tagged.
#pragma once
#include "types/_nested.h"

namespace cache_drive {

// What a stream or a drive says about a file: two times (compared by Task::InfoEqual) and the size.
struct FileInfo {
    unsigned long long times[2];  // 00  // src: GUESS (confidence: medium)
    unsigned long long size;      // 10  // src: GUESS (confidence: high)
};
static_assert(sizeof(FileInfo) == 0x18, "FileInfo layout");

// The stream a file is read from.
struct SourceStream {
    virtual void Delete(int flags);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual unsigned int GetInfo(FileInfo* info);  // 20  // src: GUESS (confidence: medium) (0 when it worked)
};

// The stream a file is written to; Task::ValidateSpace keeps the largest of two of its numbers.
struct TargetStream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual unsigned int GetBufferSize();  // 50  // src: GUESS (confidence: low) (the task keeps the largest as its buffer size)
    virtual unsigned int GetUnk58();       // 58
};

// A partition of a cache drive.
struct Drive {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual unsigned int GetInfo(const char* path, FileInfo* info);  // 38  // src: GUESS (confidence: medium) (0 when the file is there)
    virtual unsigned int Remove(const char* path);                   // 40  // src: GUESS (confidence: medium) (0 when it failed)

    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];  // 10  (the events point here)
};
static_assert(sizeof(Drive) == 0x20, "Drive layout");

struct Location {
    unsigned char _pad_0[0x20];
    Drive* drives;            // 20  // src: GUESS (confidence: medium)
    unsigned int driveCount;  // 28  // src: GUESS (confidence: medium)
    unsigned char _pad_2C[0x4];

    // drives[i], or null past the end (the check retail makes on every access)
    __forceinline Drive* DriveAt(unsigned int i) const { return i < driveCount ? &drives[i] : nullptr; }
};
static_assert(sizeof(Location) == 0x30, "Location layout");

// One file of a task (a CacheDrive::Op).
struct File {
    unsigned char _pad_0[0x10];
    unsigned long long size;     // 10  // src: GUESS (confidence: high)
    const char* path;            // 18  // src: GUESS (confidence: high) (printed with %s)
    SourceStream* stream;        // 20  // src: GUESS (confidence: medium)
    SourceStream* asyncStream;   // 28  // src: GUESS (confidence: low)
    TargetStream* target;        // 30  // src: GUESS (confidence: low)
    Drive* drive;                // 38  // src: GUESS (confidence: high) (the drive it will be copied to)
    unsigned int priority;       // 40  // src: GUESS (confidence: low)
};
static_assert(sizeof(File) == 0x48, "File layout");

// Asks the file's stream, or its async stream, for the file's info; 3 when it has neither.
__forceinline unsigned int GetSourceInfo(const File* file, FileInfo* info) {
    SourceStream* stream = file->stream ? file->stream : file->asyncStream;
    return stream ? stream->GetInfo(info) : 3;
}

struct Task {
    virtual void Delete(int flags);
    virtual void vf1();
    virtual void OnSizesKnown();                                   // 10  // src: GUESS (confidence: low)
    virtual void OnFilesValidated(unsigned long long uncachedSize);  // 18  // src: GUESS (confidence: low)
    virtual void OnSpaceValidated();                               // 20  // src: GUESS (confidence: low)
    virtual void vf5();
    virtual void OnCacheStarted();                                 // 30  // src: GUESS (confidence: low)
    virtual void OnDone();                                         // 38  // src: GUESS (confidence: medium)

    volatile long references;      // 08  // src: GUESS (confidence: high)
    clib::BSTArray<File*> files;   // 10  // src: GUESS (confidence: high)
    char* paths;                   // 28  // src: GUESS (confidence: low)
    unsigned int unk30;            // 30
    unsigned int bufferSize;       // 34  // src: GUESS (confidence: medium)
    bool isCancelled;              // 38  // src: GUESS (confidence: low)
    bool isDone;                   // 39  // src: GUESS (confidence: medium)
    unsigned char _pad_3A[0x6];

    __forceinline File** begin() { return files.size ? files.items : nullptr; }
    __forceinline File** end() { return files.size ? files.items + files.size : nullptr; }
};
static_assert(sizeof(Task) == 0x40, "Task layout");

constexpr unsigned int kMaxDrives = 2;  // src: GUESS (confidence: high)

// What the checks before the copy work with.
struct SpaceCheck {
    unsigned long long freeBytes[kMaxDrives];  // 00  // src: GUESS (confidence: high)
    Drive* drives[kMaxDrives];                 // 10  // src: GUESS (confidence: high)
    Location* location;                        // 20  // src: GUESS (confidence: high)
    unsigned long long totalSize;              // 28  // src: GUESS (confidence: high)
    unsigned long long unk30;                  // 30
    bool hasChangedFiles;                      // 38  // src: GUESS (confidence: low)
    unsigned int driveCount;                   // 3C  // src: GUESS (confidence: high)
};
static_assert(sizeof(SpaceCheck) == 0x40, "SpaceCheck layout");

// The events the cache drive sends to its listeners (BSTEventSource at DAT_14331c3c0).
struct Event {
    unsigned int type;     // 00  // src: GUESS (confidence: medium) (3: a file is cached, 4: finished)
    const void* path;      // 08
    float progress;        // 10  // src: GUESS (confidence: low) (100 for a cached file)
    const void* drive;     // 18
};
static_assert(sizeof(Event) == 0x20, "Event layout");
constexpr unsigned int kEventFileCached = 3;  // src: GUESS (confidence: medium)
constexpr unsigned int kEventFinished = 4;    // src: GUESS (confidence: medium)

}  // namespace cache_drive

extern "C" char DAT_14331c3c0[];  // the event source of the cache drive
extern "C" void BSResource_CacheDrive_VMessage(const char* format, ...);  // 140ed7e40: the debug print; does nothing in this build
extern "C" cache_drive::File*** RefCountedArray_EraseAt(clib::BSTArray<cache_drive::File*>* files, cache_drive::File*** result, cache_drive::File** const* position);  // 140edb0b0: erase: the iterator after it
extern "C" void BSTEventSource_SendEvent_dac90(void* source, const cache_drive::Event* event);  // 140edac90: sends an event
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0: an empty string (shared code)

namespace cache_drive {

// Takes a file out of the task; the iterator to go on with.
__forceinline File** Erase(Task* task, File** position) {
    File** result;
    File** const at = position;
    return *RefCountedArray_EraseAt(&task->files, &result, &at);
}

__forceinline void SendFinished() {
    const void* first = InputEvent_QUserEvent_7eed0();
    const void* second = InputEvent_QUserEvent_7eed0();
    Event event;
    event.type = kEventFinished;
    event.progress = 0.0f;
    event.path = second;
    event.drive = first;
    BSTEventSource_SendEvent_dac90(DAT_14331c3c0, &event);
}

}  // namespace cache_drive
