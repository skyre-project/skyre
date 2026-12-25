// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on a global, calls vtable dtor and free slots at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases the object in DAT_143359140: on strong (+8) then weak (+0xC) refcount reaching zero, calls vtable slots 0 and 1.
extern "C" void* DAT_143359140;

extern "C" void sub_1417b96b0() {
    NiRefObject* o = (NiRefObject*)DAT_143359140;
    if (o) {
        if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)((char*)o);
            if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: member NiRefObject (member unk0C, float))
                o->DeleteThis();
            }
        }
    }
}
