// AddCellGrassTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AddCellGrassTask.h
#include "types/IOManager.h"
#include "types/AddCellGrassTask.h"
#include "types/TESObjectCELL.h"
#include "types/QueuedFile.h"
#include "types/TESObjectLAND.h"
#include "lock_free_queue_pop_push.h"
#include "types/QueuedReference.h"
#include "global_names.h"  // global names
struct QueuedFile;
struct TESObjectCELL;

namespace {
// Struct_14019edb0_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019edb0_t {
    unsigned char _pad_0[0x40];
    unsigned char cellX[0x4];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char cellY[0x4];           // 44  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019edb0_t) == 0x48, "Struct_14019edb0_t layout");
}
struct IOManager;
extern "C" void ExtraDataList_GetAddGrassTask(void*, void*);  // 140173800
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile* self, unsigned char prio, QueuedReference* arg);  // 140fc7900
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL*, void*, void*);  // 1402bc660
extern "C" unsigned int sub_1402cb6d0(TESObjectCELL*, void*);
extern "C" char vtbl_1417f3dd8[];
extern "C" IOManager* DAT_14331f570;
// NiPointer-style local: releases on scope exit (gives the -2 EH frame).
struct TaskPtr {
    RefObj* p;
    TaskPtr() : p(0) {}
    ~TaskPtr() {
        if (p) rcRelease(p);
    }
};
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile*);  // 140fc79a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14019edb0  name: AddCellGrassTask::CreateGrassLoadTaskForCell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14019edb0 -- ensure an AddCellGrassTask exists for this cell: look one up (sub_140173800);
// if none, allocate + build one, register it, and queue it on the global task manager.
void AddCellGrassTask::CreateGrassLoadTaskForCell() {
    SKD_FN(14019edb0);
    TESObjectCELL* self = (TESObjectCELL*)this;
    TaskPtr task;  // src: GUESS (medium)
    ExtraDataList_GetAddGrassTask(&self->extraList, &task.p);
    if (task.p == 0) {
        unsigned* tls = &h10_tlsAllocTag;  // src: GUESS (medium)
        unsigned saved = *tls;  // src: GUESS (medium)
        *tls = 0x22;
        QueuedFile* t = (QueuedFile*)MMAlloc(0x50);  // src: GUESS (medium)
        if (t) {
            QueuedFile_ctor(t, 4, 0);
            FLD<void*>(t, 0) = vtbl_1417f3dd8;
            FLD<void*>(t, 0x38) = self;
            FLD<char>(t, 0x48) = 0;
            TESObjectCELL_GetDataXandY(self, ((Struct_14019edb0_t*)t)->cellX, ((Struct_14019edb0_t*)t)->cellY);
        }
        RefObj* nt = (RefObj*)t;  // src: GUESS (medium)
        if (task.p != nt) {
            if (nt) rcAcquire(nt);
            RefObj* old = task.p;  // src: GUESS (medium)
            task.p = nt;
            if (old) rcRelease(old);
        }
        sub_1402cb6d0(self, task.p);
        RefObj* tp = task.p;  // src: GUESS (medium)
        // GetLand on the cell; the land object is what the task manager is handed.
        TESObjectLAND* land = self->GetLand();  // src: GUESS (high)
        land->PreloadGrassData((QueuedReference*)tp);
        pIOManager->AddTask((void*)task.p);
        *tls = saved;
    }
}

// sub_1401b4530  name: AddCellGrassTask::~AddCellGrassTask  // src: COMMONLIB (vtable slot 0x0: ~AddCellGrassTask() override)
// sub_1401b4530: call sub_140fc79a0(self); if (flag & 1) sub_1415a743c(self, 0x50); return self. (src: GUESS (low))
void* AddCellGrassTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401b4530);
    AddCellGrassTask* self /* src: GUESS (high) */ = this;
    QueuedFile_dtor_c79a0(self);  // src: GUESS (low)
    // bit 0 is the deleting-destructor flag: free the 0x50-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return self;  // src: GUESS (low)
}
