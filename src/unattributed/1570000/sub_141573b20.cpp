// name: BSGeometryConstructor::TransformVertices  // src: FO4_PDB (?TransformVertices@BSGeometryConstructor@@IEAAXAEAV?$BSScrapArray@VNiPoint3@@@@AEBVNiPoint3@@AEBVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 13.1)
// sub_141573b20: rotates (if matrix != identity) and translates an array of 3-float vertices in place
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420ced98[];

namespace {
struct Vec3Array {
    void* pad0;
    float* data;
    uint64_t pad10;
    uint32_t size;
};
}  // namespace

extern "C" void sub_141573b20(void* context /* src: GUESS (low) */, Vec3Array* vertices /* src: GUESS (medium) */, const float* translation /* src: GUESS (medium) */, const float* rotation /* src: GUESS (medium) */) {
    (void)context;
    // Identity matrix is a shared global; skip the rotation pass when it is passed.
    if (rotation != NiMatrix3_IDENTITY) {
        uint32_t i = 0;  // src: GUESS (medium)
        if (vertices->size <= 0)
            return;
        do {
            u64 vertexIndex = i++;  // src: GUESS (medium)
            float* vertex = vertices->data + vertexIndex * 3;  // src: GUESS (medium)
            float x = vertex[0];  // src: GUESS (medium)
            float y = vertex[1];  // src: GUESS (medium)
            float z = vertex[2];  // src: GUESS (medium)
            float nx = x * rotation[0] + y * rotation[1] + z * rotation[2];  // src: GUESS (medium)
            float ny = x * rotation[3] + y * rotation[4] + z * rotation[5];  // src: GUESS (medium)
            float nz = x * rotation[6] + y * rotation[7] + z * rotation[8];  // src: GUESS (medium)
            vertex[0] = nx;
            vertex[1] = ny;
            vertex[2] = nz;
        } while (i < vertices->size);
    }

    uint32_t j = 0;  // src: GUESS (medium)
    if (vertices->size > 0) {
        do {
            float* vertex = vertices->data + (uint64_t)j * 3;  // src: GUESS (medium)
            ++j;
            vertex[0] = translation[0] + vertex[0];
            vertex[1] = translation[1] + vertex[1];
            vertex[2] = translation[2] + vertex[2];
        } while (j < vertices->size);
    }
}
