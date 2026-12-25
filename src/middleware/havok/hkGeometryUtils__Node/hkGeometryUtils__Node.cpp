// hkGeometryUtils__Node: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkGeometryUtils__Node.h
#include "types/hkGeometryUtils__Node.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
struct Entry {
    int key;
    char pad[0x34];
};

struct Container {
    void* unk0;
    Entry* data;
    int count;
};
}

// sub_141111020  name: hkGeometryUtils::Node::findEdge  // src: FO4_PDB (hkGeometryUtils::Node::findEdge, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.713), agrees with candidate rank 1)
// sub_141111020: find 0x38-byte entry in array by 32-bit key
void* hkGeometryUtils__Node::findEdge(int key) {
    SKD_FN(141111020);
    Container* self = (Container*)this;
    int count = self->count;
    int i = 0;
    if (count > 0) {
        Entry* data = self->data;
        for (s64 idx = 0; idx < count; ++i, ++idx) {
            if (data[idx].key == key)
                return &data[i];
        }
    }
    return nullptr;
}
