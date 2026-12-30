// name: hkpAabbPhantom::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpPhantom; Havok's name for it; CommonLib: Clone)
// sub_140b4ed40: TLS-allocates a 0x130 object via sub_140b4e380, grows/copies two pointer arrays from a1, then calls sub_140b4de90.
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldObject.h"
#include "types/hkpAabbPhantom.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" hkpAabbPhantom* hkpAabbPhantom_ctor_4e380(hkpAabbPhantom* self, const float* aabb, int v);  // 140b4e380
extern "C" void hkpWorldObject_copyProperties(void* self, hkpWorldObject* other);  // 140b4de90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpAabbPhantom* sub_140b4ed40(hkpAabbPhantom* otherObj /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpAabbPhantom* rawPhantom = (hkpAabbPhantom*)obj->blockAlloc(0x130);
    rawPhantom->memSizeAndFlags = 0x130;
    hkpAabbPhantom* newPhantom = hkpAabbPhantom_ctor_4e380(rawPhantom, (const float*)&otherObj->aabb, (int)otherObj->collidable.broadPhaseHandle.collisionFilterInfo);
    int oldCapFlags = newPhantom->overlapListeners.capacityAndFlags;
    int m = oldCapFlags & 0x3FFFFFFF;
    if (m < otherObj->overlapListeners.size) {
        if (oldCapFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(newPhantom->overlapListeners.data, (unsigned int)(8 * m));
        int allocBytes = 8 * otherObj->overlapListeners.size;
        newPhantom->overlapListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        newPhantom->overlapListeners.capacityAndFlags = allocBytes / 8;
    }
    char* dst = (char*)newPhantom->overlapListeners.data;
    long long n = otherObj->overlapListeners.size;
    newPhantom->overlapListeners.size = (int)n;
    if ((int)n > 0) {
        long long diff = (char*)otherObj->overlapListeners.data - dst;
        unsigned long long* p = (unsigned long long*)dst;
        do {
            *p = *(unsigned long long*)((char*)p + diff);
            ++p;
            --n;
        } while (n);
    }
    int w = newPhantom->phantomListeners.capacityAndFlags;
    int m2 = w & 0x3FFFFFFF;
    if (m2 < otherObj->phantomListeners.size) {
        if (w >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(newPhantom->phantomListeners.data, (unsigned int)(8 * m2));
        int allocBytes = 8 * otherObj->phantomListeners.size;
        newPhantom->phantomListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        newPhantom->phantomListeners.capacityAndFlags = allocBytes / 8;
    }
    char* dst2 = (char*)newPhantom->phantomListeners.data;
    long long n2 = otherObj->phantomListeners.size;
    newPhantom->phantomListeners.size = (int)n2;
    if ((int)n2 > 0) {
        long long diff2 = (char*)otherObj->phantomListeners.data - dst2;
        unsigned long long* q = (unsigned long long*)dst2;
        do {
            *q = *(unsigned long long*)((char*)q + diff2);
            ++q;
            --n2;
        } while (n2);
    }
    hkpWorldObject_copyProperties(newPhantom, (hkpWorldObject*)otherObj);
    return newPhantom;
}
