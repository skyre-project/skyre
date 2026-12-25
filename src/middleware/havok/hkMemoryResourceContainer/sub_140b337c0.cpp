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

extern "C" hkResourceContainer* /* src: LE_MAP */ sub_140b337c0(hkMemoryResourceContainer* a1, void* name /* name src: FO4_PDB */) {
    void* result = ((void* (*)(void*, void*, int))(*(hkMemoryResourceContainer_vtbl**)a1)->findContainerByName)(a1, name, 0);
    if (result)
        return (hkResourceContainer*)result;

    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = Value->heap;
    hkMemoryResourceContainer* v6 = (hkMemoryResourceContainer*)o->blockAlloc(0x40);
    v6->memSizeAndFlags = 0x40;

    long long v7;
    long long v8;
    hkMemoryResourceContainer* v10 = (hkMemoryResourceContainer*)v6->sub_140b331c0((long long)name, v7, v8);
    if (v10)
        v10->AddReference();

    if (a1->children.size == (a1->children.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->children, 8);

    void** r14 = (void**)(a1->children.data) + a1->children.size;
    if (r14) {
        if (v10)
            v10->AddReference();
        *r14 = v10;
    }
    ++a1->children.size;

    if (v10)
        hkReferencedObject_RemoveReference((RefObj*)v10);
    v10->parent = a1;
    hkReferencedObject_RemoveReference((RefObj*)v10);
    return v10;
}
