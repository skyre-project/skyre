// TargetLock__SetTargetLockFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TargetLock__SetTargetLockFilter.h
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/TargetLock__SetTargetLockFilter.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418f8870[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140769580  name: ProcessLists::GetActorsFilter::~GetActorsFilter  // src: EXE (RTTI ProcessLists::GetActorsFilter; scalar deleting destructor stores vtbl_1418f8870)
unsigned long long* TargetLock__SetTargetLockFilter::Destruct_140769580(char flags /* src: GUESS (medium) */) {
    SKD_FN(140769580);
    TESObjectREFR* holder = (TESObjectREFR*)((unsigned long long*)this)[1];  // src: GUESS (medium)
    if (holder) {
        NiRefObject* inner = (NiRefObject*)&static_cast<BSHandleRefObject&>(*holder);  // src: GUESS (medium)
        // drop one reference; the last release destroys the member
        if ((_InterlockedExchangeAdd((volatile long*)&inner->_refCount, -1) - 1 & 0x3FF) == 0)
            inner->DeleteThis();
    }
    // reset the vtable pointer at offset 0 to the filter's vtable
    (*(void**)this) = ProcessLists_GetActorsFilter_vftable;
    // bit 0 set: this is the deleting variant, so free the 0x10-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return ((unsigned long long*)this);  // src: GUESS (low)
}
