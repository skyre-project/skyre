// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong refcount at +8, runs vtbl[0] dtor on zero, then weak refcount at +0xC frees via vt)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release of global refcounted object (strong +8, weak +0xC); dtor via vtbl[0], free via vtbl[1].
extern "C" char* DAT_143359a78;
extern "C" void sub_1417bc540() {
    NiRefObject* o = (NiRefObject*)DAT_143359a78;
    if (o) {
        if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)((char*)o);
            if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject (member `unk0C`))
                o->DeleteThis();
        }
    }
}
