// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements interlocked refcount at global+0x20, calls vtable+8 when count hits 0x3ff boundary)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>

// sub_141796f20: release refcounted global DAT_1432307f0+0x20; if (count & 0x3ff)==0 call its vtable[+8]
extern "C" void* DAT_1432307f0;
extern "C" __int64 sub_141796f20() throw(...) {
    TESObjectREFR* p = (TESObjectREFR*)DAT_1432307f0;
    __int64 result = (__int64)p;
    if (p) {
        CountedObject* q = (CountedObject*)&static_cast<BSHandleRefObject&>(*p);
        unsigned int n = (unsigned int)_InterlockedExchangeAdd((volatile long*)&q->refCount, -1) - 1;
        result = n;
        if ((n & 0x3FF) == 0)
            return ((long long (*)(void *))(*(const NiRefObject_vtbl**)q)->DeleteThis)(q);
    }
    return result;
}
