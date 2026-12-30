// SimpleAnimationGraphManagerLoadingTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SimpleAnimationGraphManagerLoadingTask.h
#include "types/IAnimationGraphManagerLoadingTask.h"
#include "types/SimpleAnimationGraphManagerLoadingTask.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418eb518[];
extern "C" char DAT_1418eb5c8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140556780  name: SimpleAnimationGraphManagerLoadingTask::~SimpleAnimationGraphManagerLoadingTask  // src: FO4_PDB (??1SimpleAnimationGraphManagerLoadingTask@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.0)
// SimpleAnimationGraphManagerLoadingTask ctor: set vptrs, conditional init, tail-call base init.
void* SimpleAnimationGraphManagerLoadingTask::Destruct() {
    SKD_FN(140556780);
    try {
        (*(void**)this) = SimpleAnimationGraphManagerLoadingTask_vftable;
        this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = SimpleAnimationGraphManagerLoadingTask_vftable_BSResource_IEntryDB_PostFlushNotify;
        // Initialise the sub-object only when the counter at +0xC is below 4.
        if ((int)this->taskState < 4)
            this->CancelLoadingTask();
        return (void*)this->Construct_140554780();
    } catch (...) {
        throw;
    }
}

// sub_140556920  name: SimpleAnimationGraphManagerLoadingTask::`scalar deleting destructor'  // src: LE_MAP (??_GSimpleAnimationGraphManagerLoadingTask@@UAEPAXI@Z, matched by vtable slot 0x0 of SimpleAnimationGraphManagerLoadingTask)
// Constructs SimpleAnimationGraphManagerLoadingTask (two vptrs); optionally frees via sub_1415a743c when bit0 of flags is set.
SimpleAnimationGraphManagerLoadingTask* SimpleAnimationGraphManagerLoadingTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140556920);
    (*(void**)this) = SimpleAnimationGraphManagerLoadingTask_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = SimpleAnimationGraphManagerLoadingTask_vftable_BSResource_IEntryDB_PostFlushNotify;
    // 0xC is inside the undeclared base padding; left as a raw read
    if ((int)this->taskState < 4)
        this->CancelLoadingTask();
    this->Construct_140554780();
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x2d8);
    return this;
}

// Struct_1405569a0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1405569a0_a {
    unsigned char _pad_0[0x2D0];
    void*** loadingTask;  // 2D0  src: GUESS (low)
};
}

// sub_1405569a0  name: SimpleAnimationGraphManagerLoadingTask::ReportTaskFinished  // src: LE_MAP (by vtable slot, confidence: high: slot 0x14 of IAnimationGraphManagerLoadingTask; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
void SimpleAnimationGraphManagerLoadingTask::ReportTaskFinished() {
    SKD_FN(1405569a0);
    char* a = (char*)this;
    void*** o = ((Struct_1405569a0_a*)a)->loadingTask;
    ((void (*)(void*))((const IAnimationGraphManagerLoadingTask_vtbl*)(*o))->GetGraphManagerToLoad)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
