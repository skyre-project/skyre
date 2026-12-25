// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 on a global, then vtable dispose and weak-count delete, a static teardown )
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359680;

extern "C" long long sub_1417bb0f0() {
    NiRefObject* v0;  // src: GUESS (confidence: low) (read off the code: v0 -> NiRefObject)
    long long result = 0;
    v0 = (NiRefObject*)DAT_143359680;
    if (v0) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1);
        if ((int)result == 1) {
            ((void (*)(void*, int))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)(v0, 1);
            if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)
                v0->DeleteThis();
        }
    }
    return result;
}
