// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (body only runs RelGuard dtor, decrementing refcount of global DAT_1432529a0 and calling its vtable s)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1432529a0;

namespace {
struct RelGuard {
    __forceinline ~RelGuard() {
        void* o = g_Projectile_ShutdownSharedReferences_ptr_3;
        if (o) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1417a0930(void) {
    RelGuard g;
}
