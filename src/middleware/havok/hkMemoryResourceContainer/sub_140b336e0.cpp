// name: hkMemoryResourceContainer::destroyResource  // src: HAVOK_SDK (vtable slot 0x6 of hkMemoryResourceContainer, declared by hkResourceContainer: void destroyResource(hkResourceHandle* handle))
// rcx = this (array data +0x20, size +0x28), rdx = handle.
#include "types/hkMemoryResourceContainer.h"
#include "types/hkReferencedObject.h"
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770: hkReferencedObject::removeReference

extern "C" void sub_140b336e0(hkMemoryResourceContainer* self, hkReferencedObject* handle) {
    if (handle)
        handle->AddReference();
    int idx = 0;
    long long n = self->resourceHandles.size;
    bool found = false;
    if (n > 0) {
        void** p = (void**)self->resourceHandles.data;
        for (long long i = 0; i < n; ++i, ++p, ++idx) {
            if (*p == handle) {
                found = true;
                break;
            }
        }
    }
    if (!found)
        idx = -1;
    if (handle)
        hkReferencedObject_RemoveReference(handle);
    if (idx > -1) {
        void** arr = (void**)self->resourceHandles.data;
        void* obj = arr[idx];
        if (obj)
            hkReferencedObject_RemoveReference(obj);
        arr[idx] = 0;
        --self->resourceHandles.size;
        void** dst = (void**)self->resourceHandles.data + idx;
        int bytes = (self->resourceHandles.size - idx) << 3;
        if (bytes > 0) {
            unsigned long long cnt = (unsigned)(((unsigned)(bytes - 1) >> 3) + 1);
            do {
                dst[0] = dst[1];
                ++dst;
            } while (--cnt);
        }
    }
}
