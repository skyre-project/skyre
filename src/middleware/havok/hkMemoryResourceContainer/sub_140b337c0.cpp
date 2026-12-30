// name: hkMemoryResourceContainer::createContainer  // src: HAVOK_SDK (vtable slot 0xa of hkMemoryResourceContainer, declared by hkResourceContainer: hkResourceContainer* createContainer(const char* path))
// sub_140b337c0: virtual lookup; on miss, TLS-allocate a 0x40-byte node, init it, append to a1's array, link back.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkResourceContainer.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryResourceContainer.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

struct ArrData;
struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkResourceContainer* /* src: LE_MAP */ sub_140b337c0(hkMemoryResourceContainer* container /* src: GUESS (medium) */, void* name /* name src: FO4_PDB */) {
    void* result = ((void* (*)(void*, void*, int))(*(hkMemoryResourceContainer_vtbl**)container)->findContainerByName)(container, name, 0);
    if (result)
        return (hkResourceContainer*)result;

    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = Value->heap;
    hkMemoryResourceContainer* rawMem = (hkMemoryResourceContainer*)o->blockAlloc(0x40);
    rawMem->memSizeAndFlags = 0x40;

    long long v7;
    long long v8;
    hkMemoryResourceContainer* child = (hkMemoryResourceContainer*)rawMem->ctor((long long)name, v7, v8);
    if (child)
        child->AddReference();

    if (container->children.size == (container->children.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&container->children, 8);

    void** r14 = (void**)(container->children.data) + container->children.size;
    if (r14) {
        if (child)
            child->AddReference();
        *r14 = child;
    }
    ++container->children.size;

    if (child)
        hkReferencedObject_RemoveReference((RefObj*)child);
    child->parent = container;
    hkReferencedObject_RemoveReference((RefObj*)child);
    return child;
}
