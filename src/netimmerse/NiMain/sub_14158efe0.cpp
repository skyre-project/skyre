// name: BSNiTriShapeConstructor::AddTriangles  // src: GUESS (confidence: medium) (the second overload: appends triangles to the constructor's shape and flushes when full)
// sub_14158efe0: Geometry batch append with overflow flush
#include "types/NiRefObject.h"
#include "types/Struct_14158ed40.h"
#include "types/BSShaderResourceManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158efe0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158efe0_vtbl {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14158efe0_vtbl) == 0x140, "Struct_14158efe0_vtbl layout");
}

namespace {
// Struct_14158efe0_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158efe0_vtbl_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14158efe0_vtbl_2) == 0x10, "Struct_14158efe0_vtbl_2 layout");
}

typedef unsigned long long u64;

extern "C" void* DAT_14331d7c0;
extern "C" unsigned long long BSNiTriShapeConstructor_CreateGeometry(void* a1);  // 14158f1e0

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct Vec3 {
    unsigned int x, y, z;
};

struct Batch {
    unsigned int vertCount;
    unsigned int idxCount;
    Vec3* verts;
    __m128* attrs;
    unsigned short* indices;
};

template <typename T>
struct Array {
    void* pad0;
    T* data;
    void* pad10;
    unsigned int size;
};

}  // namespace

extern "C" void sub_14158efe0(
    Batch* batch /* src: GUESS (medium) */,
    Array<Vec3>* posArr /* src: GUESS (medium) */,
    Array<__m128>* attrArr /* src: GUESS (medium) */,
    Array<unsigned short>* idxArr /* src: GUESS (medium) */) {
    // Batch would overflow 16-bit vertex indices or the index budget: flush the shape's property
    if (batch->vertCount + posArr->size > 0xFFFF ||
        idxArr->size + batch->idxCount > 0x2FFFD) {
        Struct_14158ed40* shape = (Struct_14158ed40*)BSNiTriShapeConstructor_CreateGeometry(&batch->vertCount);  // src: GUESS (medium) [retyped shape -> Struct_14158ed40: GUESS (confidence: low), read off the code]
        if (shape) {
            BSShaderResourceManager* propMgr = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
            RefObj* prop = ((RefObj * (*)(void*, bool))(*(BSShaderResourceManager_vtbl**)(propMgr))->vf20)(propMgr, true);  // src: GUESS (medium)
            if (prop) {
                (*(void (**)(RefObj*, u64))((Struct_14158efe0_vtbl*)prop->vtbl)->unk138)(prop, (u64)shape);
            }
            RefObj* old = (RefObj*)shape->shaderProperty;  // src: GUESS (medium)
            if (old != prop) {
                if (prop)
                    _InterlockedIncrement(&prop->refCount);
                shape->shaderProperty = prop;
                if (old) {
                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((NiRefObject*)old)->DeleteThis();
                    }
                }
            }
        }
    }

    // Append indices, rebased onto the current vertex count
    unsigned int idxIndex = 0;  // src: GUESS (high)
    if (idxArr->size > 0) {
        do {
            unsigned int idx = idxIndex++;  // src: GUESS (medium)
            unsigned short val = idxArr->data[idx] + (unsigned short)batch->vertCount;  // src: GUESS (medium)
            batch->indices[batch->idxCount] = val;
            batch->idxCount++;
        } while (idxIndex < idxArr->size);
    }

    // Append positions and their attributes in lockstep
    unsigned int posIndex = 0;  // src: GUESS (high)
    if (posArr->size > 0) {
        do {
            unsigned int curV = posIndex++;  // src: GUESS (medium)
            batch->verts[batch->vertCount] = posArr->data[curV];
            _mm_storeu_ps((float*)&batch->attrs[batch->vertCount], _mm_loadu_ps((const float*)&attrArr->data[curV]));
            batch->vertCount++;
        } while (posIndex < posArr->size);
    }
}
