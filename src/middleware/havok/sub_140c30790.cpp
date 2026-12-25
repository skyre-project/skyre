// name: hkPredGskfAgent3::getFatCapsuleDistance  // src: GUESS (confidence: medium) (only caller hkPredGskfAgent3::process sub_140c2fc10: separating distance with the capsule bodies made fat)
// Copies the agent3 process input (0x90 bytes: bodies, inputs, aTb, distAtT1, linear time info), replaces each
// capsule body (a3[0xb] bits 1/2) in the COPY by a temp fat capsule (radius + sub_140b42a40 + 0.002, TLS
// hkMemoryRouter temp allocator), builds a fresh GSK cache (sub_140c95760 with the ORIGINAL aTb at a1+0x30), runs
// the GSK (sub_140c2f850) and returns the separating distance (w of the normal). Temp capsules are released after.
// Written from the retail asm (633 bytes).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140c2fc10.h"
#include <windows.h>
#include <xmmintrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c30790_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c30790_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c30790_a1) == 0x88, "Struct_140c30790_a1 layout");
}

namespace {
// Struct_140c30790_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30790_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c30790_mem) == 0xA, "Struct_140c30790_mem layout");
}

namespace {
// Struct_140c30790_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30790_shape {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c30790_shape) == 0x48, "Struct_140c30790_shape layout");
}

extern "C" unsigned int DAT_14325a844;  // hkMemoryRouter TLS index

extern "C" float** hkPredGskAgent3_sepNormal(float*** a1, int64_t a2, unsigned char* a3, __m128* a4);  // 140c2f850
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

extern "C" float sub_140c30790(Struct_140c2fc10* a1, char* a2, unsigned char* a3) {
    InputCopy c;
    c.m60 = *(__m128*)((Struct_140c30790_a1*)a1)->unk60;
    c.m30 = *(__m128*)((Struct_140c30790_a1*)a1)->unk30;
    c.m40 = *(__m128*)((Struct_140c30790_a1*)a1)->unk40;
    c.m50 = *(__m128*)((Struct_140c30790_a1*)a1)->unk50;
    c.q[0] = (char*)a1->unk00;
    c.q[1] = (char*)a1->unk08;
    c.q[2] = (char*)a1->unk10;
    c.q[3] = (char*)a1->unk18;
    c.q[4] = (char*)a1->unk20;
    c.f70 = a1->unk70;
    c.m80 = *(__m128*)((Struct_140c30790_a1*)a1)->unk80;
    unsigned char fl = a3[0xb];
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
            Struct_140c30790_mem* mem = (Struct_140c30790_mem*)(char*)alloc->blockAlloc(0x50);
            mem->unk08 = 0x50;
            float r = shape->unk20;
            r = (hkpCylinderShape_GetCylRadius((char*)shape) + r) + 0.002f;
            void* cap = hkpCapsuleShape_ctor_3b6e0(mem, (const __m128*)&shape->unk30, (const __m128*)&shape->unk40, r);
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
    hkpGskCache_init(t.entry, *(long long*)c.q[0], *(void**)c.q[1], ((Struct_140c30790_a1*)a1)->unk30);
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
