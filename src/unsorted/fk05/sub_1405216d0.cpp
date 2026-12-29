// name: CreateQuadTriShape  // src: GUESS (confidence: medium) (builds 4 verts and 2 triangles from width/height, optional normals/colors, passes to sub_141017bb0 a)
// sub_1405216d0: builds a 4-vertex, 2-triangle quad with optional normals and colors via sub_141017bb0
#include "types/BSTriShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" __m128 DAT_141829440;
extern "C" float DAT_1420b3498;
extern "C" float DAT_1420b349c;
extern "C" float DAT_1420b34a0;

extern "C" BSTriShape* BSTriShape_Create(
    int a1,
    const void* a2,
    unsigned a3,
    long long a4,
    long long a5,
    long long a6,
    long long a7,
    long long a8,
    long long a9,
    long long a10,
    long long a11,
    int* a12,
    long long a13,
    long long a14,
    long long a15);

namespace {
struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};
}  // namespace

extern "C" BSTriShape* sub_1405216d0(float width /* src: GUESS (medium) */, float height /* src: GUESS (medium) */, unsigned int uvTile /* src: GUESS (medium) */, bool hasNormals /* src: GUESS (medium) */, bool hasColors /* src: GUESS (medium) */) {
    TagScope scope(0x24);

    float verts[12];
    verts[0] = width * 0.5f;
    verts[1] = height * 0.5f;
    verts[2] = 0.0f;
    verts[3] = width * -0.5f;
    verts[4] = height * 0.5f;
    verts[5] = 0.0f;
    verts[6] = width * -0.5f;
    verts[7] = height * -0.5f;
    verts[8] = 0.0f;
    verts[9] = width * 0.5f;
    verts[10] = height * -0.5f;
    verts[11] = 0.0f;

    unsigned short indices[6] = {0, 1, 2, 0, 2, 3};

    float normals[12] = {};
    if (hasNormals) {
        float nx = g_CreateQuadTriShape_float;
        float ny = g_CreateQuadTriShape_float_2;
        float nz = g_CreateQuadTriShape_float_3;
        normals[0] = nx;
        normals[1] = ny;
        normals[2] = nz;
        normals[3] = nx;
        normals[4] = ny;
        normals[5] = nz;
        normals[6] = nx;
        normals[7] = ny;
        normals[8] = nz;
        normals[9] = nx;
        normals[10] = ny;
        normals[11] = nz;
    }

    __m128 colors[4] = {};
    if (hasColors) {
        __m128 c = kVec4_1;
        colors[0] = c;
        colors[1] = c;
        colors[2] = c;
        colors[3] = c;
    }

    float uvScale = uvTile;
    float uvs[8];
    uvs[0] = uvScale;
    uvs[1] = 0.0f;
    uvs[2] = 0.0f;
    uvs[3] = 0.0f;
    uvs[4] = 0.0f;
    uvs[5] = uvScale;
    uvs[6] = uvScale;
    uvs[7] = uvScale;

    return BSTriShape_Create(
        2,
        indices,
        4,
        (long long)verts,
        (long long)uvs,
        0,
        hasNormals ? (long long)normals : 0,
        0,
        0,
        hasColors ? (long long)colors : 0,
        0,
        nullptr,
        0,
        0,
        0);
}
