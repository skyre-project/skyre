// name: _shrinkConvexVerticesShape  // src: LE_MAP (?_shrinkConvexVerticesShape@@YAPAVhkpConvexVerticesShape@@PBV1@MVhkBool@@@Z, matched by unique string "Cannot use optimized shrinking on non-volumetric...")
// sub_1410c4840: hkpShapeShrinker::shrinkByConvexRadius
#include "types/hkError.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConvexVerticesShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c4840_curShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c4840_curShape {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (low) (field of hkpConvexVerticesShape)
};
static_assert(sizeof(Struct_1410c4840_curShape) == 0x24, "Struct_1410c4840_curShape layout");
}

namespace {
struct RefObj {
    void** vftable;
};

struct ArrSrc {
    void* data;
    unsigned int size;
    int stride;
};

struct HkArray {
    void* data;
    unsigned int size;
    int capacityAndFlags;
};
}

extern "C" float DAT_141829400;
extern "C" __m128 DAT_141b5c730;
extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkpConvexVerticesShape_GetPlaneEquationsAddress(char* a);  // 140c3ac90
extern "C" void* sub_1410ee610(void* self);
extern "C" char* ClipConvexVerticesShape(char* shape, void* cutPlane, float planeOffset, float a4);  // 1410eef50
extern "C" void* hkgpConvexHull_BuildConfig_ctor(void* self);  // 1410f0e20
extern "C" char* sub_1410f0e70(char* a);
extern "C" void* hkgpConvexHull_ctor(void* self);  // 1410f0e90
extern "C" void** hkgpConvexHull_dtor_f0f00(void** self);  // 1410f0f00
extern "C" char* hkgpConvexHull_clone(char* srcHull);  // 1410f0fe0
extern "C" unsigned int hkgpConvexHull_build_f1130(void* hull, ArrSrc* points, void* config);  // 1410f1130
extern "C" char* hkgpConvexHull_decimateVertices(char* self, char* out, unsigned int v, char flag);  // 1410f1ba0
extern "C" void hkgpConvexHull_absoluteScale(void* hull, float a2, void* a3);  // 1410f26e0
extern "C" unsigned int hkgpConvexHull_getDimensions(char* a);  // 1410f3230
extern "C" void hkgpConvexHull_fetchPositions(char* a1, int a2, char* a3);  // 1410f5070

extern "C" char* sub_1410c4840(hkpConvexVerticesShape* shape /* src: GUESS (low) */, float planeOffset /* src: GUESS (medium) */, char optimize /* src: GUESS (low) */) {
    int idx = 0;
    Struct_1410c4840_curShape* curShape = (Struct_1410c4840_curShape*)shape;
    char outByte;

    if (optimize) {
        HkArray verts;
        verts.data = nullptr;
        verts.size = 0;
        verts.capacityAndFlags = 0x80000000u;

        shape->getOriginalVertices((char*)&verts);

        void* geomBuilder[5];
        hkgpConvexHull_ctor(geomBuilder);

        ArrSrc strided;
        strided.data = verts.data;
        strided.size = verts.size;
        strided.stride = 0x10;

        __m128 tempBuf[2];
        void* buildCfg = hkgpConvexHull_BuildConfig_ctor(tempBuf);
        hkgpConvexHull_build_f1130(geomBuilder, &strided, buildCfg);

        char msgBuf[512];
        void* errStream[4];

        if (hkgpConvexHull_getDimensions((char*)geomBuilder) == 3) {
            sub_1410f0e70((char*)&strided);
            *(int*)&strided.data = 1;
            float negShrink = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(planeOffset), kMask_AllS_copy3));
            hkgpConvexHull_absoluteScale(geomBuilder, negShrink, &strided);

            if (hkgpConvexHull_getDimensions((char*)geomBuilder) == 3) {
                char* geom = hkgpConvexHull_clone((char*)geomBuilder);
                if (!*hkgpConvexHull_decimateVertices(geom, &outByte, verts.size, 1)) {
                    if (geom) {
                        (*(void (**)(char*, int))(*(void**)geom))(geom, 1);
                    }
                    geom = hkgpConvexHull_clone((char*)geomBuilder);
                    hkErrStream_ctor((void**)tempBuf, msgBuf, 0x200);
                    hkOstream_write_char_const((char*)tempBuf, "Failed to decimate");
                    ((void (*)(void*, int, unsigned int, char*, const char*, int))(*(const hkError_vtbl**)hkSingleton_hkError_s_instance)->message)(hkSingleton_hkError_s_instance, 0, 0xFFFFFFFFu, msgBuf, "Collide\\ShapeUtils\\ShapeShrinker\\hkpShapeShrinker.cpp", 0x9E);
                    hkOstream_dtor_aeed0((void**)tempBuf);
                }

                verts.size = 0;
                hkgpConvexHull_fetchPositions(geom, 1, (char*)&verts);
                if (geom) {
                    (*(void (**)(char*, int))(*(void**)geom))(geom, 1);
                }

                sub_1410ee610(errStream);
                *((float*)errStream + 1) = curShape->radius;
                *(uint16_t*)errStream = 1;

                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* memMgr = tls->heap;
                hkpConvexVerticesShape* newShapeMem = (hkpConvexVerticesShape*)(char*)memMgr->blockAlloc(0x90);
                newShapeMem->memSizeAndFlags = 0x90;

                ArrSrc* src2 = (ArrSrc*)tempBuf;
                src2->data = verts.data;
                src2->size = verts.size;
                src2->stride = 0x10;

                hkpConvexVerticesShape* resShape = (hkpConvexVerticesShape*)newShapeMem->ctor(src2, (char*)errStream);
                hkgpConvexHull_dtor_f0f00(geomBuilder);

                int cap = verts.capacityAndFlags;
                verts.size = 0;
                if (cap >= 0) {
                    (*(void (**)(void**, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                        (void**)(&hkContainerHeapAllocator_s_alloc),
                        verts.data,
                        (cap & 0x3FFFFFFF) << 4);
                }
                return (char*)resShape;
            }
        } else {
            hkErrStream_ctor(errStream, msgBuf, 0x200);
            hkOstream_write_char_const(
                (char*)errStream,
                "Cannot use optimized shrinking on non-volumetric(3D) shapes, falling back to legacy method.");
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x679D17FAu, msgBuf, "Collide\\ShapeUtils\\ShapeShrinker\\hkpShapeShrinker.cpp", 0xAE);
            hkOstream_dtor_aeed0(errStream);
        }

        hkgpConvexHull_dtor_f0f00(geomBuilder);
        int cap = verts.capacityAndFlags;
        verts.size = 0;
        if (cap >= 0) {
            (*(void (**)(void**, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                (void**)(&hkContainerHeapAllocator_s_alloc),
                verts.data,
                (cap & 0x3FFFFFFF) << 4);
        }
    }

    HkArray* planes = (HkArray*)hkpConvexVerticesShape_GetPlaneEquationsAddress((char*)curShape);
    hkReferencedObject_AddReference((char*)curShape);
    if ((int)planes->size > 0) {
        float tol = kFloat_1p192093em7;
        size_t offset = 0;
        do {
            __m128 plane = *(__m128*)((char*)planes->data + offset);
            char* prevShape = (char*)curShape;
            curShape = (Struct_1410c4840_curShape*)ClipConvexVerticesShape((char*)curShape, &plane, planeOffset, tol);
            hkReferencedObject_RemoveReference((RefObj*)prevShape);
            if (!curShape) {
                return nullptr;
            }
            ++idx;
            offset += 0x10;
        } while (idx < (int)planes->size);
    }
    return (char*)curShape;
}
