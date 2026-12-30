// hkpMeshShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMeshShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with hkpMeshShape.cpp.
#include "types/hkpMeshShape.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct Elem80 {
    char pad00[0x24];
    int count;
    char pad28[0x20];
    int offset;
    char pad4C[0x04];
};

struct Obj {
    char pad00[0x48];
    Elem80* elems;
    int numElems;
    int pad54;
    ArrData arr;
    char mode;
};
}
extern "C" void* DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);

// sub_140c55ff0  name: hkpMeshShape::InitWeldingInfo  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xb of hkpShapeCollection; the name our header has for it from CommonLib; LE: initWeldingInfo)
// sub_140c55ff0: sets mode byte at +0x68 and either frees or resizes the uint16_t hkArray at +0x58
void hkpMeshShape::InitWeldingInfo_140c55ff0(int mode) {
    SKD_FN(140c55ff0);
    Obj* self = (Obj*)this;
    int total = 0;
    self->mode = mode;
    if (mode != 6) {
        int i = 0;
        if (self->numElems > 0) {
            do {
                self->elems[i].offset = total;
                total += self->elems[i].count;
                ++i;
            } while (i < self->numElems);
        }
        if ((self->arr.capAndFlags & 0x3FFFFFFF) < total) {
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->arr, total, 2);
        }
        int cap = self->arr.capAndFlags & 0x3FFFFFFF;
        if (cap < total) {
            int grow = cap * 2;
            int req = total;
            if (total < grow)
                req = grow;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->arr, req, 2);
        }
        self->arr.size = total;
    } else {
        int capFlags = self->arr.capAndFlags;
        self->arr.size = 0;
        if (capFlags >= 0) {
            ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc,
                self->arr.data,
                (capFlags & 0x3FFFFFFF) * 2);
        }
        self->arr.data = nullptr;
        self->arr.capAndFlags = 0x80000000u;
    }
}
