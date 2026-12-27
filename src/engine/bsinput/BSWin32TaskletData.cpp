// BSWin32TaskletData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32TaskletData.h
#include "types/BSWin32TaskletData.h"
#include <intrin.h>
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" char vtbl_141865e88[];
extern "C" void BSTaskletData_dtor_c3d00(void*);  // 140ec3d00

// sub_1403fb6b0  name: BSWin32TaskletData::~BSWin32TaskletData  // src: COMMONLIB (vtable slot 0x0: ~BSWin32TaskletData() override)
// Scalar deleting dtor wrapper: calls dtor sub_140ec3e00, frees (size 0x28) if flags&1, returns this.
BSWin32TaskletData* BSWin32TaskletData::DeletingDtor(unsigned int flags) {
    SKD_FN(1403fb6b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_140ec3e00  name: BSWin32TaskletData::~BSWin32TaskletData  // src: LE_MAP (??1BSWin32TaskletData@@UAE@XZ, matched by the vtables it references: BSWin32TaskletData)
// sub_140ec3e00 -- BSWin32TaskletData dtor: set vtable, take the spin lock (+0x1c, yielding with Sleep(0)), clear the
// owner pointer (+0x10), release the lock under memory fences, then chain to the base dtor body sub_140ec3d00.
void BSWin32TaskletData::Destruct() {
    SKD_FN(140ec3e00);
    *(void**)this = vtbl_141865e88;
    while (_InterlockedCompareExchange((long*)&this->taskLock, 1, 0) != 0) Sleep(0);
    _mm_mfence();
    if ((long long)this->groupData != 0) this->groupData = 0;
    this->taskLock.lock = 0;
    _mm_mfence();
    BSTaskletData_dtor_c3d00(this);
}
