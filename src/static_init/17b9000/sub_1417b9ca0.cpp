// name: ReleaseGlobalSingleton  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on global object, calling vtbl[0] and vtbl[1] at zero)
// Release global refcounted singleton (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359250;

extern "C" void sub_1417b9ca0() {
    NiRefObject* obj = (NiRefObject*)DAT_143359250;
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
            if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
                obj->DeleteThis();
        }
    }
}
