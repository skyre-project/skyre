// SimpleAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SimpleAnimationGraphManagerHolder.h
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/BShkbAnimationGraph.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "field_vcall_fixed_strings_ref.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSAnimationGraphManager.h"
#include "types/SimpleAnimationGraphManagerLoadingTask.h"
#include "types/IAnimationGraphManagerLoadingTask.h"
#include "global_names.h"  // global names

namespace {
// Struct_140556610_oldMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556610_oldMgr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140556610_oldMgr) == 0x10, "Struct_140556610_oldMgr layout");
}

namespace {
// Struct_1405566c0_oldGraph: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405566c0_oldGraph {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405566c0_oldGraph) == 0x10, "Struct_1405566c0_oldGraph layout");
}

namespace {
// Struct_140556610_a_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556610_a_out {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_140556610_a_out) == 0x8, "Struct_140556610_a_out layout");
}

extern "C" void IAnimationGraphManagerHolder_ctor(void*);  // 1405535e0
extern "C" char vtbl_1418eb470[];
extern "C" char DAT_1418eb470[];
extern "C" void IAnimationGraphManagerHolder_dtor_53600(void** a);  // 140553600
namespace {
struct HolderGuard {
    void** p;
    ~HolderGuard() {}
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140556200  name: SimpleAnimationGraphManagerHolder::SimpleAnimationGraphManagerHolder  // src: FO4_PDB (SimpleAnimationGraphManagerHolder::SimpleAnimationGraphManagerHolder, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_140556200 -- SimpleAnimationGraphManagerHolder ctor: base ctor sub_1405535e0(this); vptr = vtbl_1418eb470; +8 = +0x10 = 0; returns this.
SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder::Construct() {
    SKD_FN(140556200);
    IAnimationGraphManagerHolder_ctor(this);
    (*(void**)this) = vtbl_1418eb470;
    this->animationGraphManager = nullptr;
    this->loadingTask = nullptr;
    return this;
}

// sub_140556240  name: SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder  // src: GUESS (confidence: high) (resets vtable first, waits for state 3, releases refcounted members, tail-calls base dtor; callers a)
// locals: src: GUESS (confidence: medium) (named from their use)
void SimpleAnimationGraphManagerHolder::Destruct() {
    SKD_FN(140556240);
    HolderGuard g{((void**)this)};
    *((void**)this) = SimpleAnimationGraphManagerHolder_vftable;
    SimpleAnimationGraphManagerLoadingTask* managerLoadingTask = (SimpleAnimationGraphManagerLoadingTask*)this->loadingTask;
    if (managerLoadingTask) {
        SimpleAnimationGraphManagerLoadingTask* loadingTask = managerLoadingTask;
        if ((int)managerLoadingTask->loadState != 3) {
            managerLoadingTask->CancelLoadingTask();
            loadingTask = (SimpleAnimationGraphManagerLoadingTask*)this->loadingTask;
        }
        int unk2C8 = loadingTask->loadState;
        managerLoadingTask = loadingTask;
        if (unk2C8 != 4) {
            unsigned index = 0;
            if (unk2C8 != 3) {
                do {
                    DWORD waitMillis;
                    if (index >= 0x2710) {
                        waitMillis = 1;
                    } else {
                        ++index;
                        waitMillis = 0;
                    }
                    Sleep(waitMillis);
                    managerLoadingTask = (SimpleAnimationGraphManagerLoadingTask*)this->loadingTask;
                } while ((int)managerLoadingTask->loadState != 3);
            }
        }
    }
    if (managerLoadingTask) {
        this->loadingTask = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&managerLoadingTask->refCount, -1) == 1)
            ((void (*)(void*, int))(*(const SimpleAnimationGraphManagerLoadingTask_vtbl**)managerLoadingTask)->__vecDelDtor)(managerLoadingTask, 1);
    }
    BSAnimationGraphManager* animationGraphManager = (BSAnimationGraphManager*)this->animationGraphManager;
    if (animationGraphManager) {
        this->animationGraphManager = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&animationGraphManager->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(const BSAnimationGraphManager_vtbl**)animationGraphManager)->__vecDelDtor)(animationGraphManager, 1);
    }
    SimpleAnimationGraphManagerLoadingTask* releasedTask = (SimpleAnimationGraphManagerLoadingTask*)this->loadingTask;
    if (releasedTask && _InterlockedExchangeAdd((volatile long*)&releasedTask->refCount, -1) == 1)
        ((void (*)(void*, int))(*(const SimpleAnimationGraphManagerLoadingTask_vtbl**)releasedTask)->__vecDelDtor)(releasedTask, 1);
    BSAnimationGraphManager* graphManager = (BSAnimationGraphManager*)this->animationGraphManager;
    if (graphManager && _InterlockedExchangeAdd((volatile long*)&graphManager->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSAnimationGraphManager_vtbl**)graphManager)->__vecDelDtor)(graphManager, 1);
    IAnimationGraphManagerHolder_dtor_53600((void**)this);
}

// sub_140556610  name: SimpleAnimationGraphManagerHolder::GetAnimationGraphManagerImpl  // src: COMMONLIB (vtable slot 0x2: bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override)
bool SimpleAnimationGraphManagerHolder::GetAnimationGraphManagerImpl(void* arspAnimGraphMgr /* name src: FO4_PDB */) {
    SKD_FN(140556610);
    Struct_140556610_a_out* a_out = (Struct_140556610_a_out*)arspAnimGraphMgr;
    BSAnimationGraphManager* curMgr = this->animationGraphManager;  // src: GUESS (high)
    Struct_140556610_oldMgr* oldMgr = (Struct_140556610_oldMgr*)a_out->ptr;  // src: GUESS (high)
    if ((char*)curMgr != (char*)oldMgr) {
        // retain the new manager before publishing it
        if (curMgr)
            _InterlockedIncrement((volatile long*)&curMgr->_refCount);
        a_out->ptr = curMgr;
        // release the old manager; destroy it when the last reference goes
        if (oldMgr && _InterlockedExchangeAdd((volatile long*)&oldMgr->refCount, -1) == 1)
            ((PolymorphicObject*)oldMgr)->DeletingDtor(1);
    }
    return a_out->ptr != nullptr;
}

// sub_140556670  name: SimpleAnimationGraphManagerHolder::SetAnimationGraphManagerImpl  // src: COMMONLIB (vtable slot 0x3: bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) override)
// Assign refcounted pointer: self->+8 = *src (AddRef new, Release old via vtbl[0]); returns true.
bool SimpleAnimationGraphManagerHolder::SetAnimationGraphManagerImpl(void* arspAnimGraphMgr /* name src: FO4_PDB */) {
    SKD_FN(140556670);
    BSAnimationGraphManager** src = (BSAnimationGraphManager**)arspAnimGraphMgr;
    BSAnimationGraphManager* nw = *src;  // src: GUESS (medium)
    BSAnimationGraphManager* old = this->animationGraphManager;
    if (nw != old) {
        if (nw)
            _InterlockedIncrement((volatile long*)&nw->_refCount);
        this->animationGraphManager = nw;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->__vecDelDtor(1);
    }
    return 1;
}

// sub_1405566c0  name: SimpleAnimationGraphManagerHolder::ConstructAnimationGraph  // src: COMMONLIB (vtable slot 0x5: bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override)
bool SimpleAnimationGraphManagerHolder::ConstructAnimationGraph(void* out__p /* src: GUESS (high) */) {
    SKD_FN(1405566c0);
    Struct_140556610_a_out* out = (Struct_140556610_a_out*)out__p;
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BShkbAnimationGraph* graph = (BShkbAnimationGraph*)((void* (*)(char* mm, unsigned long long size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)((char*)&MemoryManager_Instance_cbuffer, 0x250, 0x10, true);  // src: GUESS (medium) allocated graph object
        if (graph)
            graph = graph->Construct(0, 0);
        void* oldGraph = out->ptr;  // src: GUESS (high) previous value of *out
        if (graph != oldGraph) {
            // +8 holds the refcount
            if (graph)
                _InterlockedIncrement((volatile long*)&graph->_refCount);
            out->ptr = graph;
            // release the previous reference; last owner destroys it
            if (oldGraph && _InterlockedExchangeAdd((volatile long*)((Struct_1405566c0_oldGraph*)oldGraph)->refCount, -1) == 1)
                ((PolymorphicObject*)oldGraph)->DeletingDtor(1);
        }
        return out->ptr != 0;
    } catch (...) {
        throw;
    }
}

// sub_1405567d0  name: SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// SimpleAnimationGraphManagerHolder dtor body: vtbl store, spin-wait, release refs, optional free (freeMemory&1).
SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1405567d0);
    try {
        (*(void**)this) = SimpleAnimationGraphManagerHolder_vftable;
        SimpleAnimationGraphManagerLoadingTask* task = this->loadingTask;  // src: GUESS (low)
        if (task) {
            SimpleAnimationGraphManagerLoadingTask* runningTask = task;  // src: GUESS (medium)
            if (runningTask->loadState != 3) {
                runningTask->CancelLoadingTask();
                runningTask = this->loadingTask;
            }
            int state = runningTask->loadState;  // src: GUESS (medium)
            task = runningTask;
            if (state != 4) {
                unsigned spinCount = 0;  // src: GUESS (medium)
                if (state != 3) {
                    do {
                        DWORD sleepMs;  // src: GUESS (medium)
                        if (spinCount >= 0x2710) {
                            sleepMs = 1;
                        } else {
                            ++spinCount;
                            sleepMs = 0;
                        }
                        Sleep(sleepMs);
                        task = this->loadingTask;
                    } while (task->loadState != 3);
                }
            }
        }
        if (task) {
            this->loadingTask = 0;
            if (_InterlockedExchangeAdd((volatile long*)&task->refCount, -1) == 1)
                ((void (*)(void*, int))(*(SimpleAnimationGraphManagerLoadingTask_vtbl**)(task))->__vecDelDtor)(task, 1);
        }
        BSAnimationGraphManager* manager = this->animationGraphManager;  // src: GUESS (low)
        if (manager) {
            this->animationGraphManager = 0;
            if (_InterlockedExchangeAdd((volatile long*)&manager->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(BSAnimationGraphManager_vtbl**)(manager))->__vecDelDtor)(manager, 1);
        }
        SimpleAnimationGraphManagerLoadingTask* taskReload = this->loadingTask;  // src: GUESS (low)
        if (taskReload && _InterlockedExchangeAdd((volatile long*)&taskReload->refCount, -1) == 1)
            ((void (*)(void*, int))(*(SimpleAnimationGraphManagerLoadingTask_vtbl**)(taskReload))->__vecDelDtor)(taskReload, 1);
        BSAnimationGraphManager* managerReload = this->animationGraphManager;  // src: GUESS (low)
        if (managerReload && _InterlockedExchangeAdd((volatile long*)&managerReload->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(BSAnimationGraphManager_vtbl**)(managerReload))->__vecDelDtor)(managerReload, 1);
        IAnimationGraphManagerHolder_dtor_53600((void**)this);
        if ((freeMemory & 1) != 0)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1405564d0  name: SimpleAnimationGraphManagerHolder::HasAnimationLoadingTask  // src: FO4_PDB (?HasAnimationLoadingTask@SimpleAnimationGraphManagerHolder@@IEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.8 above the next one)
bool SimpleAnimationGraphManagerHolder::HasAnimationLoadingTask() {
    SKD_FN(1405564d0);
    return this->loadingTask != nullptr;
}
