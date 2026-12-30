// name: hkPredGskfAgent3::getFatCapsuleDistance  // src: GUESS (confidence: medium) (only caller hkPredGskfAgent3::process sub_140c2fc10: separating distance with the capsule bodies made fat)
// Copies the agent3 process input (0x90 bytes: bodies, inputs, aTb, distAtT1, linear time info), replaces each
// capsule body (a3[0xb] bits 1/2) in the COPY by a temp fat capsule (radius + sub_140b42a40 + 0.002, TLS
// hkMemoryRouter temp allocator), builds a fresh GSK cache (sub_140c95760 with the ORIGINAL aTb at a1+0x30), runs
// the GSK (sub_140c2f850) and returns the separating distance (w of the normal). Temp capsules are released after.
// Written from the retail asm (633 bytes).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140c2fc10.h"
#include "types/hkpCapsuleShape.h"
#include <windows.h>
#include <xmmintrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c30790_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c30790_a1 {
    unsigned char _pad_0[0x30];
    unsigned char rotationRowX[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationRowY[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationRowZ[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char translation[0x20];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c30790_a1) == 0x88, "Struct_140c30790_a1 layout");
}

// hkpCapsuleShape in sub_140c30790: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140c30790_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30790_shape {
    unsigned char _pad_0[0x20];
    float convexRadius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30790_shape) == 0x48, "Struct_140c30790_shape layout");
}

extern "C" unsigned int DAT_14325a844;  // hkMemoryRouter TLS index

extern "C" float** hkPredGskAgent3_sepNormal(float*** self, int64_t a2, unsigned char* cache, __m128* contactOut);  // 140c2f850
extern "C" void hkpGskCache_init(void* a, long long b, void* c, void* d);  // 140c95760
extern "C" float hkpCylinderShape_GetCylRadius(char* a);  // 140b42a40
extern "C" void* hkpCapsuleShape_ctor_3b6e0(void* self, const __m128* vertexA, const __m128* vertexB, float radius);  // 140b3b6e0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770

namespace {

struct CdBody {  // hkpCdBody, 0x20
    void* shape;
    unsigned key;
    unsigned pad;
    void* motion;
    CdBody* parent;
};

struct InputCopy {  // retail rsp+0x70..+0x100
    char* q[5];
    char pad28[8];
    __m128 m30, m40, m50, m60;
    float f70;
    char pad74[0xc];
    __m128 m80;
};
static_assert(sizeof(InputCopy) == 0x90, "agent3 input copy");

struct GskTemp {  // retail rsp+0x40..+0x70: the cache at +0x48 and the normal output at +0x60
    char pad[8];
    unsigned char entry[0x18];
    __m128 out;
};
static_assert(offsetof(GskTemp, out) == 0x20, "gsk temp");

}  // namespace

extern "C" float sub_140c30790(Struct_140c2fc10* fatPair /* src: GUESS (medium) */, char* a2, unsigned char* agentState /* src: GUESS (medium) */) {
    InputCopy c;
    c.m60 = *(__m128*)((Struct_140c30790_a1*)fatPair)->translation;
    c.m30 = *(__m128*)((Struct_140c30790_a1*)fatPair)->rotationRowX;
    c.m40 = *(__m128*)((Struct_140c30790_a1*)fatPair)->rotationRowY;
    c.m50 = *(__m128*)((Struct_140c30790_a1*)fatPair)->rotationRowZ;
    c.q[0] = (char*)fatPair->bodyA;
    c.q[1] = (char*)fatPair->bodyB;
    c.q[2] = (char*)fatPair->unk10;
    c.q[3] = (char*)fatPair->collisionInput;
    c.q[4] = (char*)fatPair->contactManager;
    c.f70 = fatPair->unk70;
    c.m80 = *(__m128*)((Struct_140c30790_a1*)fatPair)->unk80;
    unsigned char fl = agentState[0xb];
    int capsule[2] = {fl & 1, fl & 2};
    CdBody** slots[2] = {(CdBody**)&c.q[0], (CdBody**)&c.q[1]};
    CdBody* saved[2] = {0, 0};
    CdBody entries[2];
    for (int i = 0; i < 2; ++i) {
        if (capsule[i]) {
            CdBody** slot = slots[i];
            Struct_140c30790_shape* shape = (Struct_140c30790_shape*)(*slot)->shape;
            hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = router->heap;
            hkpCapsuleShape* mem = (hkpCapsuleShape*)(char*)alloc->blockAlloc(0x50);
            mem->memSizeAndFlags = 0x50;
            float r = shape->convexRadius;
            r = (hkpCylinderShape_GetCylRadius((char*)shape) + r) + 0.002f;
            void* cap = hkpCapsuleShape_ctor_3b6e0(mem, (const __m128*)&shape->vertexA, (const __m128*)&shape->vertexB, r);
            CdBody* e = &entries[i];
            if (e) {
                CdBody* b = *slot;
                e->motion = b->motion;
                e->parent = b;
            }
            e->shape = cap;
            e->key = 0xffffffffu;
            saved[i] = *slot;
            *slot = e;
        } else {
            saved[i] = 0;
        }
    }
    GskTemp t;
    hkpGskCache_init(t.entry, *(long long*)c.q[0], *(void**)c.q[1], ((Struct_140c30790_a1*)fatPair)->rotationRowX);
    hkPredGskAgent3_sepNormal((float***)&c, (int64_t)a2, t.entry, &t.out);
    for (int i = 0; i < 2; ++i) {
        CdBody* s = saved[i];
        if (s) {
            CdBody** slot = slots[i];
            hkReferencedObject_RemoveReference((*slot)->shape);
            *slot = s;
        }
    }
    return ((float*)&t.out)[3];
}
