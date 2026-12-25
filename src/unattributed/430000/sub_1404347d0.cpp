// name: NiPointer<BSFaceGenModel>::operator=  // src: GUESS (confidence: high) (counted pointer assignment; BSFaceGenManager::GetFaceGenModel uses it)
// sub_1404347d0 -- atomic intrusive smart-pointer assignment (refcount at +8, release via vtbl[1]); returns this.
#include "types/NiRefObject.h"
#include "types/BSFaceGenModel.h"
#include <intrin.h>
extern "C" long long** sub_1404347d0(void** self, BSFaceGenModel* src) {  // src: GUESS (confidence: low) (read off the code: src -> BSFaceGenModel)
    long long* old = (long long*)*self;  // src: GUESS (medium)
    if (old != (long long*)src) {
        // Take the new reference before dropping the old one so self-assignment cannot free it.
        if (src) _InterlockedIncrement((long*)&src->_refCount);
        *self = src;
        if (old) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)old)->_refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
    }
    return (long long**)self;
}
