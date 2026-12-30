// hkgpMesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpMesh.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkgpMesh.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/Struct_141140bb0.h"
#include <stdint.h>
#include "types/Struct_141140b80.h"

namespace {
// Struct_141151920_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151920_a1 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_141151920_a1) == 0xA, "Struct_141151920_a1 layout");
}
extern "C" void** hkgpMesh_dtor_3ffc0(char* self);  // 14113ffc0
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;
struct ArrData;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);
extern "C" void hkMemUtil_MemMove(void* dst, void* src, int bytes);
namespace {
struct Node141140160 {
    Node141140160* next;
    uint64_t pad[4];
    uint64_t values[3];
};
}
namespace {
struct Node {
    Node* next;
    char pad[0x48];
    int val;
};
}
namespace {
struct Struct_141146130_p;
}
namespace {
// Struct_141146130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141146130_a1 {
    unsigned char _pad_0[0x18];
    Struct_141146130_p* vertexHead;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141146130_a1) == 0x20, "Struct_141146130_a1 layout");
}
namespace {
// Struct_141146130_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141146130_p {
    Struct_141146130_p* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4C];
    unsigned int mark;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_141146130_p) == 0x58, "Struct_141146130_p layout");
}

// sub_141151920  name: hkgpMesh::~hkgpMesh  // src: EXE (RTTI: slot 0 of hkgpMesh's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141151920: flag-gated dispatch on a[8] (or 0x120) through TLS object vtable slot 0x10
char* hkgpMesh::Destruct_141151920(char flags /* src: GUESS (high) */) {
    SKD_FN(141151920);
    hkgpMesh* self = this;
    hkgpMesh_dtor_3ffc0((char*)self);
    if ((flags & 1) == 0)
        return (char*)self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0x120);
        return (char*)self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v = (w == 0xFFFF) ? 0x120u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((char*)self, v);
    return (char*)self;
}

// sub_14112e9b0  name: hkgpMesh::fetchPositions  // src: LE_MAP (?fetchPositions@hkgpMesh@@QBEHAAV?$hkArray@VhkVector4@@UhkContainerHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.1 above the next one)
// Array grow/shift-and-insert on a {data, cap-flags, size} container.
int* hkgpMesh::fetchPositions(void*** alloc /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, int insertCount /* src: GUESS (medium) */) {
    SKD_FN(14112e9b0);
    clib::BSTArray<void>* arr /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    int capacity = (int)arr->pad0C & 0x3FFFFFFF;  // src: GUESS (medium) low 30 bits hold capacity
    s64 index64 = index;  // src: GUESS (medium)
    int newCount = insertCount + (int)arr->capacity - removeCount;  // src: GUESS (medium)
    int tailCount = (int)arr->capacity - index - removeCount;  // src: GUESS (medium)
    if (newCount > capacity) {
        int doubled = 2 * capacity;  // src: GUESS (medium)
        int newCap = newCount;  // src: GUESS (medium)
        if (newCount < doubled)
            newCap = doubled;
        hkArrayUtil_reserve(alloc, arr, newCap, 4);
    }
    hkMemUtil_MemMove(&((unsigned int*)arr->data)[insertCount + index64], &((unsigned int*)arr->data)[index64 + removeCount], 4 * tailCount);
    int* insertPos = (int*)arr->data + index64;  // src: GUESS (medium)
    if (insertCount > 0) {
        long long srcDelta = src - (char*)insertPos;  // src: GUESS (medium)
        int remaining = insertCount;  // src: GUESS (medium)
        do {
            *insertPos = *(int*)((char*)insertPos + srcDelta);
            ++insertPos;
            --remaining;
        } while (remaining);
    }
    arr->capacity = newCount;
    return insertPos;  // src: GUESS (low)
}

// sub_141140160  name: hkgpMesh::isClosedManifold  // src: FO4_PDB (hkgpMesh::isClosedManifold, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141140160: checks whether all nodes in list at +0x30 have non-zero (masked by ~3) entries at +0x28..+0x38
bool hkgpMesh::isClosedManifold() {
    SKD_FN(141140160);
    Struct_141140bb0* self = (Struct_141140bb0*)this;
    for (Node141140160* node = (Node141140160*)self->triangleHead; node; node = node->next) {
        for (int i = 0; i < 3; ++i) {
            if ((node->values[i] & ~3ULL) == 0) {
                return false;
            }
        }
    }
    return true;
}

// sub_141140b80  name: hkgpMesh::countParts  // src: FO4_PDB (hkgpMesh::countParts, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141140b80: returns 1 + max(node->field_50) across singly-linked list at this+0x30
int hkgpMesh::countParts() {
    SKD_FN(141140b80);
    Struct_141140b80* self = (Struct_141140b80*)this;
    Node* cur = (Node*)self->unk30;
    int max_val = -1;
    for (; cur; cur = cur->next) {
        if (cur->val > max_val)
            max_val = cur->val;
    }
    return max_val + 1;
}

// sub_141146130  name: hkgpMesh::setVerticesTag  // src: COMMUNITY (CrashLogger; the code agrees: writes the tag to every element of the mesh list)
// locals: src: GUESS (confidence: high) (named from their use)
// Sets field +0x54 on every node in the singly-linked list rooted at +0x18.
void hkgpMesh::setVerticesTag_46130(uint32_t mark /* src: GUESS (low) */) {
    SKD_FN(141146130);
    Struct_141146130_a1* self = (Struct_141146130_a1*)this;
    for (Struct_141146130_p* p = self->vertexHead; p; p = p->next)
        p->mark = mark;
}
