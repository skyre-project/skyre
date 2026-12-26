// BSJobs__JobListLocal -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSJobs__JobListLocal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSJobs__JobListLocal {
    SKD_METHOD void InsertSyncPoint(int mode);          // sub_140ebbc60
    SKD_METHOD unsigned RunJobsInternal(unsigned unused2 /* src: GUESS (high) */, unsigned* cursor /* src: GUESS (high) */, unsigned char limited /* src: GUESS (medium) */); // sub_140ebc170
    SKD_METHOD void* JobListLocal(void* internName /* src: GUESS (medium) */, unsigned char flagsByte /* src: GUESS (low) */, unsigned slotCountIn /* src: GUESS (medium) */, int hintA /* src: GUESS (low) */, int count /* src: GUESS (low) */, int hintB /* src: GUESS (low) */, void* owner__p, bool forceFlag /* src: GUESS (low) */); // sub_140ebcdc0
    SKD_METHOD unsigned Reset();                        // sub_140ebe4f0
    SKD_METHOD void Kick(void* sibling__p, char wait /* src: GUESS (medium) */); // sub_140ebbe30
    SKD_METHOD void Wait();                             // sub_140ebc070

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint32_t jobCapacity;                    // 08  // src: GUESS (confidence: high) (capacity passed when a job entry is added, beside jobCount)
    unsigned char _pad_C[0x4];
    uint32_t jobCount;                       // 10  // src: GUESS (confidence: high) (size of the job entry array; InsertSyncPoint counts entries since last signal)
    unsigned char _pad_14[0x4];
    void* signalGroupJobCounts;              // 18  // src: GUESS (confidence: medium) (gets the number of jobs since the last signal; counted down when jobs run)
    uint32_t signalGroupCapacity;            // 20  // src: GUESS (confidence: high) (capacity passed when a per signal job count is added)
    unsigned char _pad_24[0x4];
    unsigned char signalGroupCount[0x8];     // 28  // src: GUESS (confidence: medium) (element count of the per-signal job count array)
    unsigned char savedSignalGroupJobCounts[0x10]; // 30  // src: GUESS (confidence: medium) (receives a copy of the signal group counts; restored on Reset)
    unsigned char savedSignalGroupCount[0x8]; // 40  // src: GUESS (confidence: medium) (size word of the saved copy of the signal group counts array)
    unsigned int* syncPointFlags;            // 48  // src: GUESS (confidence: medium) (one dword pushed per synchronize entry, waited on while running)
    uint32_t syncPointFlagCapacity;          // 50  // src: GUESS (confidence: high) (capacity passed when a sync point flag is added)
    unsigned char _pad_54[0x4];
    unsigned char syncPointFlagCount[0x8];   // 58  // src: GUESS (confidence: medium) (element count of the per-synchronize flag array)
    unsigned char name[0x8];                 // 60  // src: GUESS (confidence: medium) (string constructed from the constructor's name argument)
    uint64_t threadSignOffEvent;             // 68  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::ThreadSignOffEvent)
    uint64_t unk70;                          // 70
    uint64_t unk78;                          // 78
    uint64_t unk80;                          // 80
    uint64_t unk88;                          // 88
    uint64_t unk90;                          // 90
    uint64_t unk98;                          // 98
    uint64_t unkA0;                          // A0
    uint64_t unkA8;                          // A8
    void* completionEvent;                   // B0  // src: GUESS (confidence: medium) (constructor's event flag argument, set when the last job finishes)
    uint32_t syncPointCount;                 // B8  // src: GUESS (confidence: medium) (incremented for each synchronize entry inserted)
    int32_t jobCountHint;                    // BC  // src: GUESS (confidence: medium) (constructor argument used to size the job array reserve)
    int32_t maxRunsPerPass;                  // C0  // src: GUESS (confidence: medium) (run budget RunJobsInternal takes when limited)
    uint32_t lastSignalJob;                  // C4  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::LastSignalJob)
    unsigned char _pad_C8[0x4];
    uint32_t maxThreadCount;                 // CC  // src: GUESS (confidence: medium) (requested slots capped at 32; zero makes Kick run synchronously)
    uint32_t flags;                          // D0  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::Flags)
    uint8_t overallPriority;                 // D4  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::OverallPriority)
};
static_assert(offsetof(BSJobs__JobListLocal, overallPriority) == 0xD4, "BSJobs__JobListLocal layout");
