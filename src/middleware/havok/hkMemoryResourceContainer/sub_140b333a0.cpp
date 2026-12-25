// name: hkMemoryResourceContainer::createResource  // src: HAVOK_SDK (vtable slot 0x5 of hkMemoryResourceContainer, declared by hkResourceContainer: hkResourceHandle* createResource(const char* name, void* object, hkClass* klass))
// sub_140b333a0: TLS-allocate a 0x30 object, init via vtable, append to a1's array, return it
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkResourceHandle.h"
#include "types/hkMemoryResourceHandle.h"
#include "types/hkMemoryResourceContainer.h"
#include "global_names.h"  // global names
struct RefObj;
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" char* hkMemoryResourceHandle_ctor_32b50(hkMemoryResourceHandle* obj);  // 140b32b50
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" hkResourceHandle* /* src: LE_MAP */ sub_140b333a0(hkMemoryResourceContainer* a1, __int64 name /* name src: FO4_PDB */, __int64 object /* name src: FO4_PDB */, __int64 klass /* name src: FO4_PDB */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryResourceHandle* v9 = (hkMemoryResourceHandle*)(char*)value->heap->blockAlloc(0x30);
    v9->memSizeAndFlags = 0x30;
    char* v10 = hkMemoryResourceHandle_ctor_32b50(v9);
    (*(void (**)(char*, __int64))(*(char**)v10 + 0x28))(v10, name);
    (*(void (**)(char*, __int64, __int64))(*(char**)v10 + 0x40))(v10, object, klass);
    hkReferencedObject_AddReference(v10);
    if (a1->resourceHandles.size == (int)((unsigned int)a1->resourceHandles.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->resourceHandles, 8);
    __int64* v11 = &((__int64*)a1->resourceHandles.data)[a1->resourceHandles.size];
    if (v11) {
        hkReferencedObject_AddReference(v10);
        *v11 = (__int64)v10;
    }
    ++a1->resourceHandles.size;
    hkReferencedObject_RemoveReference((RefObj*)v10);
    hkReferencedObject_RemoveReference((RefObj*)v10);
    return (hkResourceHandle*)v10;
}
