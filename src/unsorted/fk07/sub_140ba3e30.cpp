// name: hkpTriggerVolume::contactPointCallback  // src: LE_MAP (?contactPointCallback@hkpTriggerVolume@@UAEXABVhkpContactPointEvent@@@Z, matched by vtable slot 0x0 of hkpTriggerVolume (+0x10))
// sub_140ba3e30: sets flag bit and dispatches to sub_140ba4900 based on state at +0x20
#include <stdint.h>
#include "types/hkpTriggerVolume.h"
#include "skd_derived.h"
#include "types/hkReferencedObject.h"

namespace {
// Struct_140ba3e30_a2_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ba3e30_a2::unk30; class not known)
struct Struct_140ba3e30_a2_unk30 {
    unsigned char _pad_0[0x13];
    unsigned char unk13[0x5];  // 13  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba3e30_a2_unk30) == 0x18, "Struct_140ba3e30_a2_unk30 layout");
}

namespace {
// Struct_140ba3e30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba3e30_a2 {
    int bodyIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char bodies[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int state;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    Struct_140ba3e30_a2_unk30* contactInfo;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba3e30_a2) == 0x38, "Struct_140ba3e30_a2 layout");
}

extern "C" void hkpTriggerVolume_addEvent(hkpTriggerVolume* self, hkReferencedObject* obj, int val);  // 140ba4900

extern "C" void sub_140ba3e30(hkpContactListener* listenerBase /* src: GUESS (low) */, Struct_140ba3e30_a2* pairEvent /* src: GUESS (low) */) {
    *(char*)&pairEvent->contactInfo->unk13 |= 8;
    hkReferencedObject* v = (hkReferencedObject*)(*(void**)((char*)pairEvent + 8LL * (1 - pairEvent->bodyIndex) + 8));
    int state = pairEvent->state;
    if (state == 0) {
        hkpTriggerVolume_addEvent(SKD_DERIVED(hkpTriggerVolume, listenerBase), v, 3);
    } else if (state == 1) {
        hkpTriggerVolume_addEvent(SKD_DERIVED(hkpTriggerVolume, listenerBase), v, 2);
    }
}
