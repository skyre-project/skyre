// name: NiCollisionUtils::TriToBndVolTestIntersect  // src: FO4_PDB (matched by reading the code, confidence: high: tests world triangles of one object against the other's bounding volume, sets the hit flag; FO4 PDB signature agrees)
// sub_140f24da0: selects a record pair, runs setup + vfunc, loops entries via sub_140f241c0/25dc0/23d90.
#include "types/CollisionBvhNode.h"
#include "types/Struct_140f20b20.h"
#include "types/NiCollisionRecord.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140f24da0_recordB_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24da0_recordB_2 {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x10];          // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x14];          // 8C  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f24da0_recordB_2) == 0xA8, "Struct_140f24da0_recordB_2 layout");
}

namespace {
// Struct_140f24da0_recordB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24da0_recordB {
    unsigned char _pad_0[0x40];
    char* selected;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x54];
    int unk9C;  // 9C
};
static_assert(sizeof(Struct_140f24da0_recordB) == 0xA0, "Struct_140f24da0_recordB layout");
}

namespace {
// Struct_140f24da0_setupBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24da0_setupBlock {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
static_assert(sizeof(Struct_140f24da0_setupBlock) == 0x24, "Struct_140f24da0_setupBlock layout");
}

namespace {
// Struct_140f24da0_recordA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24da0_recordA {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f24da0_recordA) == 0xA8, "Struct_140f24da0_recordA layout");
}

namespace {
// Struct_140f24da0_selected: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f24da0_selected {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0xC];           // 24  src: SHAPE (embedded object: address only)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x2C];
    void* worldVertices;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0xC];
    unsigned short count;  // 74  src: GUESS (low)
    unsigned char _pad_76[0x2];
};
static_assert(sizeof(Struct_140f24da0_selected) == 0x78, "Struct_140f24da0_selected layout");
}

// Opaque_140f24da0_entryA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24da0_entryA;

// Opaque_140f24da0_entryB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24da0_entryB;

// Opaque_140f24da0_entryC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24da0_entryC;

namespace {
// Struct_140f24da0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f24da0_other {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0xC];           // 24
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* modelBound;                        // 38  src: GUESS (medium)
    void* vfuncObj;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140f24da0_other) == 0x48, "Struct_140f24da0_other layout");
}

extern "C" void NiCollisionData_CreateWorldVertices(void* self);  // 140f23900
extern "C" void NiCollisionData_UpdateWorldVertices(void* self);  // 140f23910
extern "C" unsigned int NiCollisionData_TestCollisionProcessing(char* a, char* b, char* c);  // 140f23d90
extern "C" bool NiCollisionData_GetWorldTriangle();  // 140f241c0
extern "C" bool NiBoundingVolume_TestTriIntersect(float, char*, char*, void*, void*, void*, char*);  // 140f25dc0

extern "C" char sub_140f24da0(float radius /* src: GUESS (low) */, NiCollisionRecord* recordA /* src: GUESS (low) */, Struct_140f24da0_recordB* recordB /* src: GUESS (low) */, Struct_140f20b20* hitFlag /* src: GUESS (medium) */) {
    Struct_140f24da0_selected* selected;  // src: GUESS (low)
    Struct_140f24da0_other* other;  // src: GUESS (low)
    char setupBlock[0x34];  // src: GUESS (medium)
    Opaque_140f24da0_entryA* entryA;  // src: GUESS (low)
    Opaque_140f24da0_entryB* entryB;  // src: GUESS (low)
    Opaque_140f24da0_entryC* entryC;  // src: GUESS (low)
    // Copy the setup block from whichever record has the smaller count at +0x34.
    if (recordA->bvhRoot->unk34 <= 1u) {
        selected = (Struct_140f24da0_selected*)recordA->bvhRoot;
        other = (Struct_140f24da0_other*)recordB->selected;
        _mm_storeu_si128((__m128i*)(setupBlock + 0x00), _mm_loadu_si128((const __m128i*)((Struct_140f24da0_recordB_2*)recordB)->unk7C));
        _mm_storeu_si128((__m128i*)(setupBlock + 0x10), _mm_loadu_si128((const __m128i*)((Struct_140f24da0_recordB_2*)recordB)->unk8C));
        ((Struct_140f24da0_setupBlock*)setupBlock)->unk20 = recordB->unk9C;
        _mm_storeu_si128((__m128i*)(setupBlock + 0x24), _mm_loadu_si128((const __m128i*)((Struct_140f24da0_recordB_2*)recordB)->unkA0));
    } else {
        selected = (Struct_140f24da0_selected*)recordB->selected;
        other = (Struct_140f24da0_other*)recordA->bvhRoot;
        _mm_storeu_si128((__m128i*)(setupBlock + 0x00), _mm_loadu_si128((const __m128i*)&recordA->unk7C));
        _mm_storeu_si128((__m128i*)(setupBlock + 0x10), _mm_loadu_si128((const __m128i*)&recordA->unk8C));
        ((Struct_140f24da0_setupBlock*)setupBlock)->unk20 = recordA->unk9C;
        _mm_storeu_si128((__m128i*)(setupBlock + 0x24), _mm_loadu_si128((const __m128i*)((Struct_140f24da0_recordA*)recordA)->unkA0));
    }
    if (!other->modelBound)
        return 0;
    // Lazily initialise the selected record before use when its slot at +0x60 is empty.
    if (!selected->worldVertices)
        NiCollisionData_CreateWorldVertices(selected);
    NiCollisionData_UpdateWorldVertices(selected);
    char* vfuncObj = (char*)other->vfuncObj;  // src: GUESS (low)
    // Virtual slot 0x28 on vfuncObj: prepares the setup block for the query.
    (*(void (**)(void*, void*, void*))(*(char**)vfuncObj + 0x28))(vfuncObj, other->modelBound, setupBlock);
    unsigned short count = selected->count;  // src: GUESS (low)
    unsigned short index = 0;  // src: GUESS (low)
    if (index >= count)
        return 0;
    for (;;) {
        if (((bool (*)(char*, unsigned short, void**, void**, void**))NiCollisionData_GetWorldTriangle)((char*)selected, index, (void**)&entryA, (void**)&entryB, (void**)&entryC)) {
            if (NiBoundingVolume_TestTriIntersect(radius, vfuncObj, (char*)&other->unk24, entryA, entryB, entryC, (char*)&selected->unk24)) {
                hitFlag->hasCollision = 1;
                if (NiCollisionData_TestCollisionProcessing((char*)selected, (char*)(size_t)selected->unk30, (char*)(size_t)other->unk30) == 1)
                    return 1;
            }
        }
        if ((unsigned short)++index >= count)
            return 0;
    }
}
