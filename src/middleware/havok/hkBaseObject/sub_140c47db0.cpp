// name: hkxMeshSection::~hkxMeshSection  // src: HAVOK_SDK (between matched neighbours of the same object 0.640, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxMeshSection::~hkxMeshSection(void))
#include "types/hkMemoryAllocator.h"
#include "types/hkxVertexBuffer.h"
#include "types/hkxMeshSection.h"
#include "types/hkxMaterial.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// hkBaseObject-style teardown: release two pointer arrays and one ref pointer, reset vtable.
extern "C" void** sub_140c47db0(hkxMeshSection* a1) {
    void** p = (void**)a1->userChannels.data;
    long long i = a1->userChannels.size - 1;
    for (; i >= 0;) {
        void* v = p[i];
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        p[i--] = 0;
    }
    int r8 = a1->userChannels.capacityAndFlags;
    a1->userChannels.size = 0;
    if (r8 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->userChannels.data, ((unsigned int)r8 & 0x3fffffffu) << 3);
    a1->userChannels.data = 0;
    a1->userChannels.capacityAndFlags = 0x80000000u;
    hkxMaterial* s = a1->material;
    if (s) hkReferencedObject_RemoveReference((RefObj*)s);
    a1->material = 0;

    void** q = (void**)a1->indexBuffers.data;
    long long j = a1->indexBuffers.size - 1;
    for (; j >= 0;) {
        void* w = q[j];
        if (w) hkReferencedObject_RemoveReference((RefObj*)w);
        q[j--] = 0;
    }
    int r12 = a1->indexBuffers.capacityAndFlags;
    a1->indexBuffers.size = 0;
    if (r12 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->indexBuffers.data, ((unsigned int)r12 & 0x3fffffffu) << 3);
    a1->indexBuffers.data = 0;
    a1->indexBuffers.capacityAndFlags = 0x80000000u;
    hkxVertexBuffer* t = a1->vertexBuffer;
    if (t) hkReferencedObject_RemoveReference((RefObj*)t);
    a1->vertexBuffer = 0;

    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
