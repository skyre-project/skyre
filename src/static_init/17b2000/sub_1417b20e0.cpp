// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement at +8 of a global pointer, virtual slot 8 called on last ref, static-init folder)
#include "types/NiRefObject.h"
#include "engine_views.h"
#include <intrin.h>
// Releases global refcounted object DAT_14331ef60 (atomic dec at +8; on last ref calls vslot 8).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14331ef60;

extern "C" __int64 sub_1417b20e0() throw(...) {
    CountedObject* p = (CountedObject*)NiSequence_static_pRefObj;
    if (p) {
        unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&p->refCount, -1);
        if (r == 1)
            return ((long long (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
        return (__int64)r;
    }
    return 0;
}
