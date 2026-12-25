// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at o+2, calls vtable slot 0 at zero, then weak count at o+3 and slot 1)
#include "public_slots.h"
#include <intrin.h>
#include <windows.h>

extern "C" void* DAT_143359ff8;

extern "C" long long sub_1417be0c0(void) {
    volatile long* o = (volatile long*)DAT_143359ff8;
    long long r = (long long)o;
    if (o) {
        long old = _InterlockedExchangeAdd(o + 2, -1);
        r = old;
        if (old == 1) {
            r = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)o)->Destroy)((void*)o);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(o + 3, -1) == 1)
                return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)o)->DeleteThis)((void*)o);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return r;
}
