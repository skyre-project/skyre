// name: hkpExtendedMeshShape::getChildShape  // src: LE_MAP (hkpExtendedMeshShape::getChildShape, matched by vtable slot 0x5 of hkpStorageExtendedMeshShape (+0x20); `this` is the hkpShapeContainer at +0x20)
// sub_140c57b60: the child shape of a key. A key of a triangle part builds a hkpTriangleShape in the caller's buffer:
// the three vertex indices (8, 16 or 32 bits, every other triangle turned round when the part says so), the vertices
// through the part's scale, rotation and translation, the mesh's radius and welding. A key of a shapes part gives the
// child shape itself, or wraps it in a translate or transform shape in the buffer when the part moves its shapes.
#include <stdint.h>
#include <xmmintrin.h>
#include "havok_simd.h"
#include "havok_shapes.h"
#include "types/hkpExtendedMeshShape.h"
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"
#include "types/hkpExtendedMeshShape__TrianglesSubpart.h"
#include "types/hkpConvexShape.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420c288c;  // hkConvexShapeDefaultRadius  src: GUESS (high)
extern "C" char vtbl_1419ea130[];  // hkpTriangleShape
extern "C" char vtbl_1419e9fa8[];  // hkpConvexTranslateShape

extern "C" void hkRotation_set(clib::hkMatrix3f* rotation, const clib::hkQuaternionf* quaternion);  // 140aa3f40: hkRotation::set  src: LE_MAP
extern "C" void* hkpConvexTransformShapeBase_ctor(void* self, int type, float radius, const hkpConvexShape* child, int referencePolicy);  // 140b37830: hkpConvexTransformShapeBase::hkpConvexTransformShapeBase
extern "C" void* hkpConvexTransformShape_ctor(void* self, const hkpConvexShape* child, const clib::hkTransformf* transform, int referencePolicy);  // 140b41880: hkpConvexTransformShape::hkpConvexTransformShape  src: GUESS (high)

namespace {
struct Struct_140c57b60_triangle {  // hkpTriangleShape as getChildShape builds it in place  src: HAVOK_SDK (names only)
    const void* vtbl;                   // 00
    unsigned int memSizeAndRefCount;    // 08
    unsigned char _pad_C[0x4];
    unsigned long long userData;        // 10
    unsigned int type;                  // 18
    unsigned char _pad_1C[0x4];
    float radius;  // 20
    unsigned char _pad_24[0x4];
    union {
        unsigned int weldingDefaults;  // 28 the three fields below at once
        struct {
            uint16_t weldingInfo;       // 28
            uint8_t weldingType;        // 2A
            uint8_t isExtruded;         // 2B
        };
    };
    unsigned char _pad_2C[0x4];
    __m128 vertices[3];                 // 30
    __m128 extrusion;                   // 60
};
static_assert(sizeof(Struct_140c57b60_triangle) == 0x70, "Struct_140c57b60_triangle layout");

struct Struct_140c57b60_translate {  // hkpConvexTranslateShape, after its base constructor  src: HAVOK_SDK (names only)
    const void* vtbl;  // 00
    unsigned char _pad_8[0x30];
    int childShapeSize;  // 38
    unsigned char _pad_3C[0x4];
    __m128 translation;  // 40
};
static_assert(sizeof(Struct_140c57b60_translate) == 0x50, "Struct_140c57b60_translate layout");

typedef Struct_140c57b60_triangle Triangle;

constexpr unsigned int kShapesPart = 0x80000000;
constexpr unsigned int kTriangleType = 3;  // hkpShapeType: HK_SHAPE_TRIANGLE
constexpr int kConvexTranslateType = 0xB;  // HK_SHAPE_CONVEX_TRANSLATE
constexpr unsigned int kWeldingDefaults = 0x60000;  // no welding info, welding type 6 (none), not extruded
constexpr unsigned int kTransformFlags = 0xC0FFFFFF;  // the part's kind of transform, kept in its translation's w
enum TransformKind { kNoTransform = 0,
                     kTranslateOnly = 1 };
enum IndexType { kIndices8 = 1,
                 kIndices16 = 2,
                 kIndices32 = 3 };

__forceinline __m128 LoadVertex(const float* vertex) { return _mm_setr_ps(vertex[0], vertex[1], vertex[2], 0.0f); }  // retail leaves w unset
}  // namespace

extern "C" const hkpShape* sub_140c57b60(const hkpShapeContainer* self /* src: HAVOK_SDK */, unsigned int key /* src: HAVOK_SDK */, char* buffer /* src: HAVOK_SDK */) {
    using namespace hksimd;
    const auto& mesh = static_cast<const hkpExtendedMeshShape&>(*self);
    const unsigned int part = (key & ~kShapesPart) >> (32 - mesh.numBitsForSubpartIndex);
    const int index = key & 0xFFFFFFFF >> mesh.numBitsForSubpartIndex;

    if ((int)key >= 0) {
        const hkpExtendedMeshShape__TrianglesSubpart& subpart =
            mesh.trianglesSubparts.size == 1 ? mesh.embeddedTrianglesSubpart : mesh.trianglesSubparts.items[(int)part];
        const short flip = (short)(subpart.flipAlternateTriangles & index);
        const char* indices = (const char*)subpart.indexBase + (int)(subpart.indexStriding * index);
        int index0, index1, index2;
        switch (subpart.stridingType) {
        case kIndices8:
            index0 = ((const uint8_t*)indices)[0];
            index1 = ((const uint8_t*)indices)[(short)(flip + 1)];
            index2 = ((const uint8_t*)indices)[(short)((flip ^ 1) + 1)];
            break;
        case kIndices16:
            index0 = ((const uint16_t*)indices)[0];
            index1 = ((const uint16_t*)indices)[(short)(flip + 1)];
            index2 = ((const uint16_t*)indices)[(short)((flip ^ 1) + 1)];
            break;
        case kIndices32:
            index0 = ((const int*)indices)[0];
            index1 = ((const int*)indices)[(short)(flip + 1)];
            index2 = ((const int*)indices)[(short)((flip ^ 1) + 1)];
            break;
        default:
            index0 = index1 = index2 = 0;
            break;
        }
        const char* vertexBase = (const char*)subpart.vertexBase;
        const unsigned int vertexStriding = subpart.vertexStriding;

        Triangle* triangle = nullptr;
        if (buffer) {  // placement-constructs the triangle
            triangle = (Triangle*)buffer;
            triangle->radius = hkConvexShapeDefaultRadius;
            triangle->extrusion = _mm_setzero_ps();
            triangle->memSizeAndRefCount = 0x1FFFF;
            triangle->userData = 0;
            triangle->type = kTriangleType;
            triangle->vtbl = vtbl_1419ea130;
            triangle->weldingDefaults = kWeldingDefaults;
        }
        triangle->type = kTriangleType;
        triangle->radius = mesh.triangleRadius;
        triangle->weldingType = mesh.weldingType;
        const __m128 extrusion = Vec(subpart.extrusion);
        triangle->isExtruded = Dot3(extrusion, extrusion) > 0.0f;
        triangle->extrusion = extrusion;
        uint16_t welding = 0;
        if (mesh.weldingInfo.size != 0)
            welding = mesh.weldingInfo.items[subpart.triangleOffset + index];
        triangle->weldingInfo = welding;

        const __m128 rotation = Vec(subpart.transform.rotation);
        const __m128 translation = Vec(subpart.transform.translation);
        const int vertexIndices[3] = {index0, index1, index2};
        __m128 vertices[3];
        for (int k = 0; k < 3; ++k) {
            const __m128 scaled = _mm_mul_ps(Vec(subpart.transform.scale), LoadVertex((const float*)(vertexBase + (int)(vertexIndices[k] * vertexStriding))));
            vertices[k] = _mm_add_ps(RotateBy(rotation, scaled), translation);
        }
        triangle->vertices[0] = vertices[0];
        triangle->vertices[1] = vertices[1];
        triangle->vertices[2] = vertices[2];
        return (const hkpShape*)triangle;
    }

    alignas(16) const hkpExtendedMeshShape__ShapesSubpart subpart = mesh.shapesSubparts.items[(int)part];  // retail works on a copy
    const hkpConvexShape* child = subpart.childShapes.items[index];
    const unsigned int kind = *(const unsigned int*)&subpart.translation.w & kTransformFlags;
    if (kind == kNoTransform)
        return (const hkpShape*)child;
    if (kind == kTranslateOnly) {
        if (!buffer)
            return nullptr;
        hkpConvexTransformShapeBase_ctor(buffer, kConvexTranslateType, child->radius, child, 0);
        Struct_140c57b60_translate* translate = (Struct_140c57b60_translate*)buffer;
        translate->vtbl = vtbl_1419e9fa8;
        translate->translation = _mm_and_ps(Vec(subpart.translation), _mm_castsi128_ps(_mm_setr_epi32(-1, -1, -1, 0)));
        translate->childShapeSize = 0;
        return (const hkpShape*)buffer;
    }
    alignas(16) clib::hkTransformf transform;
    transform.translation = subpart.translation;
    hkRotation_set(&transform.rotation, &subpart.rotation);
    if (buffer)
        return (const hkpShape*)hkpConvexTransformShape_ctor(buffer, child, &transform, 0);
    return nullptr;
}
