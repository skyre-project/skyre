// BSWin32TaskletGroupData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32TaskletGroupData.h
#include "types/BSWin32TaskletGroupData.h"
#include <windows.h>
#include "field_mem_alloc.h"
#include "global_names.h"  // global names
struct BSWin32TaskletGroupData;
extern "C" char vtbl_141a43180[];
extern "C" void BSTaskletGroupData_dtor(void*);  // 140ec3cb0
extern "C" void BSWin32TaskletGroupData_WaitForCompletion(void*, bool);  // 140ec5b30
namespace {
struct Base {
    void* vtbl;
    ~Base() { BSTaskletGroupData_dtor(this); }
};
struct Group : Base {
    char pad[0x40];
    ~Group() {
        vtbl = vtbl_141a43180;
        if (!((BSWin32TaskletGroupData*)this)->isFinished) BSWin32TaskletGroupData_WaitForCompletion(this, false);
        DeleteCriticalSection((LPCRITICAL_SECTION)(((BSWin32TaskletGroupData*)this)->groupDataLock));
        CloseHandle(*(HANDLE*)&((BSWin32TaskletGroupData*)this)->completionSemaphore);
    }
};
}
extern "C" void* BSWin32TaskletManager_QWin32Instance();  // 140ec5330
extern "C" void BSWin32TaskletManager_ProcessTasklet(void* mgr, BSWin32TaskletGroupData* group, char arg);  // 140ec5340
extern "C" float DAT_1420ccad4;
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ec5a70  name: BSWin32TaskletGroupData::BSWin32TaskletGroupData  // src: LE_MAP (??0BSWin32TaskletGroupData@@QAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140ec5a70 -- BSWin32TaskletGroupData constructor: vtable, "idle" flag (+8), binary completion
// semaphore (+0x10, initial 0 max 1), critical section (+0x18), and zeroed counters/flags
// (+0x40 flags word, +0x42 cancel, +0x44, +0x4c completed count).
BSWin32TaskletGroupData* BSWin32TaskletGroupData::Construct() {
    SKD_FN(140ec5a70);
    this->isFinished = 1;
    (*(void**)this) = vtbl_141a43180;
    *(HANDLE*)&this->completionSemaphore = CreateSemaphoreA(0, 0, 1, 0);
    InitializeCriticalSection((LPCRITICAL_SECTION)(&this->groupDataLock[0]));
    *(unsigned short*)&this->attached = 0;
    *(long long*)&this->priority = 0;
    this->completed = 0;
    this->cancelled = 0;
    return this;
}

// sub_140ec5ad0  name: BSWin32TaskletGroupData::~BSWin32TaskletGroupData  // src: FO4_PDB (BSWin32TaskletGroupData::~BSWin32TaskletGroupData, obj order: same position between paired neighbours, sim 0.79)
// sub_140ec5ad0 -- BSWin32TaskletGroupData destructor (non-deleting): reset vtable; if the group is
// not idle (+8 == 0) drain it with Wait(false) (sub_140ec5b30); delete the critical section (+0x18),
// close the semaphore (+0x10), then run the base destructor sub_140ec3cb0 (tail call).
void BSWin32TaskletGroupData::Destruct() {
    SKD_FN(140ec5ad0);
    Group* self /* src: GUESS (high) */ = (Group*)this;
    self->Group::~Group();
}

// sub_140ec5b30  name: BSWin32TaskletGroupData::WaitForCompletion  // src: FO4_PDB (BSWin32TaskletGroupData::WaitForCompletion, vtable sim 0.94)
// sub_140ec5b30 -- BSWin32TaskletGroupData::Wait(bool help): block until all queued tasks of the
// group have completed (+0x4c done count == +0x48 queued count).  With help set, the caller runs
// pending tasks itself through the manager (sub_140ec5340(mgr, group, 0)) until the counts match;
// otherwise it waits (infinite) on the completion semaphore (+0x10).  Afterwards the group is marked
// idle (+8 = 1) and its busy flag (+0x40) cleared.
void BSWin32TaskletGroupData::Wait(bool help /* src: GUESS (high) */) {
    SKD_FN(140ec5b30);
    if ((this->completed) != (this->queuedTaskCount)) {
        if (help) {
            do {
                BSWin32TaskletManager_ProcessTasklet(BSWin32TaskletManager_QWin32Instance(), this, 0);
            } while ((this->completed) != (this->queuedTaskCount));
        } else {
            WaitForSingleObject(*(HANDLE*)&this->completionSemaphore, INFINITE);
        }
    }
    this->isFinished = 1;
    this->attached = 0;
}

// sub_140ec5ba0  name: BSWin32TaskletGroupData::ForceProcess  // src: FO4_PDB (BSWin32TaskletGroupData::ForceProcess, vtable sim 0.88)
// sub_140ec5ba0 -- time-boxed help: while the group (+0x48 queued vs +0x4c done) still has pending
// tasks, keep running tasks through the manager (sub_140ec5340(sub_140ec5330(), group, 0)) until the
// elapsed QueryPerformanceCounter ticks exceed DAT_1420ccad4 * seconds (a ticks-per-second scale).
void BSWin32TaskletGroupData::ForceProcess(float seconds /* src: GUESS (high) */) {
    SKD_FN(140ec5ba0);
    // queued/done counters live at +0x48/+0x4c; no header member exists at these offsets
    if (((int)this->completed) != ((int)this->queuedTaskCount)) {
        long long start = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) (tick count at entry)
        long long budget = BSPrecisionTimer_fFrequencyMS * seconds;  // src: GUESS (medium) (time budget in ticks)
        while (((int)this->completed) != ((int)this->queuedTaskCount)) {
            if (BSPrecisionTimer_GetTimer() - start > budget) break;
            BSWin32TaskletManager_ProcessTasklet(BSWin32TaskletManager_QWin32Instance(), this, 0);
        }
    }
}

// sub_140ec5c30  name: BSWin32TaskletGroupData::`scalar deleting destructor'  // src: FO4_PDB (BSWin32TaskletGroupData::`scalar deleting destructor', vtable sim 0.67)
// sub_140ec5c30 -- BSWin32TaskletGroupData scalar-deleting destructor: same body as sub_140ec5ad0
// (drain if not idle, delete CS, close semaphore, base dtor sub_140ec3cb0) then free the 0x50-byte
// object when bit 0 of the flags is set.
BSWin32TaskletGroupData* BSWin32TaskletGroupData::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140ec5c30);
    Group* self /* src: GUESS (high) */ = (Group*)this;
    self->Group::~Group();
    if (flags & 1) operator_delete_sized(self, 0x50);  // bit 0 set: also free the object storage (src: GUESS (low))
    return (BSWin32TaskletGroupData*)self;  // src: GUESS (low)
}

// sub_140ec5cb0  name: BSWin32TaskletGroupData::Cancel  // src: FO4_PDB (BSWin32TaskletGroupData::Cancel, vtable sim 1.00)
// sub_140ec5cb0 -- under the group lock (+0x18) set the pair of flag bytes at +0x41/+0x42 to (0,1)
// (word store 0x100: +0x41 = 0, +0x42 = 1, i.e. mark the group closed/cancelled).
void BSWin32TaskletGroupData::Cancel() {
    SKD_FN(140ec5cb0);
    EnterCriticalSection((LPCRITICAL_SECTION)(&this->groupDataLock[0]));
    *(unsigned short*)&this->allowTaskAttach = 0x100;
    LeaveCriticalSection((LPCRITICAL_SECTION)(&this->groupDataLock[0]));
}
