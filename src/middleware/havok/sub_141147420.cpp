// name: FindEdge  // src: GUESS (confidence: medium) (looks for the side of a triangle that goes from one vertex to another)
// Looks in a list of triangles for the edge from `start` to `end`; an edge is a triangle and the number of its first corner.
#include <stddef.h>
#include "crt_static_once.h"
#include "global_names.h"

namespace {
struct Triangle {
    const Triangle* next;               // 00
    void* unk08;                        // 08
    const void* vertices[3];            // 10
};
struct Edge {
    const Triangle* triangle;           // 00
    int start;                          // 08
    int pad0C;                          // 0C
};
struct Triangles {
    unsigned char unk00[0x30];          // 00
    const Triangle* first;              // 30
};
static_assert(offsetof(Triangle, vertices) == 0x10 && sizeof(Edge) == 0x10 && offsetof(Triangles, first) == 0x30, "Triangle layout");
}  // namespace
extern "C" Edge DAT_14333ae30;  // no edge
extern "C" int DAT_14333ae40;  // its guard

extern "C" Edge* sub_141147420(const Triangles* self, Edge* result, const void* start, const void* end) {
    for (const Triangle* triangle = self->first; triangle; triangle = triangle->next) {
        for (int i = 2, next = 0; next < 3; i = next++) {
            if (triangle->vertices[i] == start && triangle->vertices[next] == end) {
                result->triangle = triangle;
                result->start = i;
                return result;
            }
        }
    }
    InitStaticOnce(&hkgpMeshBase_Edge_null_guard, [] {
        hkgpMeshBase_Edge_null_e.triangle = nullptr;
        hkgpMeshBase_Edge_null_e.start = 0;
    });
    *result = hkgpMeshBase_Edge_null_e;
    return result;
}
