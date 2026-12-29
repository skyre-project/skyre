// name: bhkRagdollController_CallWithRetainedRef  // src: GUESS (confidence: low) (AddRefs the object, calls sub_141079c10 with pointer copies, then releases and deletes via vtable+8 )
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"
// sub_141072a70: AddRef a2, call sub_141079c10(&unk_1420D1E78, &a1copy, &a2copy, &slot), then Release a2 (vtable+8 on zero).
extern "C" __int64 BSTScatterTable_Insert_79c10(void* a, void* b, void* c, void* d);  // 141079c10
extern "C" char DAT_1420d1e78[];

extern "C" __int64 sub_141072a70(s64 handle /* src: GUESS (low) */, volatile signed __int32* refCounted /* src: GUESS (medium) */) {
    s64 handleCopy;  // src: GUESS (low)
    char slot;  // src: GUESS (low)
    volatile signed __int32* refCopy;  // src: GUESS (medium)
    __int64 callResult;  // src: GUESS (low)
    handleCopy = handle;
    refCopy = refCounted;
    try {
        // Hold a reference on the object for the duration of the call.
        if (refCounted)
            _InterlockedIncrement((volatile long*)(refCounted + 2));
        callResult = BSTScatterTable_Insert_79c10(g_bhkRagdollController_dtor_6c670_data, &handleCopy, &refCopy, &slot);  // src: GUESS (low)
        if (refCounted) {
            // Drop our reference; if it was the last one, destroy via the vtable.
            callResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refCounted + 2), 0xFFFFFFFF);
            if ((int)callResult == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refCounted)->DeleteThis)(refCounted);
        }
    } catch (...) {
        throw;
    }
    return callResult;  // src: GUESS (low)
}
