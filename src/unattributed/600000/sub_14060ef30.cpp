// name: CreateJobList  // src: GUESS (confidence: medium) (allocates a 0x18-byte job object, calls CreateTaskGroup, creates an event handle, and registers tabl)
// Builds a job-list object from a nullsub-tagged job table, creates its event handle, and registers entries.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
struct MemoryManager;
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

// Opaque_14060ef30_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060ef30_reserved;

namespace {
// Struct_14060ef30_jobList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060ef30_jobList {
    unsigned char _pad_0[0x8];
    void* completionEvent;                        // 08  src: GUESS (medium)
    void* jobCursor;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14060ef30_jobList) == 0x18, "Struct_14060ef30_jobList layout");
}

namespace {
// Struct_14060ef30_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060ef30_job {
    unsigned char _pad_0[0x8];
    void* completionEvent;                        // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14060ef30_job) == 0x18, "Struct_14060ef30_job layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_0d700();  // a code address (was DAT_14060d700, a zero data stub)
extern "C" void EmptyFunction_0d710();  // a code address (was DAT_14060d710, a zero data stub)
extern "C" void EmptyFunction_0d720();  // a code address (was DAT_14060d720, a zero data stub)
extern "C" char DAT_141905b98[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* CreateTaskGroup(void* out, void* src, unsigned char a3, unsigned int a4, int a5, int a6, unsigned int a7, bool isWorker, void* a9, bool a10);  // 140ebac00
extern "C" void BSJobs_JobList_AddJob(void*, void*, void*, int);
extern "C" void sub_140ebb120(void*, int);

namespace {
struct ArgGuard {
    char d[8];
    __forceinline ArgGuard(const char* s) { BSFixedString_ctor_b0f90(d, s); }
    __forceinline ~ArgGuard() { BSFixedString_Release(d); }
};
typedef void (*Fn2)(char*, unsigned);
typedef void (*Fn4)(char*, void*, void*, char*);
}

extern "C" void* sub_14060ef30(Opaque_14060ef30_reserved* reserved /* src: GUESS (low) */, void (**jobTable)() /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */, int priority /* src: GUESS (medium) */) {
    void (**jobCursor)() = jobTable;  // src: GUESS (medium)
    int entryCount = 1;  // src: GUESS (medium) counts all registered entries
    int workerCount = 1;  // src: GUESS (medium) counts worker-tagged entries
    void (**scanCursor)() = jobTable;  // src: GUESS (medium)
    for (char* entry = (char*)*scanCursor; *scanCursor; entry = (char*)*scanCursor) {  // src: GUESS (medium)
        if (entry == ((char*)&EmptyFunction_0d720)) {
            ++entryCount;
            ++workerCount;
        } else if (entry == ((char*)&EmptyFunction_0d700)) {
            ++entryCount;
        } else if (entry == ((char*)&EmptyFunction_0d710)) {
            ++workerCount;
        } else if ((char*)scanCursor[1] == str_JobListEnd) {
            break;
        }
        scanCursor += 2;
        ++entryCount;
    }

    ArgGuard nameGuard(name);  // src: GUESS (medium) RAII string holder for the job name
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14060ef30_job* job = (Struct_14060ef30_job*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) 0x18-byte job object
    Struct_14060ef30_jobList* jobList = (Struct_14060ef30_jobList*)job;  // src: GUESS (medium)
    if (job) {
        CreateTaskGroup(job, nameGuard.d, flags, priority, entryCount, workerCount, 1u, true, &job->completionEvent, false);
        job->completionEvent = CreateEventA(nullptr, 0, 0, nullptr);
        job->unk10 = 0;
    } else {
        jobList = nullptr;
    }

    for (char* entry = (char*)*jobCursor; *jobCursor; entry = (char*)*jobCursor) {  // src: GUESS (medium)
        if (entry == ((char*)&EmptyFunction_0d720)) {
            ((Fn2)sub_140ebb120)((char*)jobList, 1u);
            ((Fn2)sub_140ebb120)((char*)jobList, 2u);
        } else if (entry == ((char*)&EmptyFunction_0d700)) {
            ((Fn2)sub_140ebb120)((char*)jobList, 1u);
        } else if (entry == ((char*)&EmptyFunction_0d710)) {
            ((Fn2)sub_140ebb120)((char*)jobList, 2u);
        } else {
            char* argPtr = (char*)jobCursor[1];  // src: GUESS (medium) second slot of the table pair
            if (argPtr == str_JobListEnd) {
                jobList->jobCursor = jobCursor;
                break;
            }
            ((Fn4)BSJobs_JobList_AddJob)((char*)jobList, entry, nullptr, argPtr);
        }
        jobCursor += 2;
    }
    return jobList;  // src: GUESS (low)
}
