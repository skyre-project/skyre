// name: hkbEventPayloadList::~hkbEventPayloadList  // src: LE_MAP (??1hkbEventPayloadList@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbEventPayloadList)
#include "types/hkbEventPayloadList.h"
#include <string.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419dd478[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140affc40(hkbEventPayloadList* self /* src: GUESS (high) */) {
    int n = self->payloads.size;
    int i = 0;
    *(void***)self = (void**)hkbEventPayloadList_vftable;
    for (; i < n; ++i) {
        char* e = ((char**)self->payloads.data)[(size_t)i];
        if (e)
            hkReferencedObject_RemoveReference((RefObj*)e);
    }
    int cap = self->payloads.capacityAndFlags;
    self->payloads.size = 0;
    if (cap >= 0) {
        unsigned sz = 8 * (cap & 0x3fffffff);
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->payloads.data, sz);
    }
    self->payloads.data = 0;
    self->payloads.capacityAndFlags = 0x80000000u;
    *(void***)self = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
