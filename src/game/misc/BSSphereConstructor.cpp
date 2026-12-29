// BSSphereConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSphereConstructor.h
#include "types/_nested.h"
#include "types/BSSphereConstructor.h"
#include <stdint.h>

// Opaque_1415908f0_scrap__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415908f0_scrap__p;

// Opaque_1415908f0_src__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415908f0_src__p;

// Opaque_1415908f0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415908f0_unused;

// Opaque_1415909c0_outEdgeFlags__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415909c0_outEdgeFlags__p;

// Opaque_1415909c0_outVerts__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415909c0_outVerts__p;
extern "C" void BSShapeConstructor_dtor(void** a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct IAllocatorFunctor {
    void* vtbl;
};
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" void BSSphereConstructor_CreateVertexArray(void* self, void* corners);  // 141590d50
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra) throw(...);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg) throw(...);  // 140ce0a20
namespace {
struct BaseFunctor {
    void* vtbl;
    __forceinline BaseFunctor() {}
    __forceinline ~BaseFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapFunctor : BaseFunctor {
    void* a4;
    __forceinline ScrapFunctor(void* p) {
        vtbl = vtbl_1417efb40;
        a4 = p;
    }
    __forceinline ~ScrapFunctor() {}
};
}
struct IAllocatorFunctor_1415909c0;
struct ScrapArray;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
struct ScrapArray_1415909c0;
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1415909c0* arr);  // 140ce11f0
struct IAllocatorFunctor_1415909c0 {
    void** vftable;
    void* allocator;
};
struct ScrapArray_1415909c0 {
    void* allocator;
    float* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
namespace {

struct Vec3 {
    unsigned int x;
    unsigned int y;
    unsigned int z;
};

struct ScrapVec3Array {
    void* allocator;
    Vec3* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapVec3Array()
        : allocator(0), data(0), capacity(0), pad14(0), size(0), pad1C(0) {
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~ScrapVec3Array() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_1415909c0*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapByteArray {
    void* allocator;
    unsigned char* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct BaseFunctor_1415909c0 {
    void** vftable;
    __forceinline BaseFunctor_1415909c0() {}
    __forceinline ~BaseFunctor_1415909c0() {
        vftable = ((void**)vtbl_1417e1408);
    }
};

struct ScrapFunctor_1415909c0 : BaseFunctor_1415909c0 {
    void* alloc;
    __forceinline ScrapFunctor_1415909c0(void* a) {
        vftable = ((void**)vtbl_1417efb40);
        alloc = a;
    }
};

}

// sub_141574090  name: BSSphereConstructor::~BSSphereConstructor  // src: GUESS (confidence: high) (scalar deleting dtor: base dtor call, sized delete 0x10)
BSSphereConstructor* BSSphereConstructor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141574090);
    BSShapeConstructor_dtor((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}

// sub_1415908f0  name: BSSphereConstructor::CreateTriangleData  // src: LE_MAP (?CreateTriangleData@BSSphereConstructor@@UAE_NAAV?$BSScrapArray@VNiPoint3@@@@AAV?$BSScrapArray@VNiColorA@@@@AAV?$BSScrapArray@G@@@Z, matched by vtable slot 0x1 of BSSphereConstructor)
// Populates a scrap array with sequential 16-bit indices
char BSSphereConstructor::CreateTriangleData(Opaque_1415908f0_src__p* arVertexArray /* name src: FO4_PDB */, Opaque_1415908f0_unused* arColorArray /* name src: FO4_PDB */, Opaque_1415908f0_scrap__p* arIndicesArray /* name src: FO4_PDB */) {
    clib::BSScrapArray<void>* src = (clib::BSScrapArray<void>*)arVertexArray;
    clib::BSScrapArray<void>* scrap = (clib::BSScrapArray<void>*)arIndicesArray;
    SKD_FN(1415908f0);
    BSSphereConstructor_CreateVertexArray(this, src);
    {
        ScrapFunctor f(((char*)scrap));
        BSTArrayBase_SetAllocSize(&scrap->size, (void***)&f, scrap->capacity, src->size, 2);
    }
    for (unsigned i = 0; i < src->size; ++i) {
        unsigned idx;
        {
            ScrapFunctor f(((char*)scrap));
            idx = BSTArrayBase_AddUninitialized(&scrap->size, (IAllocatorFunctor*)&f, scrap->capacity, 2);
        }
        ((uint16_t*)scrap->data)[idx] = i;
    }
    return 1;
}

// sub_1415909c0  name: BSSphereConstructor::CreateWireData  // src: LE_MAP (?CreateWireData@BSSphereConstructor@@UAE_NAAV?$BSScrapArray@VNiPoint3@@@@AAV?$BSScrapArray@VNiColorA@@@@AAV?$BSScrapArray@E@@@Z, matched by vtable slot 0x2 of BSSphereConstructor)
// sub_1415909c0: extract triangle loop vertices and edge flags into BSScrapArray buffers
bool BSSphereConstructor::GetTriangleLoopBuffers(Opaque_1415909c0_outVerts__p* outVerts__p, void* a3, Opaque_1415909c0_outEdgeFlags__p* outEdgeFlags__p) {
    SKD_FN(1415909c0);
    ScrapVec3Array* outVerts /* src: GUESS (medium) */ = (ScrapVec3Array*)outVerts__p;
    ScrapByteArray* outEdgeFlags /* src: GUESS (medium) */ = (ScrapByteArray*)outEdgeFlags__p;
    (void)a3;
    ScrapVec3Array temp;  // src: GUESS (medium) - staging copy filled by sub_141590d50
    BSSphereConstructor_CreateVertexArray(this, &temp);

    unsigned int numTris = temp.size / 3;  // src: GUESS (medium) - vertex count / 3
    unsigned int req = numTris * 4;  // src: GUESS (medium) - reserve size for 4 entries per tri

    {
        ScrapFunctor_1415909c0 fn(outVerts);
        BSTArrayBase_SetAllocSize(&outVerts->size, &fn.vftable, outVerts->capacity, req, 12);
    }
    {
        ScrapFunctor_1415909c0 fn(outEdgeFlags);
        BSTArrayBase_SetAllocSize(&outEdgeFlags->size, &fn.vftable, outEdgeFlags->capacity, req, 1);
    }

    for (unsigned int i = 0; i < numTris; ++i) {  // src: GUESS (medium) - triangle index
        unsigned int base = i * 3;  // src: GUESS (medium) - first vertex of triangle

        {
            Vec3* src = temp.data;
            ScrapFunctor_1415909c0 fn(outVerts);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outVerts->size, (IAllocatorFunctor*)&fn, outVerts->capacity, 12);
            if (idx != 0xFFFFFFFFu) {
                outVerts->data[idx] = src[base];
            }
        }
        {
            Vec3* src = temp.data;
            ScrapFunctor_1415909c0 fn(outVerts);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outVerts->size, (IAllocatorFunctor*)&fn, outVerts->capacity, 12);
            if (idx != 0xFFFFFFFFu) {
                outVerts->data[idx] = src[base + 1];
            }
        }
        {
            Vec3* src = temp.data;
            ScrapFunctor_1415909c0 fn(outVerts);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outVerts->size, (IAllocatorFunctor*)&fn, outVerts->capacity, 12);
            if (idx != 0xFFFFFFFFu) {
                outVerts->data[idx] = src[base + 2];
            }
        }
        {
            Vec3* src = temp.data;
            ScrapFunctor_1415909c0 fn(outVerts);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outVerts->size, (IAllocatorFunctor*)&fn, outVerts->capacity, 12);
            if (idx != 0xFFFFFFFFu) {
                outVerts->data[idx] = src[base];
            }
        }

        {
            ScrapFunctor_1415909c0 fn(outEdgeFlags);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outEdgeFlags->size, (IAllocatorFunctor*)&fn, outEdgeFlags->capacity, 1);
            if (idx != 0xFFFFFFFFu) {
                outEdgeFlags->data[idx] = 1;
            }
        }
        {
            ScrapFunctor_1415909c0 fn(outEdgeFlags);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outEdgeFlags->size, (IAllocatorFunctor*)&fn, outEdgeFlags->capacity, 1);
            if (idx != 0xFFFFFFFFu) {
                outEdgeFlags->data[idx] = 1;
            }
        }
        {
            ScrapFunctor_1415909c0 fn(outEdgeFlags);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outEdgeFlags->size, (IAllocatorFunctor*)&fn, outEdgeFlags->capacity, 1);
            if (idx != 0xFFFFFFFFu) {
                outEdgeFlags->data[idx] = 1;
            }
        }
        {
            ScrapFunctor_1415909c0 fn(outEdgeFlags);
            unsigned int idx = BSTArrayBase_AddUninitialized(&outEdgeFlags->size, (IAllocatorFunctor*)&fn, outEdgeFlags->capacity, 1);
            if (idx != 0xFFFFFFFFu) {
                outEdgeFlags->data[idx] = 0;
            }
        }
    }

    return true;
}
