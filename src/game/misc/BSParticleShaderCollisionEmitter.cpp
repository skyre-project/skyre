// BSParticleShaderCollisionEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderCollisionEmitter.h
#include "array_element.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/BSParticleShaderCollisionEmitter.h"
#include <intrin.h>
#include "types/NiNode.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSParticleShaderEmitter;
struct NiTObjectArray;
extern "C" char DAT_1418fb570[];
extern "C" void ReleaseRefCountedPtr_473f0(void* p);  // 1401473f0
extern "C" void* BSParticleShaderEmitter_dtor_355b0(BSParticleShaderEmitter* self);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
namespace {
struct RefHold {
    char* p;  // src: GUESS (medium)
    RefHold(char* q /* src: GUESS (medium) */) : p(q) { _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount); }
    ~RefHold() {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" unsigned int NiTObjectArray_AddFirstEmpty(NiTObjectArray* list /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */);  // 141536550
namespace {
// Struct_141535fb0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141535fb0_node_2 {
    unsigned char _pad_0[0x7C];
    unsigned char rotation[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141535fb0_node_2) == 0x80, "Struct_141535fb0_node_2 layout");
}
namespace {
// Struct_141535fb0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141535fb0_parent {
    unsigned char _pad_0[0xA0];
    unsigned char position[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141535fb0_parent) == 0xA8, "Struct_141535fb0_parent layout");
}
namespace {
// Struct_141535fb0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141535fb0_node {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x68];
    unsigned char position[0x84];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk124;              // 124
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_141535fb0_node) == 0x128, "Struct_141535fb0_node layout");
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" void NiPoint3_Unitize(float* p);
// 1402b6540
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiMatrix3 {
    float m[3][3];
};
}

// sub_1405e1ec0  name: BSParticleShaderCollisionEmitter::`scalar deleting destructor'  // src: LE_MAP (??_GBSParticleShaderCollisionEmitter@@UAEPAXI@Z, matched by vtable slot 0x0 of BSParticleShaderCollisionEmitter)
BSParticleShaderCollisionEmitter* BSParticleShaderCollisionEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e1ec0);
    // reset vtable-like slot to the static table before teardown
    *(void**)&this->objects = NiTArray_NiPointer_NiNode_NiTNewInterface_NiPointer_NiNode_vftable;
    char* arr = (char*)(this->objects.data);  // src: GUESS (medium) (array data pointer)
    if (arr) {
        char* hdr = arr - 8;  // src: GUESS (medium) (count header preceding array data)
        CRT_EHVectorDestructorIterator(arr, 8, *(unsigned long long*)hdr, ReleaseRefCountedPtr_473f0);
        operator_delete_array_sized(hdr, 8 * *(unsigned long long*)hdr + 8);
    }
    NiAVObject* rc = this->targetRoot;
    if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1) {
        rc->DeleteThis();
    }
    BSParticleShaderEmitter_dtor_355b0(this);
    if (flags & 1) {
        operator_delete_sized(this, 0xf00);
    }
    return this;
}

// sub_141535e70  name: BSParticleShaderCollisionEmitter::CollectObjects  // src: LE_MAP (?CollectObjects@BSParticleShaderCollisionEmitter@@UAEXPAVNiAVObject@@GGP6A_NABVBSFixedString@@@Z@Z, matched by vtable slot 0x4 of BSParticleShaderCollisionEmitter)
// Walks node children recursively: ref-counted node visit, optional filter a5, then child dispatch via vtbl+0x20.
void BSParticleShaderCollisionEmitter::CollectObjects(NiAVObject* node /* src: GUESS (medium) */, unsigned short maxDepth /* src: GUESS (medium) */, unsigned short depth /* src: GUESS (medium) */, unsigned char (*filter)(char*) /* src: GUESS (medium) */) {
    SKD_FN(141535e70);
    if (node && (!maxDepth || depth < maxDepth)) {
        NiNode* niNode = node->AsNode();  // src: GUESS (medium)
        if (niNode) {
            if (node->collisionObject) {
                NiNode* visitRef;  // src: GUESS (medium)
                {
                    // hold a ref on the node while it is registered in the emitter's list
                    RefHold hold((char*)niNode);  // src: GUESS (medium)
                    visitRef = niNode;
                    NiTObjectArray_AddFirstEmpty((NiTObjectArray*)&this->objects, &visitRef);
                }
            }
            unsigned char (*filterCopy)(char*) = filter;  // src: GUESS (medium)
            if (!filter || !filter((char*)&niNode->name)) {
                unsigned int i = 0;  // src: GUESS (medium)
                if (niNode->children.freeIdx) {
                    unsigned short childDepth = depth + 1;  // src: GUESS (medium)
                    do {
                        this->CollectObjects((NiAVObject*)(*ARRAY_ELEMENT(char*, niNode->children.data, i)), maxDepth, childDepth, (void*)filterCopy);
                        i = i + 1;
                    } while (i < niNode->children.freeIdx);
                }
            }
        }
    }
}

// sub_141535f80  name: BSParticleShaderCollisionEmitter::GetObjectCount  // src: COMMONLIB (vtable slot 0x5)
unsigned short BSParticleShaderCollisionEmitter::GetObjectCount_141535f80() {
    SKD_FN(141535f80);
    return this->objects.freeIdx;
}

// sub_141535fb0  name: BSParticleShaderCollisionEmitter::Generate  // src: LE_MAP (?Generate@BSParticleShaderCollisionEmitter@@UAE_N_NAAVNiPoint3@@1@Z, matched by vtable slot 0x3 of BSParticleShaderCollisionEmitter)
// sub_141535fb0: samples a random node position and unit direction vector from the node array at +0xEE8
bool BSParticleShaderCollisionEmitter::Generate_141535fb0(void* unused, clib::NiPoint3* outPos__p, clib::NiPoint3* outDir__p) {
    SKD_FN(141535fb0);
    NiPoint3* outPos = (NiPoint3*)outPos__p;
    NiPoint3* outDir = (NiPoint3*)outDir__p;
    (void)unused;
    if (this->objects.freeIdx == 0) {
        return false;
    }

    Struct_141535fb0_node* node;
    do {
        unsigned int r = rand();
        unsigned int idx = r % (unsigned int)(this->objects.freeIdx);
        node = (Struct_141535fb0_node*)((char***)&this->objects.data)[0][idx];
    } while (!node);

    Struct_141535fb0_parent* parent;
    if (node->unk124 != 0 && (parent = (Struct_141535fb0_parent*)node->parent) != nullptr) {
        float t = (float)rand() * 0.000030518509f;
        float invT = 1.0f - t;

        NiPoint3* nodePos = (NiPoint3*)&node->position;
        NiPoint3* parentPos = (NiPoint3*)&parent->position;

        float px = t * nodePos->x + invT * parentPos->x;
        float py = invT * parentPos->y + t * nodePos->y;
        float pz = invT * parentPos->z + t * nodePos->z;

        outPos->x = px;
        outPos->z = pz;
        outPos->y = py;

        float dz = (float)rand() * 0.000061037019f - 1.0f;
        float dx = (float)rand() * 0.000061037019f - 1.0f;
        outDir->z = dz;
        outDir->y = 0.0f;
        outDir->x = dx;

        NiPoint3_Unitize(&outDir->x);

        NiMatrix3* rot = (NiMatrix3*)((Struct_141535fb0_node_2*)node)->rotation;
        float vx = outDir->x;
        float vy = outDir->y;
        float vz = outDir->z;

        float rx = (vy * rot->m[0][1] + vx * rot->m[0][0]) + vz * rot->m[0][2];
        float ry = (vx * rot->m[1][0] + vy * rot->m[1][1]) + vz * rot->m[1][2];
        float rz = (vx * rot->m[2][0] + vy * rot->m[2][1]) + vz * rot->m[2][2];

        outDir->x = rx;
        outDir->y = ry;
        outDir->z = rz;
    } else {
        *outPos = *(NiPoint3*)node->position;

        float dz = (float)rand() * 0.000061037019f - 1.0f;
        float dy = (float)rand() * 0.000061037019f - 1.0f;
        float dx = (float)rand() * 0.000061037019f - 1.0f;
        outDir->y = dy;
        outDir->z = dz;
        outDir->x = dx;

        NiPoint3_Unitize(&outDir->x);
    }

    return true;
}
