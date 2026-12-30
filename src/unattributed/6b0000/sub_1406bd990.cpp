// name: Actor::GetCollisionBoxBounds  // src: GUESS (confidence: medium) (walks node to collision object to shape, requires shape type 5, writes two transformed corner vector)
#include "types/bhkRigidBody.h"
#include "types/Struct_14069e080.h"
#include "types/NiNode.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
struct NiNode;

namespace {
// Struct_1406bd990_shape_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bd990_shape_3 {
    unsigned char _pad_0[0x30];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bd990_shape_3) == 0x48, "Struct_1406bd990_shape_3 layout");
}

namespace {
// Struct_1406bd990_refTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bd990_refTarget {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406bd990_refTarget) == 0x28, "Struct_1406bd990_refTarget layout");
}

namespace {
// Struct_1406bd990_shape_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bd990_shape_2 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bd990_shape_2) == 0x24, "Struct_1406bd990_shape_2 layout");
}

namespace {
struct Struct_1406bd990_shape;
}

namespace {
// Struct_1406bd990_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bd990_inner {
    unsigned char _pad_0[0x10];
    Struct_1406bd990_shape* shape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bd990_inner) == 0x18, "Struct_1406bd990_inner layout");
}
struct Obj;
struct Node1402fa190;
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self /* src: GUESS (medium) */);  // 1402fa190
extern "C" void hkVector4_setTransformedPos_a71c0(void* out, void* a, void* b);  // 140aa71c0

// Fetches a transform chain from obj, writes three scaled float3 outputs; returns success flag.
extern "C" bool sub_1406bd990(Obj* obj /* src: GUESS (medium) */, Struct_14069e080* key /* src: GUESS (low) */, float* outVecA /* src: GUESS (low) */, float* outVecB /* src: GUESS (low) */, float* outScalar /* src: GUESS (low) */) {
    bool success = false;  // src: GUESS (high)
    NiNode* node = BSUtilities_GetObjectByName(obj, key, true);  // src: GUESS (medium)
    if (node) {
        bhkNiCollisionObject* collisionObj = node->GetBhkCollisionObject();  // src: GUESS (medium)
        if (collisionObj) {
            bhkRefObject* refObj = bhkCollisionObject_func(collisionObj);  // src: GUESS (medium)
            if (refObj) {
                Struct_1406bd990_refTarget* refTarget = (Struct_1406bd990_refTarget*)*(char**)&refObj->referencedObject;  // src: GUESS (medium)
                char* hkObj = refTarget ? (char*)&refTarget->collidable : 0;  // src: GUESS (medium)
                if (hkObj) {
                    if (*(char**)hkObj) {
                        Struct_1406bd990_inner* inner = (Struct_1406bd990_inner*)*(char**)(*(char**)hkObj + 0x10);  // src: GUESS (low)
                        if (inner) {
                            Struct_1406bd990_shape_2* shape = (Struct_1406bd990_shape_2*)inner->shape;  // src: GUESS (low)
                            if (shape) {
                                if (shape->shapeType == 5) {
                                    char chain[64];  // src: GUESS (low)
                                    ((bhkRigidBody*)refObj)->GetTransform(chain);
                                    __m128 xformA, xformB;  // src: GUESS (low)
                                    hkVector4_setTransformedPos_a71c0(&xformA, chain, ((Struct_1406bd990_shape_3*)shape)->vertexA);
                                    hkVector4_setTransformedPos_a71c0(&xformB, chain, ((Struct_1406bd990_shape_3*)shape)->vertexB);
                                    success = true;
                                    float scale = 69.991249f;  // src: GUESS (low)
                                    outVecA[0] = xformA.m128_f32[0] * scale;
                                    outVecA[2] = _mm_shuffle_ps(xformA, xformA, 0xAA).m128_f32[0] * scale;
                                    outVecA[1] = _mm_shuffle_ps(xformA, xformA, 0x55).m128_f32[0] * scale;
                                    outVecB[0] = xformB.m128_f32[0] * scale;
                                    outVecB[2] = _mm_shuffle_ps(xformB, xformB, 0xAA).m128_f32[0] * scale;
                                    outVecB[1] = _mm_shuffle_ps(xformB, xformB, 0x55).m128_f32[0] * scale;
                                    outScalar[0] = shape->radius * scale;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return success;  // src: GUESS (low)
}
