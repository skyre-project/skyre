// name: hk3AxisSweep_Create  // src: GUESS (confidence: medium) (allocates an hkp3AxisSweep on the thread's heap and constructs it for the world size and marker count)
#include "types/hkMemoryAllocator.h"
#include "types/hkp3AxisSweep.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" unsigned long DAT_14325a844;
extern "C" __int64 hkp3AxisSweep_ctor(hkp3AxisSweep* self, __int64 a1, __int64 a2, unsigned int a3);  // 140c07770
// TLS-slot allocator stub: alloc 0x110 via vtable slot 1 of TLS object +0x58, tag word at +8, tail-call init.
extern "C" __int64 sub_140c07700(__int64 a1, __int64 a2, unsigned int a3) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkp3AxisSweep* v7 = (hkp3AxisSweep*)obj->blockAlloc(0x110);
    v7->memSizeAndFlags = 0x110;
    return hkp3AxisSweep_ctor(v7, a1, a2, a3);
}
