// name: hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::getEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge>  // src: FO4_PDB (??$getEdgeData@UEdge@?$hkgpTriangulatorType@UhkContainerHeapAllocator@@UVertexBase@hkgpTriangulatorBase@@UTriangleBase@3@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@3@U?$SparseEdgeDataPolicy@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@3@$0?0$03$0P@$0A@@@@?$SparseEdgeDataPolicy@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@QEBAPEBU?$DefaultEdgeData@UhkContainerHeapAllocator@@@1@AEBUEdge@?$hkgpTriangulatorType@UhkContainerHeapAllocator@@UVertexBase@hkgpTriangulatorBase@@UTriangleBase@3@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@3@U?$SparseEdgeDataPolicy@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@3@$0?0$03$0P@$0A@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.4, 4.9 above the next one)
// sub_141150030: looks up an edge value in a bucketed hash table by triangle edge vertex pair
#include <stddef.h>
#include <stdint.h>

// Opaque_141150030_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141150030_result;

namespace {

struct Vertex {
    char pad00[0x10];
    int x;
    int y;
};

struct Triangle {
    char pad00[0x10];
    Vertex* v[3];
};

struct EdgeKey {
    Triangle* tri;
    int edge;
    int pad;
};

struct Entry {
    Vertex* v0;
    Vertex* v1;
    void* unk10;
    void* value;
};

struct Bucket {
    Entry* entries;
    int count;
    int cap;
};

struct HashTable {
    Bucket* buckets;
    uint32_t bucketCount;
};

struct Holder {
    HashTable* table;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_141150030(Holder* self, const EdgeKey* keyPtr) {
    if (!keyPtr->tri)
        return nullptr;
    HashTable* table = self->table;
    if (!table)
        return nullptr;

    EdgeKey key = *keyPtr;
    Vertex* vertexFirst = key.tri->v[key.edge];
    Vertex* vertexSecond = key.tri->v[(9LL >> (key.edge + key.edge)) & 3];

    int64_t hashA = (int64_t)((vertexFirst->x << 15) + vertexFirst->y) * 0x3442A5LL;
    int64_t hashB = (int64_t)((vertexSecond->x << 15) + vertexSecond->y) * 0x1958E9LL;
    uint32_t bucketIdx = (uint32_t)(hashA ^ hashB) % table->bucketCount;

    Bucket* bucket = &table->buckets[(int)bucketIdx];
    Opaque_141150030_result* result = nullptr;
    int idx = 0;
    int64_t count = bucket->count;
    if (count > 0) {
        Entry* entries = bucket->entries;
        Entry* cur = entries;
        ptrdiff_t i = 0;
        while (cur->v0 != vertexFirst || cur->v1 != vertexSecond) {
            ++idx;
            ++i;
            ++cur;
            if (i >= count)
                return nullptr;
        }
        if (idx != -1) {
            Entry* found = &entries[idx];
            if (found)
                result = (Opaque_141150030_result*)found->value;
        }
    }
    return result;
}
