// name: hkpCharacterProxy::fireContactRemoved  // src: HAVOK_SDK (called from a matched function 0.870; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCharacterProxy::fireContactRemoved(hkpRootCdPoint const &)const)
// sub_140ba0930: iterate array at this+0xC8 (count this+0xD0) in reverse, virtual-call slot +0x18 on each element, return last result.
#include "types/hkpRootCdPoint.h"
#include "types/ahkpCharacterProxy.h"
extern "C" long long sub_140ba0930(ahkpCharacterProxy* self, hkpRootCdPoint* contact /* src: GUESS (low) */) {
    long long result;
    long long i;
    long long v6;
    result = (unsigned int)(self->listeners.size - 1);
    for (i = (int)result; i >= 0; --i) {
        v6 = ((long long*)self->listeners.data)[i];
        result = (*(long long (**)(void*, void*, void*))(*(char**)v6 + 0x18))((void*)v6, self, contact);
    }
    return result;
}
