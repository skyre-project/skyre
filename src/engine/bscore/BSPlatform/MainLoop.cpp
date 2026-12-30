// MainLoop: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MainLoop.h
#include "types/MainLoop.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1419063c0[];
extern "C" char* DAT_143220a98;
extern "C" char* DAT_143220a90;
extern "C" char DAT_143220aa0[];
extern "C" void* DAT_143220af8;
extern "C" void* DAT_143220b00;
extern "C" int DAT_143220b0c;
extern "C" char DAT_143220b10;
extern "C" char DAT_143220b11;
extern "C" char DAT_143220b12;
extern "C" char* DAT_143220a78;
extern "C" unsigned DAT_143220a80;
extern "C" char DAT_143220a88[];
extern "C" int DAT_1420b5238;
extern "C" char DAT_1420b4d00[];
extern "C" char DAT_1420b4d60[];
extern "C" char DAT_1420b4d90[];
extern "C" char DAT_1420b4ed0[];
extern "C" char DAT_1420b5000[];
extern "C" char DAT_1420b50e0[];
extern "C" char DAT_1420b5150[];
extern "C" char* DAT_143220a10;
extern "C" char* DAT_143220a18;
extern "C" char* DAT_143220a20;
extern "C" char* DAT_143220a28;
extern "C" char* DAT_143220a30;
extern "C" char* DAT_143220a38;
extern "C" char* DAT_143220a40;
extern "C" char* DAT_143220a48;
extern "C" char* DAT_143220a50;
extern "C" char* DAT_143220a58;
extern "C" char* DAT_143220a60;
extern "C" char* DAT_143220a68;
extern "C" char* DAT_143220a70;
extern "C" int DAT_1420b51c8;
extern "C" int DAT_1420b51e0;
extern "C" int DAT_1420b51f8;
extern "C" int DAT_1420b5210;
extern "C" int DAT_1420b5228;
extern "C" void BSThreadStagesManager_SetLocalStageIndex(int a);
extern "C" void CreateEventSet(void* p, int a, int b);
extern "C" void sub_1406e4b30(int a);
extern "C" void BSThread_ctor(void* p);
extern "C" void BSThread_Initialize(void* p, int a, const char* name);
extern "C" long long CreateJobList(long long* holder, void* table, const char* name, char flag, int priority);
namespace {
// Struct_14060d740_job: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060d740_job {
    unsigned char _pad_0[0x8];
    unsigned char eventHandle[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14060d740_job) == 0x18, "Struct_14060d740_job layout");
}
namespace {
// Struct_14060d740_oldJob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060d740_oldJob {
    unsigned char _pad_0[0x8];
    unsigned char eventHandle[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060d740_oldJob) == 0x10, "Struct_14060d740_oldJob layout");
}
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned cap, int elemSize);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);
extern "C" void BSFixedString_Release(void* p);
extern "C" void CreateTaskGroup(void* self, void* name, char a3, unsigned a4, int a5, int a6, int a7, char a8, long long a9,
                                char a10);
extern "C" void BSFile_Release(void* p);
extern "C" long long operator_delete_sized(void* p, unsigned size);
// 1415a743c
namespace {
struct FS {
    void* p;
    FS(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~FS() { BSFixedString_Release(this); }
};
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    ~Functor() { vtbl = vtbl_1417e1408; }
};
}
static __forceinline void* MMAlloc(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
static __forceinline void AddJob(long long obj) {
    Functor f(&g_MainLoop_SetupJobs_BSTArrayHeapAllocator);
    unsigned i = BSTArrayBase_AddUninitialized(g_ReinitStaticHolders_BSTArrayBase, &f, g_MainLoop_SetupJobs_int_2, 8);
    ((long long*)g_MainLoop_SetupJobs_BSTArrayHeapAllocator)[i] = obj;
}

// sub_14060d740  name: MainLoop::SetupJobs  // src: GUESS (confidence: medium) (registers Main*/Dynamic* job objects, JobListManager init)
// sub_14060d740 -- main-loop job setup: registers the "Main ..." update/render jobs (sub_14060ef30) in the job array
// at DAT_143220a78, creates the JobListManager event object once, and builds the Dynamic* / named worker job
// objects (0x18 bytes: job, event handle at +8) in their globals, freeing any previous ones.
// static
long long MainLoop::SetupJobs() {
    SKD_FN(14060d740);
    long long jobHolder;  // src: GUESS (medium) (out-param holder for sub_14060ef30)
    long long result = 0;  // src: GUESS (medium) (return value, last dynamic job's old-object result)
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) (saved TLS tag, restored at end)
    core1_tlsAllocTag = 0x59;
    BSThreadStagesManager_SetLocalStageIndex(1);
    CreateEventSet(BSTSingletonSDMBase_QInstancePtr_pinstanceS_2, 0, 0x1a);
    CreateEventSet(BSTSingletonSDMBase_QInstancePtr_pinstanceS_2, 1, 0xa);
    sub_1406e4b30(1);
    if (!g_pJobListManager_ServingThread) {
        BSThread_ctor(g_JobListManager_ServingThread);
        g_pJobListManager_ServingThread = g_JobListManager_ServingThread;
        *(void**)g_JobListManager_ServingThread = vtbl_1419063c0;
        g_MainLoop_SetupJobs_ptr_13 = CreateEventA(0, 0, 0, 0);
        g_MainLoop_SetupJobs_ptr_14 = CreateEventA(0, 1, 1, 0);
        g_MainLoop_SetupJobs_int_3 = 0;
        g_MainLoop_SetupJobs_flag = 0;
        g_MainLoop_SetupJobs_flag_2 = 0;
        g_MainLoop_SetupJobs_flag_3 = 0;
        BSThread_Initialize(g_JobListManager_ServingThread, 0x20000, "JobListManager");
        g_pJobListManager_ServingThread = g_JobListManager_ServingThread;
    }
    int jobFlags = g_MainLoop_SetupJobs_int;  // src: GUESS (low) (shared flag passed to every job setup)

    AddJob(CreateJobList(&jobHolder, g_MainLoop_SetupJobs_data, "Main update cells", 0x87, jobFlags));
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("ActorCombat");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorCombatBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_2;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_2 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    AddJob(CreateJobList(&jobHolder, g_MainLoop_SetupJobs_data_2, "Main update player", 0x87, jobFlags));
    AddJob(CreateJobList(&jobHolder, g_MainLoop_SetupJobs_data_3, "Main prepare render", 0x87, jobFlags));
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("DynamicPreRender");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x200, 0, uiDynamicPreRenderBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_data_8;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_data_8 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    AddJob(CreateJobList(&jobHolder, g_MainLoop_SetupJobs_data_4, "Main render scene", 0x87, jobFlags));
    AddJob(CreateJobList(&jobHolder, g_MainLoop_SetupJobs_data_5, "Main render 1st person", 0x87, jobFlags));
    AddJob(CreateJobList(&jobHolder, g_MainLoop_SetupJobs_data_6, "Main render end", 0x87, jobFlags));
    AddJob(CreateJobList(&jobHolder, g_MainLoop_SetupJobs_data_7, "Main post render", 0x87, jobFlags));
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("DynamicActorUpdate");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_3;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_3 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("DynamicActorMovement");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_4;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_4 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("DynamicActorAnim");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_5;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_5 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("DynamicCellNode");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x400, 0, uiDynamicCellNodeBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_6;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_6 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("PathRequests");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_11;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_11 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("UpdateMorphing");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_12;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_12 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("TESAnimations");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x400, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_7;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_7 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("RagdollsPostphysics");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_8;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_8 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("UpdateNonRenderSafeAI");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x80, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_9;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_9 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("UpdateParticles");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x400, 0, uiDynamicActorAnimBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr_10;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr_10 = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            operator_delete_sized(oldJob, 0x18);
        }
    }
    {
        Struct_14060d740_job* job = (Struct_14060d740_job*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte job object)
        jobHolder = (long long)job;
        if (job) {
            FS jobName("DynamicPostRender");  // src: GUESS (medium) (job name string)
            CreateTaskGroup(job, &jobName, 0x87, jobFlags, 0x1000, 8, uiDynamicPostRenderBatch_JobList, 0, (long long)&job->eventHandle, 0);
            *(HANDLE*)job->eventHandle = CreateEventA(0, 0, 0, 0);
            job->unk10 = 0;
        }
        Struct_14060d740_oldJob* oldJob = (Struct_14060d740_oldJob*)g_MainLoop_SetupJobs_ptr;  // src: GUESS (medium) (previous job object in this global)
        g_MainLoop_SetupJobs_ptr = (char*)job;
        if (oldJob) {
            CloseHandle(*(HANDLE*)oldJob->eventHandle);
            BSFile_Release(oldJob);
            result = operator_delete_sized(oldJob, 0x18);
        }
    }
    core1_tlsAllocTag = oldTag;
    return result;
}
