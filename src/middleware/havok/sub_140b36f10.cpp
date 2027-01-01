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

extern "C" void* sub_140b36f10(hkpSingleShapeContainer* shape /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    void** self = (void**)shape;
    self[0] = hkpSingleShapeContainer_vftable;
    void* child = self[1];
    if (child)
        hkReferencedObject_RemoveReference((RefObj*)child);
    self[0] = hkpShapeContainer_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = value->heap;
            mm->blockFree(shape, 0x10);
            return shape;
        }
        ((void (*)(void*, int))crt_global_delete)(shape, 0x10);
    }
    return shape;
}
