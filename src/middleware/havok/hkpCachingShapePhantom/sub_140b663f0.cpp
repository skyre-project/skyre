// name: hkpCachingShapePhantom::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpPhantom; Havok's name for it; CommonLib: Clone)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140b663f0: TLS-allocated 0x1C0 record setup, two array resize/copy passes, then sub_140b4de90.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldObject.h"
#include "types/hkpCachingShapePhantom.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void hkpWorldObject_copyProperties(void* rcx, hkpWorldObject* rdx);  // 140b4de90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCachingShapePhantom* sub_140b663f0(hkpCachingShapePhantom* self) {
    hkpCachingShapePhantom* a = (hkpCachingShapePhantom*)self;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* allocator = tls->heap;
    hkpCachingShapePhantom* cachingShapePhantom = (hkpCachingShapePhantom*)allocator->blockAlloc(0x1c0);
    cachingShapePhantom->memSizeAndFlags = 0x1c0;
    hkpCachingShapePhantom* result = (hkpCachingShapePhantom*)cachingShapePhantom->ctor((void*)a->collidable.shape, (char*)&a->motionState, a->collidable.broadPhaseHandle.collisionFilterInfo);
    int capacityAndFlags = result->overlapListeners.capacityAndFlags;
    if ((capacityAndFlags & 0x3fffffff) < a->overlapListeners.size) {
        if (capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(result->overlapListeners.data, (unsigned int)((capacityAndFlags & 0x3fffffff) * 8));
        int byteCount = 8 * a->overlapListeners.size;
        result->overlapListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteCount);
        result->overlapListeners.capacityAndFlags = byteCount / 8;
    }
    unsigned long long* overlapCursor = (unsigned long long*)result->overlapListeners.data;
    int size = a->overlapListeners.size;
    result->overlapListeners.size = size;
    if (size > 0) {
        long long overlapOffset = (long long)a->overlapListeners.data - (long long)overlapCursor;
        do {
            *overlapCursor = *(unsigned long long*)((char*)overlapCursor + overlapOffset);
            ++overlapCursor;
            --size;
        } while (size);
    }
    if ((result->phantomListeners.capacityAndFlags & 0x3fffffff) < a->phantomListeners.size) {
        if (result->phantomListeners.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(result->phantomListeners.data, (unsigned int)((result->phantomListeners.capacityAndFlags & 0x3fffffff) * 8));
        int byteCount = 8 * a->phantomListeners.size;
        result->phantomListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteCount);
        result->phantomListeners.capacityAndFlags = byteCount / 8;
    }
    unsigned long long* listenerCursor = (unsigned long long*)result->phantomListeners.data;
    int reloadedSize = a->phantomListeners.size;
    result->phantomListeners.size = reloadedSize;
    if (reloadedSize > 0) {
        long long listenerOffset = (long long)a->phantomListeners.data - (long long)listenerCursor;
        do {
            *listenerCursor = *(unsigned long long*)((char*)listenerCursor + listenerOffset);
            ++listenerCursor;
            --reloadedSize;
        } while (reloadedSize);
    }
    hkpWorldObject_copyProperties(result, (hkpWorldObject*)a);
    return result;
}
