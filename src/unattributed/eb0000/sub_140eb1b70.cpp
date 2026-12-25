// name: BSFixedString::operator=  // src: GUESS (confidence: medium) (refcount increment on new, release of old)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140eb1b70_newData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eb1b70_newData {
    unsigned char unk00[0x10];  // 00
};
}

extern "C" long long BSStringPool_Entry_release16(void* p);  // 140eb2570: BSStringPool::Entry::release16

extern "C" __int64* sub_140eb1b70(s64* dst /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */) {
    __int64 newData = *src;  // src: GUESS (medium)
    if (newData != *dst) {
        __int64 oldData = *dst;  // src: GUESS (medium)
        if (newData) {
            // refcount sits 0x10 bytes before the string data; saturates at 0x7FFF
            signed __int32 refCount = *(signed __int32*)&((Struct_140eb1b70_newData*)newData)[-1].unk00[0];  // src: GUESS (medium)
            signed __int32 prevCount;  // src: GUESS (low)
            // CAS loop: retry the increment until it lands or the count is saturated
            do {
                prevCount = refCount;
                if ((refCount & 0x7FFF) >= 0x7FFF)
                    break;
                refCount = _InterlockedCompareExchange((volatile long*)&((Struct_140eb1b70_newData*)newData)[-1].unk00[0], refCount + 1, refCount);
            } while (refCount != prevCount);
        }
        *dst = newData;
        // release the previous string reference
        BSStringPool_Entry_release16(&oldData);
    }
    return dst;  // src: GUESS (low)
}
