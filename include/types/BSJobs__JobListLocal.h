// BSJobs__JobListLocal -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSJobs__JobListLocal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSJobs__JobListLocal {
    SKD_METHOD void InsertSyncPoint(int mode);          // sub_140ebbc60
    SKD_METHOD unsigned RunJobsInternal(unsigned unused2 /* src: GUESS (high) */, unsigned* cursor /* src: GUESS (high) */, unsigned char limited /* src: GUESS (medium) */); // sub_140ebc170
    SKD_METHOD void* JobListLocal(void* internName /* src: GUESS (medium) */, unsigned char flagsByte /* src: GUESS (low) */, unsigned slotCountIn /* src: GUESS (medium) */, int hintA /* src: GUESS (low) */, int count /* src: GUESS (low) */, int hintB /* src: GUESS (low) */, void* owner__p, bool forceFlag /* src: GUESS (low) */); // sub_140ebcdc0
    SKD_METHOD unsigned Reset();                        // sub_140ebe4f0
    SKD_METHOD void Kick(void* sibling__p, char wait /* src: GUESS (medium) */); // sub_140ebbe30
    SKD_METHOD void Wait();                             // sub_140ebc070

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::BSTArray<void> jobs;                // 00  BSTArray  // src: FO4_PDB (confidence: high) JobListLocal::JobA (entry buffer written when a sync point adds a job, same steps in both games) // size: src: FO4_PDB (confidence: high) JobListLocal::JobA.iSize (job count compared with the last signalled job in InsertSyncPoint); capacity: src: FO4_PDB (confidence: high) JobListLocal::JobA.iAllocSize (capacity passed when a job entry is added in InsertSyncPoint in both games)
    void* signalJobCountsBuffer;             // 18  // src: FO4_PDB (confidence: high) JobListLocal::SignalJobCountA.pBuffer (receives the job count since the last signal; second array built in the constructor)
    uint32_t signalJobCountsAllocSize;       // 20  // src: FO4_PDB (confidence: high) JobListLocal::SignalJobCountA.iAllocSize (capacity passed when the per signal job count is added)
    unsigned char _pad_24[0x4];
    uint32_t signalJobCountsSize;             // 28  // src: FO4_PDB (confidence: high) JobListLocal::SignalJobCountA.iSize (size part of the second array, constructed and reserved in the same order)
    unsigned char _pad_2C[0x4];
    unsigned char signalJobCountAStaticBuffer[0x10]; // 30  // src: FO4_PDB (confidence: high) JobListLocal::SignalJobCountAStatic.pBuffer (third array in both constructors, built without reserve)
    unsigned char signalJobCountAStaticSize[0x8]; // 40  // src: FO4_PDB (confidence: high) JobListLocal::SignalJobCountAStatic.iSize (size part of the third array in the constructor)
    unsigned int* stalledJobCountsBuffer;    // 48  // src: FO4_PDB (confidence: high) JobListLocal::StalledJobCountA.pBuffer (gets a zero dword per synchronize entry, fourth array in both constructors)
    uint32_t stalledJobCountsAllocSize;      // 50  // src: FO4_PDB (confidence: high) JobListLocal::StalledJobCountA.iAllocSize (capacity passed when the zero dword is added for a synchronize entry)
    unsigned char _pad_54[0x4];
    unsigned char stalledJobCountsSize[0x8]; // 58  // src: FO4_PDB (confidence: high) JobListLocal::StalledJobCountA.iSize (size part of the fourth array, reserved with sync count plus one)
    unsigned char name[0x8];                 // 60  // src: GUESS (confidence: medium) (string constructed from the constructor's name argument)
    uint64_t threadSignOffEvent;             // 68  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::ThreadSignOffEvent)
    uint64_t activeCounts;                    // 70  src: GUESS (confidence: low) (the name its methods used for it)
    uint64_t unk78;                          // 78
    uint64_t unk80;                          // 80
    uint64_t unk88;                          // 88
    uint64_t currentJob;                     // 90  // src: FO4_PDB (confidence: high) JobListLocal::CurrentJob (next in the same run of zeroed fields in both constructors)
    uint64_t numThreadsSignedUp;             // 98  // src: FO4_PDB (confidence: high) JobListLocal::lNumThreadsSignedUp (next in the same run of zeroed fields in both constructors)
    uint64_t version;                        // A0  // src: FO4_PDB (confidence: high) JobListLocal::lVersion (next in the same run of zeroed fields in both constructors)
    uint64_t waitForGuard;                   // A8  // src: FO4_PDB (confidence: high) JobListLocal::lpWaitForGuard (cleared in the constructor at the same place in the run of 8 byte fields)
    void* eventFlag;                         // B0  // src: FO4_PDB (confidence: high) JobListLocal::pEventFlag (gets the constructor's event flag argument in both games)
    uint32_t numSyncs;                       // B8  // src: FO4_PDB (confidence: high) JobListLocal::NumSyncs (incremented per synchronize entry in InsertSyncPoint in both games)
    int32_t jobCountHint;                    // BC  // src: GUESS (confidence: medium) (constructor argument used to size the job array reserve)
    int32_t maxRunsPerPass;                  // C0  // src: GUESS (confidence: medium) (run budget RunJobsInternal takes when limited)
    uint32_t lastSignalJob;                  // C4  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::LastSignalJob)
    uint32_t activeCountIndex;                // C8  std::uint32_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t usedThreads;                    // CC  // src: FO4_PDB (confidence: high) JobListLocal::UsedThreads (thread count capped at 32, stored beside flags and priority in both constructors)
    uint32_t flags;                          // D0  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::Flags)
    uint8_t overallPriority;                 // D4  // src: FO4_PDB (confidence: medium) (BSJobs::JobListLocal::OverallPriority)
};
static_assert(offsetof(BSJobs__JobListLocal, overallPriority) == 0xD4, "BSJobs__JobListLocal layout");
