// name: TESBoundObject::CalcBoundingBoxRecursive  // src: FO4_PDB (?CalcBoundingBoxRecursive@TESBoundObject@@SAXPEAVNiAVObject@@PEAVNiPoint3@@1AEA_N2AEBV3@AEBVNiMatrix3@@M_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 10.3)
// Widens a box so that it holds a node and all below it: the collision shape if that is asked for, or the triangles.
#include <intrin.h>
#include "game_memory.h"
#include "ni_math.h"
#include "types/BSGeometryRendererData.h"
#include "types/BSTriShape.h"
#include "types/NiNode.h"
#include "types/_hk.h"
#include "global_names.h"  // global names

using namespace ni_math;

namespace {
constexpr float kToGameUnits = 69.9912491f;  // from Havok's metres

struct Rtti {  // NiRTTI  src: SHAPE
    const char* name;                   // 00
    Rtti* base;                         // 08
};
struct Aabb {  // hkAabb
    __m128 low, high;
};
struct Shape {  // hkpShape  src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual void slot003();
    virtual void slot004();
    virtual void slot005();
    virtual void slot006();
    virtual void GetAabb(const clib::hkTransformf* transform, float tolerance, Aabb* box) const;  // slot 007
};
struct WorldObject {  // hkpWorldObject  src: SHAPE
    unsigned char _pad_0[0x20];
    const Shape* shape;  // 20
};
struct CollisionBody {  // bhkWorldObject, and bhkRigidBodyT with a place of its own  src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual Rtti* GetRTTI();
    void* unk08;
    WorldObject* object;  // 10
    unsigned char _pad_18[0x28];
    float rotation[4];                  // 40
    float translation[4];               // 50
};
struct CollisionObject {  // bhkNiCollisionObject  src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual Rtti* GetRTTI();
    unsigned char _pad_8[0x18];
    CollisionBody* body;  // 20
};
struct RawGeometry {  // what the locked renderer lends  src: SHAPE
    const uint8_t* vertices;
    const void* indices;
};
struct Box {
    Point3* low;
    Point3* high;

    __forceinline void Add(const Point3& point) const {
        if (point.x < low->x) low->x = point.x;
        if (point.x > high->x) high->x = point.x;
        if (point.y < low->y) low->y = point.y;
        if (point.y > high->y) high->y = point.y;
        if (point.z < low->z) low->z = point.z;
        if (point.z > high->z) high->z = point.z;
    }
};
}

extern "C" Rtti DAT_143337690;  // bhkNiCollisionObject's
extern "C" Rtti DAT_143337678;  // bhkWorldObject's
extern "C" Rtti DAT_1433377f8;  // bhkRigidBodyT's
extern "C" char DAT_143331f40[];  // the renderer
extern "C" void hkRotation_set(clib::hkTransformf* transform, const float* quaternion);  // 140aa3f40: hkRotation::set
extern "C" void NiMatrix3_TransformVertices(const clib::NiMatrix3* rotation, const Point3* translation, unsigned count, const Point3* points, Point3* result);  // 140eded80
extern "C" void BSGraphics_Renderer_Lock(void* renderer);  // 141009cf0: locks the device
extern "C" void BSGraphics_Renderer_Unlock(void* renderer);  // 141009d10: releases it
extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

namespace {
template <class T>
__forceinline T* CastTo(T* object, const Rtti* type) {
    for (const Rtti* i = object->GetRTTI(); i; i = i->base)
        if (i == type)
            return object;
    return nullptr;
}

__forceinline const Shape* FindShape(NiAVObject* node, CollisionBody*& body) {
    CollisionObject* collision = (CollisionObject*)node->collisionObject;
    if (collision)
        collision = CastTo(collision, &fBS2HkScaleSC);
    body = collision ? collision->body : nullptr;
    if (body)
        body = CastTo(body, &bhkRigidBody_ms_RTTI);
    return body && body->object ? body->object->shape : nullptr;
}

__forceinline Aabb GetAabb(const Shape* shape, CollisionBody* body) {
    __m128 transform[4] = {_mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f), _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f), _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f), _mm_setzero_ps()};
    if (CastTo(body, &bhkRigidBodyT_ms_RTTI)) {
        transform[3] = _mm_loadu_ps(body->translation);
        hkRotation_set((clib::hkTransformf*)transform, body->rotation);
    }
    Aabb box;
    shape->GetAabb((const clib::hkTransformf*)transform, 0.0f, &box);
    return box;
}

__forceinline clib::NiMatrix3 Product(const clib::NiMatrix3& a, const clib::NiMatrix3& b) {
    clib::NiMatrix3 result;
    for (int row = 0; row < 3; ++row)
        for (int column = 0; column < 3; ++column)
            result.entry[row][column] = a.entry[row][0] * b.entry[0][column] + a.entry[row][1] * b.entry[1][column] + a.entry[row][2] * b.entry[2][column];
    return result;
}

__forceinline Point3 ToGame(__m128 point) {
    float lanes[4];
    _mm_storeu_ps(lanes, point);
    return {lanes[0] * kToGameUnits, lanes[1] * kToGameUnits, lanes[2] * kToGameUnits};
}

__forceinline Aabb GetVertexBox(const BSTriShape* shape, const RawGeometry* geometry) {
    const unsigned stride = ((unsigned)*(const uint64_t*)&shape->vertexDesc & 0xF) * sizeof(float);
    const uint8_t* vertex = geometry->vertices;
    const uint8_t* const end = vertex + shape->vertexCount * stride;
    Aabb box;
    box.low = box.high = _mm_loadu_ps((const float*)vertex);
    for (vertex += stride; vertex != end; vertex += stride) {
        const __m128 position = _mm_loadu_ps((const float*)vertex);
        box.low = _mm_min_ps(box.low, position);
        box.high = _mm_max_ps(box.high, position);
    }
    return box;
}
}

extern "C" void sub_140276de0(NiAVObject* node, Point3* low, Point3* high, bool* hasBounds, bool* hasParticles, const Point3* position, const clib::NiMatrix3* rotation,
                              const float* scale, bool useCollision) {
    if (!node)
        return;
    const Box bounds = {low, high};
    if (useCollision) {
        CollisionBody* body;
        const Shape* shape = FindShape(node, body);
        if (shape) {
            const Aabb box = GetAabb(shape, body);
            const Point3 a = ToGame(box.low), b = ToGame(box.high);
            const Point3 corners[8] = {{a.x, a.y, a.z}, {b.x, a.y, a.z}, {a.x, b.y, a.z}, {a.x, a.y, b.z}, {b.x, b.y, a.z}, {b.x, a.y, b.z}, {a.x, b.y, b.z}, {b.x, b.y, b.z}};
            Point3 placed[8] = {};
            // Retail leaves out the scale here.
            const clib::NiTransform transform = {*rotation, *position, *scale};
            NiMatrix3_TransformVertices(&transform.rotate, &transform.translate, 8, corners, placed);
            for (const Point3& corner : placed) bounds.Add(corner);
            *hasBounds = true;
        }
    }

    if (NiNode* parent = node->AsNode()) {
        for (unsigned i = parent->children.freeIdx; i > 0;) {
            const NiAVObject* child = parent->children.data[--i];
            if (!child)
                continue;
            const clib::NiMatrix3 childRotation = Product(*rotation, child->local.rotate);
            const float childScale = *scale * child->local.scale;
            const Point3 childPosition = Rotate(*rotation, child->local.translate) * *scale + *position;
            sub_140276de0((NiAVObject*)child, low, high, hasBounds, hasParticles, &childPosition, &childRotation, &childScale, useCollision);
        }
        return;
    }

    const BSTriShape* shape = node->AsTriShape();
    if (shape && ((const BSTriShape*)node)->vertexCount) {
        shape = (const BSTriShape*)node;
        if (const BSGeometryRendererData* data = shape->rendererData) {
            BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
            RawGeometry* geometry = (RawGeometry*)game::Allocate(sizeof(RawGeometry));
            geometry->vertices = (const uint8_t*)data->rawVertexData;
            geometry->indices = data->rawIndexData;
            const Aabb box = GetVertexBox(shape, geometry);
            float lanes[2][4];
            _mm_storeu_ps(lanes[0], box.low);
            _mm_storeu_ps(lanes[1], box.high);
            const Point3 corners[2] = {{lanes[0][0], lanes[0][1], lanes[0][2]}, {lanes[1][0], lanes[1][1], lanes[1][2]}};
            Point3 placed[2] = {};
            NiMatrix3_TransformVertices(rotation, position, 2, corners, placed);
            for (const Point3& corner : placed) bounds.Add(corner * *scale);
            operator_delete_sized(geometry, sizeof(RawGeometry));
            BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
        }
        *hasBounds = true;
    } else if (node->AsParticlesGeom()) {
        *hasParticles = true;
    }
}
