// name: hkGeometryUtility::createMinBoundingSphere  // src: HAVOK_SDK (the same arguments and result; it makes aligned copies of the vertices for the function that does the work; high confidence)
// The smallest sphere around vertices; the radius is in w.
#include "havok_convex_hull.h"
#include "havok_thread_heap.h"

extern "C" void* hkMemoryRouter_easyAlloc(havok::MemoryAllocator* allocator, int numBytes);  // 140aa3a10: hkMemoryRouter::easyAlloc
extern "C" void hkMemoryAllocator_SizedHeaderFree(havok::MemoryAllocator* allocator, void* block);  // 140aa3a70: hkMemoryRouter::easyFree
extern "C" void hkGeometryUtils_CalcMinimalSphere(__m128* sphere, const clib::hkVector4f* vertices, int numVertices, int numOnBoundary, float radiusEpsilon);  // 1411162b0

extern "C" __m128* sub_141113a30(__m128* sphere, const havok::StridedVertices* vertices, float radiusEpsilon) {
    auto* copies = (clib::hkVector4f*)hkMemoryRouter_easyAlloc(havok::ThreadRouter()->heap, vertices->numVertices * (int)sizeof(clib::hkVector4f));
    const long long floatsPerVertex = vertices->striding / (int)sizeof(float);
    for (int i = 0; i < vertices->numVertices; ++i) {
        const float* vertex = vertices->vertices + i * floatsPerVertex;
        copies[i].x = vertex[0];
        copies[i].y = vertex[1];
        copies[i].z = vertex[2];
    }
    hkGeometryUtils_CalcMinimalSphere(sphere, copies, vertices->numVertices, 0, radiusEpsilon);
    hkMemoryAllocator_SizedHeaderFree(havok::ThreadRouter()->heap, copies);
    return sphere;
}
