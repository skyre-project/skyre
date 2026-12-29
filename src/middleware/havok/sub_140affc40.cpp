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

extern "C" void** sub_140affc40(hkbEventPayloadList* a1) {
    int n = a1->payloads.size;
    int i = 0;
    *(void***)a1 = (void**)hkbEventPayloadList_vftable;
    for (; i < n; ++i) {
        char* e = ((char**)a1->payloads.data)[(size_t)i];
        if (e)
            hkReferencedObject_RemoveReference((RefObj*)e);
    }
    int cap = a1->payloads.capacityAndFlags;
    a1->payloads.size = 0;
    if (cap >= 0) {
        unsigned sz = 8 * (cap & 0x3fffffff);
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->payloads.data, sz);
    }
    a1->payloads.data = 0;
    a1->payloads.capacityAndFlags = 0x80000000u;
    *(void***)a1 = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
