// name: _Unlock_shared_ptr_spin_lock  // src: CRT_LIB (import thunk of the Visual C++ runtime function)
// sub_1415a6efc: import thunk for _Unlock_shared_ptr_spin_lock
#include "skd_ints.h"
extern "C" __declspec(dllimport) long long _Unlock_shared_ptr_spin_lock(long long a1, long long a2, long long a3);

extern "C" long long sub_1415a6efc(s64 spinLock /* src: GUESS (medium) */, s64 ptrPart /* src: GUESS (medium) */, s64 ptrCtrl /* src: GUESS (medium) */) {
    return _Unlock_shared_ptr_spin_lock(spinLock, ptrPart, ptrCtrl);
}
