// name: hkpSingleShapeContainer::~hkpSingleShapeContainer  // src: COMMONLIB (vtable slot 0x0: ~hkpSingleShapeContainer() override)
// sub_140b36f10: hkpSingleShapeContainer dtor (vptr reset, release child shape, conditional free via TLS allocator)
#include "types/hkpSingleShapeContainer.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140b36f10(hkpSingleShapeContainer* a1, char a2) {
    void** self = (void**)a1;
    self[0] = hkpSingleShapeContainer_vftable;
    void* child = self[1];
    if (child)
        hkReferencedObject_RemoveReference((RefObj*)child);
    self[0] = hkpShapeContainer_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = value->heap;
            mm->blockFree(a1, 0x10);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
    }
    return a1;
}
