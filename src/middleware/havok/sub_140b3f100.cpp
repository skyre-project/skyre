// name: hkpRayHitCollector::shapeKeysFromCdBody  // src: LE_MAP (?shapeKeysFromCdBody@hkpRayHitCollector@@SAHPAIHABVhkpCdBody@@@Z, grow rv6 G1)
// Lists the keys that lead from the body's shape down to a child shape, and kNoShapeKey at the end. Returns how many entries.
#include "havok_shapes.h"

extern "C" int sub_140b3f100(unsigned int* keys, int maxKeys, const hkpCdBody* body) {
    constexpr int kMaxDepth = 8;
    const hkpCdBody* path[kMaxDepth];
    int depth = 0;
    for (; body->parent; body = body->parent) path[depth++] = body;

    int count = 0;
    while (depth > 0 && count < maxKeys - 1) keys[count++] = path[--depth]->shapeKey;
    keys[count] = havok::kNoShapeKey;
    return count + 1;
}
