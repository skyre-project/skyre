// name: bhkCharControllerShape::Create  // src: GUESS (confidence: medium) (builds the wrapper and hkCharControllerShape from a source's vertex data and returns the wrapper or )
// sub_1410c8f60: build a bhkCharControllerShape for the shape source. If source->+8 != 0:
// sub_1410ec430 extracts the vertex array (arr1) and a second 16-byte-element array (arr2); a 0x28 bhkShape-derived
// wrapper is constructed (vtbl chain bhkShape -> bhkSphereRepShape -> bhkConvexShape -> bhkConvexVerticesShape ->
// bhkCharControllerShape), a 0x90 hkCharControllerShape is built from {arr1.data, arr1.size, stride 0x10}, arr2 and the
// global radius, installed through vtbl +0x128, and the wrapper is configured through vtbl +0x188 with the info block.
// Returns the wrapper (or null).
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/bhkCharControllerShape.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1410c8f60_charShape: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkReferencedObject, field names from there)
struct Struct_1410c8f60_charShape {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410c8f60_charShape) == 0x10, "Struct_1410c8f60_charShape layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" long long sub_1410ec430(void* a1, void* a2, void* a3);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" long long hkpConvexVerticesShape_ctor_3a870(void* self, void* vertsIn, void* planeEquations, float radius);  // 140c3a870
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_1433378e4;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char DAT_141a8c688[];
extern "C" char vtbl_141a92a38[];
extern "C" char DAT_141a92998[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143338890;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct HkArr {
    void* data;
    int size;
    unsigned cap;
};
// Stack block laid out as retail's (info block, then arr2 directly after it).
struct Locals {
    int zero;                           // +0x00
    float radius;                       // +0x04
    HkArr arr1;                         // +0x08 (the info block's vertex array)
    HkArr arr2;                         // +0x18
};
struct StridedVerts {
    void* ptr;
    int count;
    int stride;
};
__forceinline void freeData(void* data, unsigned cap) {
    ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
        hkContainerHeapAllocator_s_alloc, data, (cap & 0x3fffffffu) << 4);
}
}

extern "C" bhkCharControllerShape* sub_1410c8f60(clib::BSTArray<void>* source /* src: GUESS (high) */) {
    unsigned oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x36;

    void** result = 0;  // src: GUESS (medium) returned wrapper, or null
    Locals L;
    L.zero = 0;
    L.arr1.data = 0;
    L.arr1.size = 0;
    L.arr1.cap = 0x80000000u;
    L.arr2.data = 0;
    L.arr2.size = 0;
    L.arr2.cap = 0x80000000u;
    L.radius = g_bhkConvexVerticesShape_Create_af070_float;

    if ((int)source->capacity != 0) {
        sub_1410ec430(source, &L.arr2, &L.arr1);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bhkCharControllerShape* wrapper = (bhkCharControllerShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) bhkShape-derived wrapper
        if (wrapper) {
            wrapper->Construct();
            wrapper->serializable = 0;
            *(void**)wrapper = vtbl_141826ec8;
            wrapper->materialID = 0;
            ++bhkShape_iCount;
            *(void**)wrapper = vtbl_141827e28;
            ++bhkSphereRepShape_iCount;
            *(void**)wrapper = vtbl_141827fe0;
            ++bhkConvexShape_iCount;
            *(void**)wrapper = bhkConvexVerticesShape_vftable;
            ++g_bhkConvexVerticesShape_count;
            *(void**)wrapper = vtbl_141a92a38;

            unsigned savedTag = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x36;
            StridedVerts sv;
            sv.count = L.arr1.size;
            sv.stride = 0x10;
            sv.ptr = L.arr1.data;
            void** memRouter = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) allocator router from TLS
            Struct_1410c8f60_charShape* charShape = (Struct_1410c8f60_charShape*)(char*)((hkMemoryAllocator*)memRouter)->blockAlloc(0x90);  // src: GUESS (medium) hkCharControllerShape; class: RECORDED (receiver seen in the original game)
            charShape->memSizeAndFlags = 0x90;
            hkpConvexVerticesShape_ctor_3a870(charShape, &sv, &L.arr2, L.radius);
            charShape->vtbl = hkCharControllerShape_vftable;
            wrapper->SetReferencedObject((hkReferencedObject*)charShape);
            hkReferencedObject_RemoveReference((hkReferencedObject*)charShape);
            wrapper->PostInit((char*)&L);
            core1_tlsAllocTag = savedTag;
            ++g_bhkConvexVerticesShape_count;
            result = (void**)wrapper;
        }
    }

    L.arr2.size = 0;
    if ((int)L.arr2.cap >= 0)
        freeData(L.arr2.data, L.arr2.cap);
    L.arr2.data = 0;
    L.arr2.cap = 0x80000000u;
    L.arr1.size = 0;
    if ((int)L.arr1.cap >= 0)
        freeData(L.arr1.data, L.arr1.cap);

    core1_tlsAllocTag = oldTag;
    return (bhkCharControllerShape*)result;
}
