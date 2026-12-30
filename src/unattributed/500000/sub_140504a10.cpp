// name: ReleaseRefHolder  // src: GUESS (confidence: medium) (decrements refcount at object+8 via InterlockedExchangeAdd, frees the 0x18-byte object, clears the s)
// sub_140504a10: release the refcounted pointer at (*a1)+8 and free the 0x18-byte object at *a1; clears *a1.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140504a10_object: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140504a10_object {
    unsigned char _pad_0[0x8];
    void* refPtrReload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140504a10_object) == 0x10, "Struct_140504a10_object layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_140504a10(s64* slot /* src: GUESS (medium) */) {
    Struct_140504a10_object* object = (Struct_140504a10_object*)(*slot);  // src: GUESS (medium)
    if (object) {
        NiRefObject* refPtr = (NiRefObject*)object->refPtrReload;  // src: GUESS (medium)
        if (refPtr) {
            object->refPtrReload = 0;
            if (_InterlockedExchangeAdd((long*)&refPtr->_refCount, -1) == 1)
                refPtr->DeleteThis();
        }
        // the field was cleared above, so this reload is normally null
        NiRefObject* refPtrReload = (NiRefObject*)object->refPtrReload;  // src: GUESS (low)
        if (refPtrReload) {
            if (_InterlockedExchangeAdd((long*)&refPtrReload->_refCount, -1) == 1)
                refPtrReload->DeleteThis();
        }
        // sub_1415a743c is called with the 0x18 size, so it is likely the free routine
        operator_delete_sized(object, 0x18);
        *slot = 0;
        return 0;
    }
    *slot = 0;
    return 0;
}
