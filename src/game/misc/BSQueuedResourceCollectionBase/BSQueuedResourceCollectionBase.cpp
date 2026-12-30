// BSQueuedResourceCollectionBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSQueuedResourceCollectionBase.h
#include "types/BSTaskManager.h"
#include "types/QueuedFile.h"
#include "types/BSQueuedResourceCollectionBase.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/BSTask.h"
#include "types/QueuedReference.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fc8540_self_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140fc8540_self_b {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned int state;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x28];        // 10
};
}

namespace {
// Struct_140fc8540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc8540_self {
    unsigned char _pad_0[0x1C];
    unsigned char needsRemoval;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8540_self) == 0x1D, "Struct_140fc8540_self layout");
}
struct IOManager;
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile* self, unsigned char priority, QueuedReference* arg);  // 140fc7900
extern "C" char* BSResource_IEntryDB_PostFlushNotify_ctor(char* a);  // 140ecd3d0
extern "C" char DAT_141a692d8[];
extern "C" char DAT_141a69370[];
namespace {
struct BaseGuard {
    BSQueuedResourceCollectionBase* p;  // src: GUESS (low)
    __forceinline BaseGuard(BSQueuedResourceCollectionBase* s) : p(s) { QueuedFile_ctor(s, 5, 0); }
    ~BaseGuard() {}
};
}
extern "C" void QueuedFile_BeginQueuing(void* self);  // 140fc7ef0
extern "C" void dtor_140fc8380_0(void*) noexcept;
extern "C" void dtor_140fc8380_1(void*) noexcept;
extern "C" char vtbl_141a692d8[];
extern "C" char vtbl_141a69370[];
namespace {
struct Base0 {
    char pad[0x38];
    __forceinline Base0(unsigned char prio, void* arg) {
        QueuedFile_ctor((QueuedFile*)this, prio, (QueuedReference*)arg);
    }
    __forceinline ~Base0() noexcept {
        dtor_140fc8380_0(this);
    }
};

struct Base1 {
    char pad[0x18];
    __forceinline Base1() {
        BSResource_IEntryDB_PostFlushNotify_ctor((char*)this);
    }
    __forceinline ~Base1() noexcept {
        dtor_140fc8380_1(this);
    }
};

struct Obj : Base0, Base1 {
    unsigned f50;
    unsigned short f54;
    __forceinline Obj(unsigned char prio, void* arg) : Base0(prio, arg), Base1() {
        *(void**)this = vtbl_141a692d8;
        *(void**)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*(BSQueuedResourceCollectionBase*)this) = vtbl_141a69370;
        f50 = 0;
        f54 = 0x100;
        QueuedFile_BeginQueuing(this);
    }
};
}
extern "C" bool BSResource_IEntryDB_PostFlushNotify_TryAbort(char* self);  // 140ecd410
extern "C" void BSResource_IEntryDB_PostFlushNotify_Aborted(char* self);  // 140ecd430
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned long long size, const char* src, unsigned long long count);
extern "C" IOManager* DAT_14331f570;
extern "C" bool BSTaskManager_RemoveTask(IOManager* self, BSTask* task);  // 140fc2d40
extern "C" bool QueuedFile_QQueueing(char* p);  // 140fc7a50
extern "C" void QueuedFile_CheckFinished(char* p);  // 140fc7ab0
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void** a);  // 140ecd3f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void QueuedFile_dtor_c79a0(QueuedFile* p);  // 140fc79a0

// sub_140fc8310  name: BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase  // src: LE_MAP (??0BSQueuedResourceCollectionBase@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSQueuedResourceCollectionBase-style ctor: base init, member init at +0x38, vtables, flags at +0x50/+0x54; returns this.
BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase::Construct_140fc8310() {
    SKD_FN(140fc8310);
    BaseGuard g(this);  // src: GUESS (medium)
    // sub-object at +0x38 is passed as a raw char* to the init helper
    BSResource_IEntryDB_PostFlushNotify_ctor((char*)&(*(void**)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*this)));
    (*(void**)this) = BSQueuedResourceCollectionBase_vftable;
    (*(void**)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*this)) = BSQueuedResourceCollectionBase_vftable_BSResource_IEntryDB_PostFlushNotify;
    this->busyCount = 0;
    this->isTaskPending = 0x100;
    return this;
}

// sub_140fc8380  name: BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase  // src: LE_MAP (??0BSQueuedResourceCollectionBase@@QAE@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fc8380 -- BSQueuedResourceCollectionBase ctor forwarding (self, prio, arg) to sub_140fc7900.
void* BSQueuedResourceCollectionBase::Construct_140fc8380(unsigned char prio /* src: GUESS (medium) */, QueuedFile* arg /* src: GUESS (medium) */) {
    SKD_FN(140fc8380);
    __assume(this != nullptr);
    return new ((char*)this) Obj(prio, (void*)arg);
}

// sub_140fc83f0  name: BSQueuedResourceCollectionBase::Cancel  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTask; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140fc83f0: if sub_140ecd410(self+0x38) succeeds, call sub_140fc7ca0, two vtable slots (+0x80, +0x60) on self, then sub_140ecd430(self+0x38).
void BSQueuedResourceCollectionBase::Cancel(int previousState /* src: GUESS (medium) */, void* unk /* src: GUESS (medium) */) {
    SKD_FN(140fc83f0);
    // The guard at +0x38 is a lock-style pair: acquire, do the work, release.
    if (BSResource_IEntryDB_PostFlushNotify_TryAbort((char*)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*this))) {
        this->QueuedFile::Cancel(previousState, (Opaque_140fc7ca0_unk*)unk);
        this->DoClearHandles();
        this->DoOnCanceled();
        BSResource_IEntryDB_PostFlushNotify_Aborted((char*)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*this));
    }
}

// sub_140fc8460  name: BSQueuedResourceCollectionBase::GetDescription  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSTask; the LE vtable of the class has the same number of slots and this function there; 11 of 11 other sourced functions in this slot have the name)
// sub_140fc8460: copies "Queued resource collection" into a2 via strncpy_s (count a3), returns 0.
char BSQueuedResourceCollectionBase::GetDescription(char* dest /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */) {
    SKD_FN(140fc8460);
    strncpy_s(dest, (unsigned long long)maxCount + 1, "Queued resource collection", maxCount);
    return 0;
}

// sub_140fc8490  name: BSQueuedResourceCollectionBase::DoOnQueueMe  // src: LE_MAP (?DoOnQueueMe@BSQueuedResourceCollectionBase@@MAEXXZ, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fc8490: virtual-dispatch helper; locked refcount bump + tail call to global, else state=5 + sfence
__int64 BSQueuedResourceCollectionBase::SubmitForProcessing() {
    SKD_FN(140fc8490);
    // vtbl slot 0x70 (vfE) has no typed signature in the header, so the call stays raw
    __int64 vfEResult = ((__int64 (*)(void*))(*(const BSQueuedResourceCollectionBase_vtbl**)this)->DoRequestHandles)(this);  // src: GUESS (low)
    if (this->busyCount) {
        _InterlockedIncrement((volatile long*)&this->refCount);
        this->DoRegisterPostFlush();
        // global manager's vtbl slot 0x88 is not in any shown header, so the call stays raw
        return ((long long (*)(void*, void*))(*(const BSTaskManager_vtbl**)pIOManager)->AddTask)(pIOManager, this);
    }
    this->taskState = 5;
    _mm_sfence();
    return vfEResult;  // src: GUESS (low)
}

// sub_140fc8540  name: BSQueuedResourceCollectionBase::DoOnNotify  // src: LE_MAP (?DoOnNotify@BSQueuedResourceCollectionBase@@MAE_NXZ, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fc8540: CAS-guarded state transition (0/1 -> 3) with vtable[0x88] check, then state write-back.
unsigned int BSQueuedResourceCollectionBase::TryBeginProcessing() {
    SKD_FN(140fc8540);
    BSQueuedResourceCollectionBase* whole = (BSQueuedResourceCollectionBase*)((char*)this - 0x38);  // `this` is the BSResource::IEntryDB::PostFlushNotify part
    Struct_140fc8540_self* self /* src: GUESS (low) */ = (Struct_140fc8540_self*)this;
    unsigned int expected = ((Struct_140fc8540_self_b*)self)[-1].state;  // src: GUESS (medium)
    bool ok = false;  // src: GUESS (medium)
    if (!QueuedFile_QQueueing((char*)self - 0x38) && expected <= 1u) {
        // Claim the transition: 0/1 -> 3. Fences keep the state writes ordered around the call.
        unsigned int prev = _InterlockedCompareExchange((volatile long*)&((Struct_140fc8540_self_b*)self)[-1].state, 3, expected);  // src: GUESS (medium)
        _mm_mfence();
        if (expected == prev) {
            _mm_mfence();
            if (((unsigned int (*)(void*))(*(const BSQueuedResourceCollectionBase_vtbl**)&((Struct_140fc8540_self_b*)self)[-1].unk00)->DoGetBusyHandleCount)((char*)self - 0x38)) {
                ok = true;
            } else {
                whole->busyCount = 0;
                ((Struct_140fc8540_self_b*)self)[-1].state = 4;
                self->needsRemoval = (expected == 1u);
                QueuedFile_CheckFinished((char*)self - 0x38);
                if (self->needsRemoval) {
                    BSTaskManager_RemoveTask(pIOManager, (BSTask*)((char*)self - 0x38));
                    self->needsRemoval = 0;
                }
                expected = 5;
            }
            ((Struct_140fc8540_self_b*)self)[-1].state = expected;
            _mm_sfence();
        }
    }
    return (unsigned int)(bool)(ok);
}

// sub_140fc8640  name: BSQueuedResourceCollectionBase::DoOnTaskFinished  // src: LE_MAP (?DoOnTaskFinished@BSQueuedResourceCollectionBase@@MAEXXZ, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_140fc8640: virtual +0x68 call; if flag at +0x54 set, call sub_140fc2d40(global, (BSTask*)self) and clear flag.
long long BSQueuedResourceCollectionBase::SubmitPendingTask() {
    SKD_FN(140fc8640);
    // vtbl slot 0x0D (+0x68) is called first; its return value is kept
    long long result = ((long long (*)(BSQueuedResourceCollectionBase*))(*(const BSQueuedResourceCollectionBase_vtbl**)this)->DoOnCollectionFinished)(this);  // src: GUESS (medium)
    if (*(char*)&this->isTaskPending) {  // one-shot flag at +0x54 (inside _pad_54)
        result = BSTaskManager_RemoveTask(pIOManager, this);
        *(char*)&this->isTaskPending = 0;
    }
    return result;
}

// sub_140fc86a0  name: BSQueuedResourceCollectionBase::`scalar deleting destructor'  // src: LE_MAP (??_GBSQueuedResourceCollectionBase@@UAEPAXI@Z, matched by vtable slot 0x0 of BSQueuedResourceCollectionBase)
// sub_140fc86a0: calls sub_140ecd3f0(self+0x38), sub_140fc79a0(self), and if (flag&1) frees self with size 0x58; returns self.
BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fc86a0);
    BSResource_IEntryDB_PostFlushNotify_dtor(&(*(void**)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*this)));  // +0x38 sub-object
    QueuedFile_dtor_c79a0(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);  // delete flag: free 0x58-byte object
    return this;
}

// sub_140fc8500  name: BSQueuedResourceCollectionBase::DoOnChildrenFinished  // src: LE_MAP (?DoOnChildrenFinished@BSQueuedResourceCollectionBase@@MAEXXZ, grow rv6 G2)
// sub_140fc8500: transitions state at +0x0C (<= 1 -> 4) via CAS when +0x50 is 0, storing (old == 1) at +0x54.
void BSQueuedResourceCollectionBase::DoOnChildrenFinished() {
    SKD_FN(140fc8500);
    // +0x50 is unk50 (int32_t); read raw so the compare stays unsigned as in the original.
    if (this->busyCount == 0) {
        uint32_t state = this->taskState;  // src: GUESS (medium)
        if (state <= 1) {
            // CAS 0x0C from state to 4; fence before and after.
            bool ok = (_InterlockedCompareExchange((volatile long*)&this->taskState, 4, state) == (long)state);  // src: GUESS (medium)
            _mm_mfence();
            if (ok) {
                _mm_mfence();
                *(bool*)&this->isTaskPending = (state == 1);  // src: GUESS (medium)
            }
        }
    }
}
