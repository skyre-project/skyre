// name: ClipConvexVerticesShape  // src: GUESS (confidence: medium) (called by _shrinkConvexVerticesShape sub_1410c4840 for each face plane of a shape; cuts away what lies in front of the plane)
// Cuts a convex shape with a plane. The faces are clipped one by one; the cut edges then form the new face. Returns a new shape, the old
// one with one more reference if nothing is cut away, or null if nothing or too little is left.
#include "havok_map.h"
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "havok_simd.h"
#include "types/hkpConvexVerticesConnectivity.h"
#include "types/hkpConvexVerticesShape.h"
#include "global_names.h"  // global names

using Vertices = clib::hkArrayOf<clib::hkVector4f>;

namespace {
// what happens to a vertex of the old shape
struct VertexInfo {
    int newIndex;                       // 0  only set if it stays
    int isCutAway;                      // 4
    float distance;                     // 8  from the plane
};
static_assert(sizeof(VertexInfo) == 0xC, "VertexInfo layout");

// An edge of the new face, between two new vertices.
struct CutEdge {
    int from;                           // 0
    int to;                             // 4
};

struct StridedVertices {  // hkStridedVertices
    const clib::hkVector4f* vertices;   // 00
    int numVertices;                    // 08
    int striding;                       // 0C
};
static_assert(sizeof(StridedVertices) == 0x10, "StridedVertices layout");

struct BuildConfig {  // hkpConvexVerticesShape::BuildConfig, as sub_1410ee610 fills it
    bool createConnectivity;            // 00  // src: GUESS (confidence: medium)
    bool shrinkByConvexRadius;          // 01  // src: GUESS (confidence: medium)
    unsigned char unk02[0xA];           // 02
    float convexRadius;                 // 0C  // src: GUESS (confidence: medium)
    int maxVertices;                    // 10  // src: GUESS (confidence: medium)
    float unk14;                        // 14
};
static_assert(sizeof(BuildConfig) == 0x18, "BuildConfig layout");
}  // namespace

extern "C" char DAT_1420bce00[];  // the allocator of temporary containers
extern "C" char DAT_1419ea078[];  // vtable of hkpConvexVerticesConnectivity
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(clib::hkMapOf* map, void* allocator, int numElements);  // 140aa6d10: hkMapBase::reserve
extern "C" void hkArrayUtil_reduce(void* allocator, void* array, int elementBytes, void* buffer, int capacity);  // 140aa3820: hkArrayUtil::_reduce
extern "C" int hkpConvexVerticesConnectivityUtil_ensureConnectivity(hkpConvexVerticesShape* shape);  // 1410eed80: gives the shape its connectivity
extern "C" const Vertices* hkpConvexVerticesShape_GetPlaneEquationsAddress(const hkpConvexVerticesShape* shape);  // 140c3ac90: getPlaneEquations
extern "C" float ComputePolyMeshVolume(const Vertices* vertices, const hkpConvexVerticesConnectivity* connectivity);  // 1410f0110
extern "C" hkpConvexVerticesShape* hkpConvexVerticesShape_ctor_3a870(void* memory, const StridedVertices* vertices, const Vertices* planes, float radius);  // 140c3a870: constructor
extern "C" void hkpConvexVerticesShape_setConnectivity(hkpConvexVerticesShape* shape, hkpConvexVerticesConnectivity* connectivity, bool sortPlanes);  // 140c3b920: setConnectivity
extern "C" BuildConfig* sub_1410ee610(BuildConfig* config);  // constructor
extern "C" hkpConvexVerticesShape* hkpConvexVerticesShape_ctor(void* memory, const StridedVertices* vertices, const BuildConfig* config);  // 1410ee650: constructor

namespace {
__forceinline hkMemoryAllocator* TemporaryHeap() { return (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc; }

template <class T>
__forceinline void FreeTo(hkMemoryAllocator* heap, clib::hkArrayOf<T>& array) {
    array.size = 0;
    if (array.capacityAndFlags >= 0)
        heap->bufFree(array.data, (array.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(T));
}

// hkTempArray
template <class T>
struct TemporaryArray : clib::hkArrayOf<T> {
    __forceinline explicit TemporaryArray(int capacity) {
        this->data = nullptr;
        this->size = 0;
        this->capacityAndFlags = havok::kArrayDontFree;
        if (capacity > 0)
            hkArrayUtil_reserve(TemporaryHeap(), this, capacity, (int)sizeof(T));
    }
    __forceinline ~TemporaryArray() { FreeTo(TemporaryHeap(), *this); }
};

// hkInplaceArray
template <class T, int kLocal>
struct InplaceArray : clib::hkArrayOf<T> {
    alignas(16) char local[kLocal * sizeof(T)];
    __forceinline InplaceArray() {
        this->data = (decltype(this->data))local;
        this->size = 0;
        this->capacityAndFlags = kLocal | havok::kArrayDontFree;
    }
    __forceinline ~InplaceArray() { FreeTo(havok::ContainerHeap(), *this); }
};

// hkLocalArray
struct LocalVertices : Vertices {
    clib::hkVector4f* local;
    int localCapacity;
    static __forceinline int BlockBytes(int count) { return havok::RoundUp(count * (int)sizeof(clib::hkVector4f), 128); }
    __forceinline explicit LocalVertices(int capacity) {
        size = 0;
        localCapacity = capacity;
        local = capacity ? (clib::hkVector4f*)havok::StackAlloc(BlockBytes(capacity)) : nullptr;
        data = local;
        capacityAndFlags = capacity | havok::kArrayDontFree;
    }
    __forceinline ~LocalVertices() {
        if ((void*)data == (void*)local)
            size = 0;
        havok::StackFree(local, BlockBytes(localCapacity));
        FreeTo(havok::ContainerHeap(), *this);
    }
};

struct EdgeMap : havok::LocalMap {
    __forceinline explicit EdgeMap(int numElements) { hkMapBase_unsigned_long_long_unsigned_long_long_reserve(this, havok::ContainerHeap(), numElements); }
};

__forceinline void PushVertex(Vertices& vertices, const clib::hkVector4f& vertex) { havok::PushBack(vertices, vertex); }

// hkArray::removeAt: the last element takes the place
__forceinline void RemoveAt(clib::hkArrayOf<CutEdge>& edges, int index) {
    --edges.size;
    if (edges.size != index)
        edges.items[index] = edges.items[edges.size];
}

__forceinline hkpConvexVerticesConnectivity* NewConnectivity() {
    auto* connectivity = (hkpConvexVerticesConnectivity*)havok::ThreadRouter()->heap->blockAlloc(sizeof(hkpConvexVerticesConnectivity));
    connectivity->memSizeAndFlags = 0xFFFF;
    connectivity->referenceCount = 1;
    havok::SetVtbl(connectivity, hkpConvexVerticesConnectivity_vftable);
    connectivity->vertexIndices.data = nullptr;
    connectivity->vertexIndices.size = 0;
    connectivity->vertexIndices.capacityAndFlags = havok::kArrayDontFree;
    connectivity->numVerticesPerFace.data = nullptr;
    connectivity->numVerticesPerFace.size = 0;
    connectivity->numVerticesPerFace.capacityAndFlags = havok::kArrayDontFree;
    return connectivity;
}

// The new vertex where an edge meets the plane; both faces of the edge get the same one.
__forceinline int CutVertex(EdgeMap& cutVertices, Vertices& newVertices, const Vertices& vertices, const VertexInfo* infos, int from, int to) {
    const unsigned int key = from < to ? (unsigned int)(from << 16 | to) : (unsigned int)(to << 16 | from);
    const int slot = hkMapBase_findKey(&cutVertices, (const void*)(unsigned long long)key);
    if (havok::IsValid(cutVertices, slot))
        return havok::Entries(cutVertices)[slot].value;

    const float fraction = infos[from].distance / (infos[from].distance - infos[to].distance);
    const __m128 start = hksimd::Vec(vertices.items[from]);
    const __m128 vertex = _mm_add_ps(hksimd::Scale(_mm_sub_ps(hksimd::Vec(vertices.items[to]), start), fraction), start);
    const int index = newVertices.size;
    if (index == (newVertices.capacityAndFlags & havok::kArrayCapacityMask))
        hkArrayUtil_reserveMore(TemporaryHeap(), &newVertices, sizeof(clib::hkVector4f));
    hksimd::Vec(newVertices.items[newVertices.size]) = vertex;
    ++newVertices.size;
    hkMapBase_insert_a6a60(&cutVertices, havok::ContainerHeap(), key, (unsigned int)index);
    return index;
}

// Clips one face. Its new corners go to the end of `corners`, the edge along the plane to `cutEdges`.
__forceinline void ClipFace(const unsigned short* face, int numCorners, int firstKept, const VertexInfo* infos, const Vertices& vertices,
                            EdgeMap& cutVertices, Vertices& newVertices, clib::hkArrayOf<unsigned short>& corners, clib::hkArrayOf<CutEdge>& cutEdges) {
    int leftAt = -1;  // the new vertex where the outline went over to the other side
    int corner = firstKept;
    int vertex = face[corner];
    for (int i = 0; i < numCorners; ++i) {
        corner = corner == numCorners - 1 ? 0 : corner + 1;
        const int nextVertex = face[corner];
        const VertexInfo& info = infos[vertex];
        if (info.isCutAway == infos[nextVertex].isCutAway) {
            if (!info.isCutAway)
                havok::PushBack(corners, (unsigned short)info.newIndex);
        } else {
            const int cutVertex = CutVertex(cutVertices, newVertices, vertices, infos, vertex, nextVertex);
            if (!info.isCutAway) {
                havok::PushBack(corners, (unsigned short)info.newIndex);
                havok::PushBack(corners, (unsigned short)cutVertex);
                leftAt = cutVertex;
            } else {
                havok::PushBack(corners, (unsigned short)cutVertex);
                havok::PushBack(cutEdges, CutEdge{cutVertex, leftAt});
                leftAt = -1;
            }
        }
        vertex = nextVertex;
    }
}
}  // namespace

extern "C" hkpConvexVerticesShape* sub_1410eef50(hkpConvexVerticesShape* shape /* src: GUESS (high) */, const clib::hkVector4f* cutPlane /* src: GUESS (high) */,
                                                 float planeOffset /* src: GUESS (medium) */, float minMeasure /* src: GUESS (low) (against sub_1410f0110) */) {
    __m128 plane = hksimd::Vec(*cutPlane);
    const float planeDistance = hksimd::W(plane) + planeOffset;
    hkpConvexVerticesConnectivityUtil_ensureConnectivity(shape);
    const hkpConvexVerticesConnectivity* connectivity = shape->connectivity;

    LocalVertices vertices(shape->getNumCollisionSpheresImpl());
    shape->getOriginalVertices((char*)&vertices);
    const int numVertices = vertices.size;
    TemporaryArray<VertexInfo> infos(numVertices);
    infos.size = numVertices;
    const Vertices* planes = hkpConvexVerticesShape_GetPlaneEquationsAddress(shape);
    TemporaryArray<clib::hkVector4f> newVertices(numVertices);

    for (int i = 0; i < numVertices; ++i) {
        const __m128 product = _mm_mul_ps(hksimd::Vec(vertices.items[i]), plane);
        const float distance = (hksimd::Y(product) + hksimd::X(product)) + (hksimd::Z(product) + planeDistance);
        VertexInfo& info = infos.items[i];
        info.distance = distance;
        if (distance > 0.0f) {
            info.isCutAway = 1;
        } else {
            info.isCutAway = 0;
            info.newIndex = newVertices.size;
            hksimd::Vec(newVertices.items[newVertices.size]) = hksimd::Vec(vertices.items[i]);
            ++newVertices.size;
        }
    }
    if (newVertices.size == 0)
        return nullptr;
    if (newVertices.size == vertices.size) {
        shape->AddReference();
        return shape;
    }

    hkpConvexVerticesConnectivity* newConnectivity = NewConnectivity();
    auto& corners = (clib::hkArrayOf<unsigned short>&)newConnectivity->vertexIndices;
    auto& faces = (clib::hkArrayOf<unsigned char>&)newConnectivity->numVerticesPerFace;
    InplaceArray<clib::hkVector4f, 32> newPlanes;
    EdgeMap cutVertices(2 * numVertices);
    InplaceArray<CutEdge, 32> cutEdges;

    int firstCorner = 0;
    long long planeIndex = 0;  // a degenerate face has no plane
    const long long numFaces = connectivity->numVerticesPerFace.size;
    for (long long i = 0; i < numFaces; ++i) {
        const int numCorners = connectivity->numVerticesPerFace.items[i];
        if (numCorners < 3)
            continue;  // retail does not skip its corners either

        const int firstNewCorner = corners.size;
        const unsigned short* face = connectivity->vertexIndices.items + firstCorner;
        int numKept = 0;
        int lastKept = -1;
        for (int k = 0; k < numCorners; ++k) {
            if (!infos.items[face[k]].isCutAway) {
                lastKept = k;
                ++numKept;
            }
        }
        if (numKept == numCorners) {
            for (int k = 0; k < numCorners; ++k)
                havok::PushBack(corners, (unsigned short)infos.items[face[k]].newIndex);
            havok::PushBack(faces, (unsigned char)numCorners);
            PushVertex(newPlanes, planes->items[planeIndex]);
        } else if (lastKept >= 0) {
            ClipFace(face, numCorners, lastKept, infos.items, vertices, cutVertices, newVertices, corners, cutEdges);
            const int numNewCorners = corners.size - firstNewCorner;
            if (numNewCorners > 2) {
                PushVertex(newPlanes, planes->items[planeIndex]);
                havok::PushBack(faces, (unsigned char)numNewCorners);
            } else if (numNewCorners != 0) {
                const int capacity = corners.capacityAndFlags & havok::kArrayCapacityMask;
                if (capacity < firstNewCorner)
                    hkArrayUtil_reserve(havok::ContainerHeap(), &corners, firstNewCorner < 2 * capacity ? 2 * capacity : firstNewCorner, sizeof(unsigned short));
                corners.size = firstNewCorner;
            }
        }
        firstCorner += numCorners;
        ++planeIndex;
    }

    // The cut edges make up the outline of the new face, if one ring uses all of them.
    bool isClosed = false;
    const int numCutEdges = cutEdges.size;
    while (cutEdges.size >= 3) {
        const int firstNewCorner = corners.size;
        const int start = cutEdges.items[0].from;
        int next = cutEdges.items[0].to;
        RemoveAt(cutEdges, 0);
        havok::PushBack(corners, (unsigned short)start);
        bool isDeadEnd = false;
        while (start != next) {
            int i = 0;
            while (i < cutEdges.size && cutEdges.items[i].from != next)
                ++i;
            if (i < cutEdges.size) {
                havok::PushBack(corners, (unsigned short)next);
                next = cutEdges.items[i].to;
                RemoveAt(cutEdges, i);
            } else {
                // no edge goes on from here: one vertex back
                if (corners.size == 0) {
                    isDeadEnd = true;
                    break;
                }
                next = corners.items[--corners.size];
            }
        }
        if (isDeadEnd)
            continue;
        const int numNewCorners = corners.size - firstNewCorner;
        if (numNewCorners == numCutEdges)
            isClosed = true;
        havok::PushBack(faces, (unsigned char)numNewCorners);
        PushVertex(newPlanes, *cutPlane);
    }

    hkpConvexVerticesShape* newShape;
    if (isClosed) {
        if (!(ComputePolyMeshVolume(&newVertices, newConnectivity) >= minMeasure)) {
            // too little is left
            hkReferencedObject_RemoveReference(newConnectivity);
            return nullptr;
        }
        if (faces.size < (faces.capacityAndFlags & havok::kArrayCapacityMask))
            hkArrayUtil_reduce(havok::ContainerHeap(), &faces, sizeof(unsigned char), nullptr, faces.size);
        void* memory = havok::AllocateObject<(int)sizeof(hkpConvexVerticesShape)>();
        const StridedVertices strided = {newVertices.items, newVertices.size, (int)sizeof(clib::hkVector4f)};
        newShape = hkpConvexVerticesShape_ctor_3a870(memory, &strided, &newPlanes, shape->radius);
        hkpConvexVerticesShape_setConnectivity(newShape, newConnectivity, false);
    } else {
        // the faces are of no use: a new hull of the vertices
        BuildConfig config;
        sub_1410ee610(&config);
        config.createConnectivity = true;
        config.shrinkByConvexRadius = false;
        config.convexRadius = 0.0f;
        config.maxVertices = 0;
        void* memory = havok::AllocateObject<(int)sizeof(hkpConvexVerticesShape)>();
        const StridedVertices strided = {newVertices.items, newVertices.size, (int)sizeof(clib::hkVector4f)};
        newShape = hkpConvexVerticesShape_ctor(memory, &strided, &config);
        if (newShape->numVertices < 3) {
            hkReferencedObject_RemoveReference(newShape);
            hkReferencedObject_RemoveReference(newConnectivity);
            return nullptr;
        }
        newShape->radius = shape->radius;
        for (int i = 0; i < newShape->planeEquations.size; ++i)
            newShape->planeEquations.items[i].w -= shape->radius;
    }
    hkReferencedObject_RemoveReference(newConnectivity);
    return newShape;
}
