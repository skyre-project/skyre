// AnimationSystemUtils__QueuedReferenceAnimationTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils__QueuedReferenceAnimationTask.h
#include "types/NiRefObject.h"
#include "types/IAnimationGraphManagerLoadingTask.h"
#include "types/AnimationSystemUtils__QueuedReferenceAnimationTask.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140546cb0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140546cb0_owner {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140546cb0_owner) == 0x28, "Struct_140546cb0_owner layout");
}

namespace {
// Struct_1405465a0_held: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405465a0_held {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405465a0_held) == 0x30, "Struct_1405465a0_held layout");
}

// Opaque_1405465a0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405465a0_held;
extern "C" char DAT_1418e94a8[];
extern "C" char DAT_1418e9558[];
extern "C" void IAnimationGraphManagerHolder_ClearAnimationGraphManager(void* a);  // 140553eb0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" AnimationSystemUtils__QueuedReferenceAnimationTask* AnimationSystemUtils_QueuedReferenceAnimationTask_delete_46cb0(void* self, unsigned char a2);
struct IAnimationGraphManagerLoadingTask;
namespace {
// Struct_14019b650_member: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019b650_member {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019b650_member) == 0x28, "Struct_14019b650_member layout");
}
namespace {
// Struct_14019b650_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019b650_refBlock {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019b650_refBlock) == 0xC, "Struct_14019b650_refBlock layout");
}
namespace {
}
extern "C" long long IAnimationGraphManagerLoadingTask_dtor(IAnimationGraphManagerLoadingTask* self);

// sub_1405465a0  name: AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask  // src: FO4_PDB (??0QueuedReferenceAnimationTask@AnimationSystemUtils@@QEAA@AEBV?$NiPointer@VTESObjectREFR@@@@AEBV?$BSScrapArray@V?$BSStaticStringT@$0BAE@@@@@W4IO_TASK_PRIORITY@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.1)
AnimationSystemUtils__QueuedReferenceAnimationTask* AnimationSystemUtils__QueuedReferenceAnimationTask::QueuedReferenceAnimationTask(void** objRef /* src: GUESS (medium) */, long long initArg /* src: GUESS (low) */, unsigned int initFlags /* src: GUESS (low) */) {
    SKD_FN(1405465a0);
    this->Construct_140554c40((char*)initArg, initFlags);
    *(void**)this = AnimationSystemUtils_QueuedReferenceAnimationTask_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = AnimationSystemUtils_QueuedReferenceAnimationTask_vftable_BSResource_IEntryDB_PostFlushNotify;
    this->refrAnimToLoad = *objRef;
    Opaque_1405465a0_held* held = (Opaque_1405465a0_held*)*objRef;  // src: GUESS (high)
    if (held)
        _InterlockedIncrement((volatile long*)((Struct_1405465a0_held*)held)->refCount);  // AddRef on the held object
    this->refrAnimToLoad = held;
    IAnimationGraphManagerHolder_ClearAnimationGraphManager((char*)*objRef + 0x38);
    return this;
}

// sub_140546620  name: AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask  // src: LE_MAP (??0QueuedReferenceAnimationTask@AnimationSystemUtils@@QAE@ABV?$NiPointer@VTESObjectREFR@@@@PBV?$BSStringT@D$0BAE@VFixedLengthMemoryManagementPol@@@@IW4IO_TASK_PRIORITY@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Ctor: QueuedReferenceAnimationTask(this, src_ref_ptr, a3, a4, a5); bumps refcount and stores the ref at +0x2d0.
AnimationSystemUtils__QueuedReferenceAnimationTask* AnimationSystemUtils__QueuedReferenceAnimationTask::QueuedReferenceAnimationTask_140546620(void** srcRefPtr /* src: GUESS (medium) */, long long initArg /* src: GUESS (low) */, unsigned int initB /* src: GUESS (low) */, unsigned int initC /* src: GUESS (low) */) {
    SKD_FN(140546620);
    try {
        // Base ctor runs first; this object's vtables are installed after it.
        this->Construct_140554d30((char*)initArg, initB, initC);
        (*(void**)this) = AnimationSystemUtils_QueuedReferenceAnimationTask_vftable;
        this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = AnimationSystemUtils_QueuedReferenceAnimationTask_vftable_BSResource_IEntryDB_PostFlushNotify;
        this->refrAnimToLoad = *srcRefPtr;
        Opaque_1405465a0_held* srcRef = (Opaque_1405465a0_held*)*srcRefPtr;  // src: GUESS (medium) copy of the ref taken for the refcount bump
        if (srcRef)
            _InterlockedIncrement((volatile long*)((Struct_1405465a0_held*)srcRef)->refCount);
        this->refrAnimToLoad = srcRef;
        IAnimationGraphManagerHolder_ClearAnimationGraphManager((char*)*srcRefPtr + 0x38);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140546cb0  name: AnimationSystemUtils::QueuedReferenceAnimationTask::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedReferenceAnimationTask@AnimationSystemUtils@@UAEPAXI@Z, matched by vtable slot 0x0 of AnimationSystemUtils::QueuedReferenceAnimationTask)
// sub_140546cb0: release refcounted member at +0x2d0, call sub_140554780(this), optionally sub_1415a743c(this,0x2d8); returns this.
AnimationSystemUtils__QueuedReferenceAnimationTask* AnimationSystemUtils__QueuedReferenceAnimationTask::Destruct_140546cb0(unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(140546cb0);
    Struct_140546cb0_owner* owner = (Struct_140546cb0_owner*)this->refrAnimToLoad;  // src: GUESS (low) member at +0x2d0 holding the refcounted block
    if (owner) {
        NiRefObject* refCounted = (NiRefObject*)&owner->handleRefObject;  // src: GUESS (medium) refcount lives at +0x28 of this sub-object
        if (((_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) - 1) & 0x3ff) == 0)
            refCounted->DeleteThis();
    }
    this->Construct_140554780();
    if (flags & 1)
        operator_delete_sized(this, 0x2d8);
    return this;
}

// sub_140546c98  name: AnimationSystemUtils::QueuedReferenceAnimationTask::`vector deleting destructor'  // src: LE_MAP (??_EQueuedReferenceAnimationTask@AnimationSystemUtils@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of AnimationSystemUtils::QueuedReferenceAnimationTask (+0x38))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140546c98: this-adjustor thunk (-0x38) to sub_140546cb0
AnimationSystemUtils__QueuedReferenceAnimationTask* AnimationSystemUtils__QueuedReferenceAnimationTask::sub_140546c98(unsigned char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140546c98);
    char* taskBase = (char*)this;
    return AnimationSystemUtils_QueuedReferenceAnimationTask_delete_46cb0(taskBase - 0x38, freeFlag);
}

// sub_14019b650  name: AnimationSystemUtils::QueuedReferenceAnimationTask::~QueuedReferenceAnimationTask  // src: FO4_PDB (??1QueuedReferenceAnimationTask@AnimationSystemUtils@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.8, 2.2 above the next one)
long long AnimationSystemUtils__QueuedReferenceAnimationTask::Destruct_14019b650() {
    SKD_FN(14019b650);
    AnimationSystemUtils__QueuedReferenceAnimationTask* self /* src: GUESS (medium) */ = this;
    try {
        Struct_14019b650_member* member = (Struct_14019b650_member*)self->refrAnimToLoad;  // src: GUESS (medium)
        if (member) {
            Struct_14019b650_refBlock* refBlock = (Struct_14019b650_refBlock*)&member->handleRefObject;  // src: GUESS (medium)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&refBlock->refCount, -1);  // src: GUESS (medium)
            // Free the block when the decremented count reaches a 0x400 group boundary.
            if (((unsigned)(prevCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)refBlock)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return IAnimationGraphManagerLoadingTask_dtor((IAnimationGraphManagerLoadingTask*)self);
}
