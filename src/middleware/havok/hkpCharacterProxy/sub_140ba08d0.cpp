// name: hkpCharacterProxy::fireContactAdded  // src: HAVOK_SDK (called from a matched function 0.870; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCharacterProxy::fireContactAdded(hkpRootCdPoint const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reverse-iterates the object array at +0xC8 (count at +0xD0), dispatching vslot 2 on each element.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpRootCdPoint.h"
#include "types/hkpCharacterProxy.h"
#include "types/ahkpCharacterProxy.h"
extern "C" long long sub_140ba08d0(hkpCharacterProxy* proxy /* src: GUESS (medium) */, hkpRootCdPoint* rootPoint /* src: GUESS (medium) */) {
    ahkpCharacterProxy* const self_ = (ahkpCharacterProxy*)proxy;
    hkpCharacterProxy* self = proxy;
    long long result = (unsigned int)(self_->listeners.size - 1);
    long long i = (int)result;
    for (; i >= 0; --i) {
        void* listener = ((void**)self_->listeners.data)[i];
        result = (*(long long (**)(void*, void*, void*))(*(char**)listener + 0x10))(listener, proxy, rootPoint);
    }
    return result;
}
