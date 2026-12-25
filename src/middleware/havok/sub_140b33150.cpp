// name: hkMemoryResourceHandle::clearExternalLinks  // src: HAVOK_SDK (vtable slot 0xc of hkMemoryResourceHandle, declared by hkResourceHandle: void clearExternalLinks())
// sub_140b33150: destroy array entries in reverse (two callbacks per 16-byte entry), then reset count at +0x28.
#include "types/hkMemoryResourceHandle.h"
#include "types/hkMemoryResourceHandle__ExternalLink.h"
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0

extern "C" void sub_140b33150(hkMemoryResourceHandle* self) {
    int i = self->references.size - 1;
    if (i < 0) {
        self->references.size = 0;
        return;
    }
    hkMemoryResourceHandle__ExternalLink* p = (hkMemoryResourceHandle__ExternalLink*)((char*)self->references.data + i * (int)sizeof(hkMemoryResourceHandle__ExternalLink));
    do {
        hkStringPtr_dtor(&p->externalId);
        hkStringPtr_dtor(&p->memberName);
        --p;
        --i;
    } while (i >= 0);
    self->references.size = 0;
}
