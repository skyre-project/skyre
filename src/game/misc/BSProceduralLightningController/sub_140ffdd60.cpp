// name: BSProceduralLightningController::AddTasklet  // src: LE_MAP (?AddTasklet@BSProceduralLightningController@@AAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 4.0 above the next one)
// sub_140ffdd60: lazy-init of procedural lightning tasklet slot (this+0x178 / this+0x180).
#include "polymorphic_object.h"
#include "types/BSProceduralLightningTasklet.h"
#include "types/MemoryManager.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSProceduralLightningController.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSProceduralLightningController;
struct BSTasklet;
struct BSTaskletManager;
struct MemoryManager;

namespace {
// Struct_140ffdd60_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffdd60_task {
    unsigned char _pad_0[0x8C];
    unsigned short unk8C;  // 8C
};
static_assert(sizeof(Struct_140ffdd60_task) == 0x8E, "Struct_140ffdd60_task layout");
}

namespace {
// Struct_140ffdd60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffdd60_self {
    unsigned char _pad_0[0x154];
    unsigned short unk154;  // 154
};
static_assert(sizeof(Struct_140ffdd60_self) == 0x156, "Struct_140ffdd60_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char BSTaskletManager_CreateTaskGroup(BSTaskletManager* self, void* out);  // 140ec39f0
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a30
extern "C" unsigned char BSTaskletManager_AttachTask(BSTaskletManager* a, void* b, BSTasklet* c, int d);  // 140ec3a50: jmp vfunc +0x30: forwards r9 (retail: xor r9d,r9d)
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a80
extern "C" void BSTasklet_dtor(void* a);  // 140ec3ce0
extern "C" BSProceduralLightningController* BSProceduralLightningController_Init(BSProceduralLightningController* self);  // 140ffe000

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a72018[];
extern "C" char DAT_141866280[];

namespace {
struct TaskletHolder {
    void* vt;
    void* task;
    ~TaskletHolder() { BSTasklet_dtor(this); }
};
}

extern "C" void sub_140ffdd60(BSProceduralLightningController* self /* src: GUESS (medium) */) {
    // unkA0[27] is the +0x178 handle slot, unkA0[28] is the +0x180 tasklet slot
    BSProceduralLightningController* const ctlr = self;  // src: GUESS (high)
    if (!ctlr->unkA0[27]) {
        BSWin32TaskletManager* slot = BSTaskletManager_QInstance();  // src: GUESS (low)
        BSTaskletManager_CreateTaskGroup(slot, &self->unkA0[27]);
    }
    if (!ctlr->unkA0[28]) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSProceduralLightningTasklet* task = (BSProceduralLightningTasklet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium)
        if (task) {
            task->yielding = 0;
            task->groupData = 0;
            task->runOnStartup = 1;
            task->taskLock.lock = 0;
            *(void**)task = BSProceduralLightningTasklet_vftable;
            BSProceduralLightningController_Init((BSProceduralLightningController*)&task->boltInstance);
            task->boltShape = 0;
            *(int*)&task->generationParams = *(int*)&self->unkA0[22];
            ((Struct_140ffdd60_task*)task)->unk8C = ((Struct_140ffdd60_self*)self)->unk154;
            task->processParams = ctlr->unkA0[23];
            task->unk98 = ctlr->unkA0[24];
            task->unkA0 = ctlr->unkA0[25];
            *(int*)&task->unkA8 = *(int*)&self->unkA0[26];
            ((char*)task)[0xAC] = 0;
        } else {
            task = nullptr;
        }
        {
            TaskletHolder holder;  // src: GUESS (medium)
            holder.vt = BSTasklet_vftable;
            holder.task = task;
            BSWin32TaskletManager* handleA = BSTaskletManager_QInstance();  // src: GUESS (low)
            BSTaskletManager_OpenTaskGroup(handleA, &self->unkA0[27]);
            BSWin32TaskletManager* handleB = BSTaskletManager_QInstance();  // src: GUESS (low)
            BSTaskletManager_AttachTask(handleB, &self->unkA0[27], (BSTasklet*)&holder, 0);  // +0x13d xor r9d,r9d
            BSWin32TaskletManager* handleC = BSTaskletManager_QInstance();  // src: GUESS (low)
            BSTaskletManager_CloseTaskGroup(handleC, &self->unkA0[27]);
            void** prevTask = (void**)ctlr->unkA0[28];  // src: GUESS (medium)
            if (prevTask)
                ((PolymorphicObject*)prevTask)->DeletingDtor(1);
            *(void**)&ctlr->unkA0[28] = task;
        }
    }
}
