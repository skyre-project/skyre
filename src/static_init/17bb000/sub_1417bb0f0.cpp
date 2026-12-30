// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 on a global, then vtable dispose and weak-count delete, a static teardown )
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359680;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1417bb0f0() {
    NiRefObject* refBase;  // src: GUESS (confidence: low) (read off the code: refBase -> NiRefObject)
    long long result = 0;
    refBase = (NiRefObject*)DAT_143359680;
    if (refBase) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1);
        if ((int)result == 1) {
            ((void (*)(void*, int))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)(refBase, 1);
            if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)
                refBase->DeleteThis();
        }
    }
    return result;
}
