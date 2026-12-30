// name: hkpExtendedMeshShape::hkpExtendedMeshShape  // src: LE_MAP (??0hkpExtendedMeshShape@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c58660: hkpExtendedMeshShape-style ctor (vtable chain, child-array rebuild, allocator path)
#include "types/hkpExtendedMeshShape.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c58660_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c58660_data_el {
    unsigned char subpart[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_140c58660_data_el) == 0x60, "Struct_140c58660_data_el layout");
}

namespace {
// Struct_140c58660_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c58660_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c58660_a1) == 0x28, "Struct_140c58660_a1 layout");
}
extern "C" char DAT_141826e68[];
extern "C" char DAT_1419eade8[];
extern "C" char DAT_1419eae58[];
extern "C" char DAT_141a16e90[];
extern "C" char DAT_141a16f10[];
extern "C" char DAT_1420bce08[];
extern "C" void hkpExtendedMeshShape_ShapesSubpart_ctor(void* p, int finishLoading);  // 140c56c60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpExtendedMeshShape* sub_140c58660(hkpExtendedMeshShape* self /* src: GUESS (medium) */, int finishLoading /* src: GUESS (medium) */) {
    // hkpShape -> hkpShapeCollection -> hkpExtendedMeshShape vtable chain (each base ctor's stores are kept)
    *(void**)self = hkpShape_vftable;
    if (finishLoading)
        self->type = 0;
    _ReadWriteBarrier();
    *(void**)self = hkpShapeCollection_vftable;
    ((Struct_140c58660_a1*)self)->unk20 = hkpShapeCollection_vftable_20;
    if (finishLoading) {
        self->type = 7;
        self->collectionType = 3;
    }
    _ReadWriteBarrier();
    *(void**)self = hkpExtendedMeshShape_vftable;
    ((Struct_140c58660_a1*)self)->unk20 = hkpExtendedMeshShape_vftable_20;
    if (!finishLoading) {
        self->type = 0xE;
        return self;
    }
    self->collectionType = 1;
    {
        int i = 0;
        if (self->trianglesSubparts.size > 0) {
            long long off = 0;
            do {
                char* base = (char*)self->trianglesSubparts.data;
                if (!*(base + off + 1))
                    *(base + off + 1) = 1;
                ++i;
                off += 0xA0;
            } while (i < self->trianglesSubparts.size);
        }
    }
    {
        int j = 0;
        if (self->shapesSubparts.size > 0) {
            long long off = 0;
            do {
                char* elem = (char*)((Struct_140c58660_data_el*)self->shapesSubparts.data)[j].subpart;
                if (elem)
                    hkpExtendedMeshShape_ShapesSubpart_ctor(elem, finishLoading);
                char* b = (char*)self->shapesSubparts.data;
                if (!*(b + off + 1))
                    *(b + off + 1) = 1;
                ++j;
                off += 0x60;
            } while (j < self->shapesSubparts.size);
        }
    }
    if (self->trianglesSubparts.size == 1) {
        long long* src = (long long*)self->trianglesSubparts.data;
        long long* dst = (long long*)&self->embeddedTrianglesSubpart;
        for (int n = 0; n < 0x14; ++n)
            dst[n] = src[n];
        int savedCapFlags = self->trianglesSubparts.capacityAndFlags;
        self->trianglesSubparts.size = 0;
        if (savedCapFlags >= 0)
            ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->trianglesSubparts.data, 0xA0u * ((unsigned)savedCapFlags & 0x3FFFFFFFu));
        self->trianglesSubparts.data = 0;
        self->trianglesSubparts.capacityAndFlags = 0x80000000;
        self->trianglesSubparts.data = &self->embeddedTrianglesSubpart;
        self->trianglesSubparts.size = 1;
        self->trianglesSubparts.capacityAndFlags = 0x80000001;
    }
    {
        bool zf = (self->cachedNumChildShapes == -1);
        self->type = 0xE;
        if (zf)
            self->cachedNumChildShapes = 0x80000000;
    }
    return self;
}
