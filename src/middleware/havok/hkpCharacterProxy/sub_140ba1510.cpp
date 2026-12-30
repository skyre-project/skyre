// name: hkpCharacterProxy::updateNearTriggerVolumes  // src: HAVOK_SDK (between matched neighbours of the same object 0.691; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCharacterProxy::updateNearTriggerVolumes(hkLocalArray<hkpTriggerVolume *> &,hkLocalArray<hkpRootCdPoint> &,hkArrayBase<hkpTriggerVolume *> &,float))
// sub_140ba1510: dispatch sub_140ba1490 for entries whose threshold at +0x1C is below a5
#include "types/ahkpCharacterProxy.h"
#include <stdint.h>

namespace {
// Struct_140ba1510_offset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba1510_offset {
    unsigned char _pad_0[0x1C];
    float distance;  // 1C  src: GUESS (medium)
};
}

extern "C" char hkpCharacterProxy_triggerVolumeTouched(void* self, unsigned long long triggerVolume, void* a3);  // 140ba1490

namespace {
struct PtrList {
    unsigned long long* data;
    int32_t size;
    int32_t cap;
};

struct EntryList {
    char* data;
    int32_t size;
    int32_t cap;
};
}

struct Opaque_140ba1510_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140ba1510(ahkpCharacterProxy* self, PtrList* ptrArr /* src: GUESS (low) */, EntryList* entryArr /* src: GUESS (low) */, Opaque_140ba1510_a4* trigArr /* src: GUESS (low) */, float tolerance /* src: GUESS (medium) */) {
    int64_t count = entryArr->size;
    int64_t i = 0;
    if (count > 0) {
        int64_t offset = 0;
        do {
            if (tolerance > ((Struct_140ba1510_offset*)((char*)(entryArr->data) + offset))->distance) {
                hkpCharacterProxy_triggerVolumeTouched(self, ptrArr->data[i], trigArr);
            }
            ++i;
            offset += 0x40;
        } while (i < count);
    }
}
