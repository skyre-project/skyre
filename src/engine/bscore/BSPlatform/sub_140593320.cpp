// name: ProcessObjectTypeAndRelease  // src: GUESS (confidence: low) (switches on type id at +0x18 for a flag, runs finalize for type 0, then drops owner[1] refcount)
#include "types/Struct_140593320.h"
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140593320_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140593320_subObj {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140593320_subObj) == 0x14, "Struct_140593320_subObj layout");
}
// sub_140593320: classify object type at +0x18 into a flag; for type 0 run notify/finalize path; release a2[1] refcount.
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int, void*, unsigned int, bool);  // 140587640
extern "C" long long ReleaseSharedControlBlock_75800(void*);

extern "C" char sub_140593320(void* unused /* src: GUESS (high) */, msvc::SharedPointer* owner /* src: GUESS (medium) */) {
    (void)unused;
    Struct_140593320* obj = (*(Struct_140593320**)&owner->object);  // src: GUESS (medium)
    long long typeId = obj->resultCode;  // src: GUESS (medium)
    char isKnownType;  // src: GUESS (medium)
    switch (typeId) {
    case 0LL:
    case 0x24LL:
    case 0x2BLL:
    case 0x2CLL:
    case 0x2DLL:
    case 0x41LL:
    case 0x43LL:
    case 0x55LL:
    case 0x6FLL:
    case 0x70LL:
    case 0x87LL:
    case 0x91LL:
    case 0xACLL:
        isKnownType = 1;
        break;
    default:
        isKnownType = 0;
        break;
    }
    if (!(int)typeId) {
        Struct_140593320_subObj* subObj = (Struct_140593320_subObj*)&obj->userContent;  // src: GUESS (low)
        unsigned int subKey = obj->unk24;  // src: GUESS (low)
        if (!subObj->unk10) {
            BSPlatform_NotifyUserContentEvent(0x25, subObj, subKey, 0);
            ReleaseSharedControlBlock_75800(owner);
            return 1;
        }
        BSPlatform_NotifyUserContentEvent(0x25, subObj, subKey, 0);
    }
    NiRefObject* refCounted = (NiRefObject*)(*(void**)&owner->count);  // src: GUESS (medium)
    // Drop the reference on owner[1]; destroy it when the last ref goes.
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1) {
        ((void (*)(void*))(*(NiRefObject_vtbl**)refCounted)->__vecDelDtor)(refCounted);
        if (_InterlockedExchangeAdd((volatile long*)&refCounted->unk0C, -1) == 1)
            refCounted->DeleteThis();
    }
    return isKnownType;  // src: GUESS (low)
}
