// name: hkgpMesh::removeTrianglesInside  // src: GUESS (confidence: medium) (goes over the triangles of a group and removes those whose centre a tester accepts, or does not when inverted)
// sub_14114cc00: iterates mesh triangle list, transforms centroids, tests containment and removes matching nodes
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14114cc00_v1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14114cc00_v1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14114cc00_v1) == 0x28, "Struct_14114cc00_v1 layout");
}

namespace {
// Struct_14114cc00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114cc00_self {
    unsigned char _pad_0[0x30];
    void* curr;  // 30  src: GUESS (low)
    unsigned char _pad_38[0xD1];
    unsigned char isConvex;  // 109  src: GUESS (low)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_14114cc00_self) == 0x110, "Struct_14114cc00_self layout");
}

extern "C" void hkVector4_setTransformedPos_a71c0(__m128* out, const __m128* mat, const __m128* in);  // 140aa71c0
extern "C" void hkgpMesh_locate(void* mesh, const __m128* pos, void* ctx, bool flag);  // 141142d30
extern "C" void hkgpMesh_removeTriangle(void* self, void* node);  // 141147d10
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" __m128 DAT_1419eb2f0;
extern "C" __m128i DAT_1419ba670;
extern "C" __m128 DAT_14333ae30;
extern "C" int DAT_14333ae40;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct Node {
    Node* next;
    void* pad08;
    Struct_14114cc00_v1* v0;
    Struct_14114cc00_v1* v1;
    Struct_14114cc00_v1* v2;
    void* pad28[5];
    int group;
};

struct alignas(16) QueryCtx {
    __m128i pad0[3];
    __m128i pad3;
    int val70;
    bool hit;
    int val78;
    __m128 bound;
};
}  // namespace

struct Opaque_14114cc00_tester;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_14114cc00(Struct_14114cc00_self* self, int group, const __m128* transform, Opaque_14114cc00_tester* tester, bool invert) {
    Node* curr = (Node*)self->curr;
    if (curr) {
        do {
            Node* next = curr->next;
            if (curr->group == group) {
                __m128 sum = _mm_add_ps(*(__m128*)(curr->v1)->unk20, *(__m128*)(curr->v0)->unk20);
                __m128 center = _mm_mul_ps(_mm_add_ps(*(__m128*)(curr->v2)->unk20, sum), kVec4_OneThird);
                hkVector4_setTransformedPos_a71c0(&center, transform, &center);

                QueryCtx ctx;
                __m128i z = kVec4_Zero_copy2;
                ctx.pad0[0] = z;
                ctx.pad0[1] = z;
                ctx.pad0[2] = z;
                ctx.val70 = 0x7F7FFFEE;
                ctx.hit = false;
                ctx.val78 = 0;

                if (hkgpMeshBase_Edge_null_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&hkgpMeshBase_Edge_null_guard);
                    if (hkgpMeshBase_Edge_null_guard == -1) {
                        *(uint64_t*)&hkgpMeshBase_Edge_null_e = 0;
                        *((uint32_t*)&hkgpMeshBase_Edge_null_e + 2) = 0;
                        crt_Init_thread_footer(&hkgpMeshBase_Edge_null_guard);
                    }
                }
                ctx.bound = hkgpMeshBase_Edge_null_e;

                hkgpMesh_locate(tester, &center, &ctx, true);
                if (ctx.hit == invert) {
                    hkgpMesh_removeTriangle(self, curr);
                }
            }
            curr = next;
        } while (curr);
        self->isConvex = 0;
    } else {
        self->isConvex = 0;
    }
}
