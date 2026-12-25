// name: QueueArchiveRegistrationTask  // src: GUESS (confidence: medium) (locks registry slot, allocates Task with four args, posts tasklet, stores it in shared array, unlock)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSWin32TaskletManager.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
// sub_140ecf540 -- queue an archive-registration task: if the registry (sub_140ec3870) accepts a lock on the shared slot
// (sub_140ec3a30), allocate a 0x50-byte ArchiveRegistrationTaskData holding the four args, wrap it in a tasklet, try to post it
// (sub_140ec3a50); on success store the task in the shared task array (sub_140ce0a20 reserves a slot), on failure destroy it.
// Always unlock (sub_140ec3a80) and destroy the tasklet (sub_140ec3ce0).
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance();  // 140ec3870
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(BSTaskletManager* reg, void* slot);  // 140ec3a30
extern "C" char BSTaskletManager_AttachTask(void* reg, void* slot, void* tasklet, int z);  // 140ec3a50
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(BSTaskletManager* reg, void* slot);  // 140ec3a80
extern "C" void BSTasklet_dtor(void* tasklet);  // 140ec3ce0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTaskletManager;
struct MemoryManager;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_14331b510[];
extern "C" long long DAT_14331b518;
extern "C" int DAT_14331b520;
extern "C" char DAT_14331b528[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_141a44e20[];
extern "C" char vtbl_141866280[];
extern "C" char vtbl_1417e16e8[];

namespace {
struct Task {
    void* vt;
    char b8;
    long long q10;
    char b18;
    int i1c;
    long long pad20;                    // +0x20 (untouched by the ctor)
    int i28;                            // +0x28
    long long a1, a2, a3, a4;           // +0x30 list, +0x38 completion callback, +0x40/+0x48 callback pair
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    Task(long long x1, long long x2, long long x3, long long x4) {
        b8 = 0;
        q10 = 0;
        b18 = 1;
        i1c = 0;
        i28 = 0;
        vt = vtbl_141a44e20;
        a1 = x1;
        a2 = x2;
        a3 = x3;
        a4 = x4;
    }
};
struct Tasklet {
    void* vt;
    Task* task;
    ~Tasklet() { BSTasklet_dtor(this); }
};
struct ArrFunctor {
    void* vt;
    void* arr;
};
}

extern "C" void sub_140ecf540(s64 a1 /* src: GUESS (low) */, s64 a2 /* src: GUESS (low) */, s64 priority /* src: GUESS (low) */, s64 a4 /* src: GUESS (low) */) {
    if (!BSTaskletManager_OpenTaskGroup(BSTaskletManager_QInstance(), g_pBSWin32TaskletGroupData)) return;
    Task* t = new Task(a1, a2, priority, a4);  // src: GUESS (medium)
    Tasklet tl;  // src: GUESS (medium)
    tl.vt = vtbl_141866280;
    tl.task = t;
    if (BSTaskletManager_AttachTask(BSTaskletManager_QInstance(), g_pBSWin32TaskletGroupData, &tl, 0)) {
        ArrFunctor f;  // src: GUESS (medium)
        f.vt = vtbl_1417e16e8;
        f.arr = &g_BSResource_KillSDM_BSTArrayHeapAllocator;
        unsigned idx = BSTArrayBase_AddUninitialized(g_BSResource_KillSDM_BSTArrayBase, &f, g_QueueArchiveRegistrationTask_int, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) ((Task**)g_BSResource_KillSDM_BSTArrayHeapAllocator)[idx] = t;
    } else if (t) {
        ((PolymorphicObject*)t)->DeletingDtor(1);
    }
    BSTaskletManager_CloseTaskGroup(BSTaskletManager_QInstance(), g_pBSWin32TaskletGroupData);
}
