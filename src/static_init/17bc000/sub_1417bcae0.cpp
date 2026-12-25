// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] at zero, then weak count at +0xC and vtbl[1])
#include "types/NiRefObject.h"
#include <intrin.h>
// Release global refcounted object DAT_143359b98 (strong +8 -> vtbl[0]; weak +0xC -> vtbl[1]).
#include <windows.h>
extern "C" void* DAT_143359b98;
extern "C" __int64 sub_1417bcae0() {
    NiRefObject* o = (NiRefObject*)DAT_143359b98;  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
    __int64 result = 0;
    if (o) {
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1);
        if ((int)result == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)(o);
            if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1)
                o->DeleteThis();
        }
    }
    return result;
}
