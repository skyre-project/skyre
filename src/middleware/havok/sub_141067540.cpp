// name: bhkCharacterController::SetShapes  // src: GUESS (confidence: medium) (takes over the two collision shapes, rebuilds the phantom for the current one and works out both boxes)
// sub_141067540: refreshes the 2-slot collision shape cache of a1 from a2, rebuilds the box phantom for
// the current shape and recomputes the two world-space bounding boxes (centre / half extents) in Havok scale.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/bhkCharacterControllerCinfo.h"
#include "types/bhkWorldObject.h"
#include "types/bhkRefObject.h"
#include "types/BSBound.h"
#include "types/hkpBoxShape.h"
#include "types/NiRefObject.h"
#include "types/bhkCollisionBox.h"
#include "types/bhkCharacterController.h"
#include "types/BSFadeNode.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_storeK_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_storeK_a0 {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_141067540_desc: the fields this code uses; src: SHAPE (18 accesses, class not known)
struct Struct_141067540_desc {
    unsigned char _pad_0[0x8];
    long long shape;                    // 08  src: GUESS (medium)
    signed char unk10;                  // 10
    unsigned char _pad_11[0x7];
    long long entries;                    // 18  src: GUESS (low)
    int entryCount;                          // 20  src: GUESS (low)
    unsigned int entryCapacityAndFlags;                 // 24  src: GUESS (low)
    unsigned char _pad_28[0x8];
    float unk30;                        // 30
    unsigned int unk34;                 // 34
    unsigned char _pad_38[0x4];
    unsigned int unk3C;  // 3C
    unsigned char _pad_40[0x4];
    float unk44;                        // 44
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned char unk60[0x8];           // 60
};
}

namespace {
// Struct_141067540_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141067540_a2 {
    unsigned char _pad_0[0xA1];
    char createCollisionBox;  // A1  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067540_a2) == 0xA2, "Struct_141067540_a2 layout");
}

namespace {
// Struct_141067540_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141067540_referencedObject {
    unsigned char _pad_0[0x38];
    int childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067540_referencedObject) == 0x3C, "Struct_141067540_referencedObject layout");
}

namespace {
struct Struct_141067540_e2;
}
namespace {
// Struct_141067540_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067540_e {
    unsigned char _pad_0[0x10];
    Struct_141067540_e2* unk10;  // 10
};
static_assert(sizeof(Struct_141067540_e) == 0x18, "Struct_141067540_e layout");
}

namespace {
// Struct_141067540_l: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067540_l {
    unsigned char _pad_0[0x30];
    char* children;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067540_l) == 0x38, "Struct_141067540_l layout");
}

namespace {
// Struct_141067540_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067540_rb {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067540_rb) == 0x1C, "Struct_141067540_rb layout");
}

namespace {
// Struct_141067540_e2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141067540_e2 {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int collisionLayer;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141067540_e2) == 0x28, "Struct_141067540_e2 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325a850[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" int DAT_1433376c8;
extern "C" int DAT_143337898;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1419ba490[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ced78;
extern "C" float DAT_1420ced7c;
extern "C" float DAT_1420ced80;
static const float kSqrt2 = 1.41421354f;  // not in initdata: value read from the exe
extern "C" float DAT_1418e0cd0;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1420c288c;
extern "C" float DAT_1417f423c;
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
extern "C" char vtbl_141a7f948[];

extern "C" char* bhkCharacterController_GetCurrentShape(char* self);  // 14106a2c0
extern "C" void sub_141067bd0(char* a1, char* refObject, char* a3);
extern "C" long long BSBound_Find(BSFadeNode* apObject);  // 140ff19f0
extern "C" char* hkpBoxShape_ctor(hkpBoxShape* self, const __m128* halfExtents, float radius);  // 140b36fe0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkCollisionBox_InitCharController(bhkCollisionBox* self, void* a2, void* controller);  // 1410c92d0

namespace {
inline void setRef(char** slot, char* nw) {
    char* old = *slot;
    if (old == nw) return;
    if (nw) _InterlockedIncrement((volatile long*)&((NiRefObject*)nw)->_refCount);
    *slot = nw;
    if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
        ((NiRefObject*)old)->DeleteThis();
}
inline void storeK(char* p, __m128 v) {
    float k = kFloat_69p99125;
    float x = _mm_cvtss_f32(v) * k;
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) * k;
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa)) * k;
    *(float*)(p + 0) = x;
    ((Struct_storeK_a0*)p)->unk04 = y;
    ((Struct_storeK_a0*)p)->unk08 = z;
}
typedef void (*Vf10)(char*, char*, int);
typedef void (*Vf38)(char*, void*, float, void*);
typedef void* (*Alloc8)(void*, int);
typedef void (*Free20)(void*, void*, unsigned);
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned sub_141067540(bhkCharacterController* controller /* src: GUESS (medium) */, bhkCharacterControllerCinfo* cinfo /* src: GUESS (low) */) {
    unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x36;
    alignas(16) char tmp0[16];
    for (unsigned i = 0; i < 2; ++i)
        setRef(ARRAY_ELEMENT(char*, (&controller->shapes[0]), i), ((char**)(&cinfo->shapes[0]))[(int64_t)(int)i]);
    int slot = 0;
    if ((int64_t)cinfo->niShape == 0) slot = *(int*)&cinfo->unk58;
    if (controller->currentShapeIndex != slot && slot < 2 && ((int64_t*)(&controller->shapes[0]))[(int64_t)slot] != 0) {
        controller->currentShapeIndex = slot;
        (*(Vf10*)(*(char**)controller + 0x10))((char*)controller, tmp0, 0);
        char* r = bhkCharacterController_GetCurrentShape((char*)controller);
        sub_141067bd0((char*)controller, r, tmp0);
    }
    float cur = ((float (*)(bhkCharacterControllerCinfo*))(*(const bhkCharacterControllerCinfo_vtbl**)cinfo)->GetContactAngleSensitivityImpl)(cinfo);
    if (cur < controller->radius) ((bhkCharacterControllerCinfo*)cinfo)->SetContactAngleSensitivityImpl();
    if (((Struct_141067540_a2*)cinfo)->createCollisionBox) {
        alignas(16) char desc[0x70];  // rbp-0x80 .. rbp-0x10
        alignas(16) char tmp1[0x68];
        *(int64_t*)&((Struct_141067540_desc*)desc)->entries = 0;
        *(int*)(desc + 0x20) = 0;
        *(unsigned*)(desc + 0x24) = 0x80000000;
        *(char*)(desc + 0x10) = 2;
        *(int64_t*)(desc + 0x34) = 0;
        *(int64_t*)(desc + 0x3c) = 0;
        *(int64_t*)(desc + 0x48) = 0;
        *(int64_t*)(desc + 0x50) = 0;
        *(int64_t*)(desc + 0x58) = 0x3f800000;
        *(float*)(desc + 0x30) = 1.0f;
        *(float*)(desc + 0x44) = 1.0f;
        *(__m128*)&((Struct_141067540_desc*)desc)->unk60[0] = _mm_setzero_ps();
        *(unsigned*)(desc + 0x00) = (cinfo->colFilter & 0xffffff80u) | 0x23;
        *(int64_t*)(desc + 0x08) = 0;
        BSFadeNode* shapeSrc = (BSFadeNode*)(char*)cinfo->object;
        float shapeRadius;
        if (shapeSrc) {
            shapeRadius = shapeSrc->worldBound.radius;
        } else {
            (*(Vf10*)(*(char**)controller + 0x10))((char*)controller, tmp1, 0);
            shapeRadius = kFloat_1_copy10;
            shapeSrc = (BSFadeNode*)(char*)cinfo->object;
        }
        if (!(shapeRadius > 0.0f)) shapeRadius = kFloat_1_copy10;
        float hx = g_Explosion_TestExplosionUnderWater_float;
        float hy = g_Explosion_TestExplosionUnderWater_float_2;
        float hz = g_Explosion_TestExplosionUnderWater_float_3;
        BSBound* ext = (BSBound*)BSBound_Find(shapeSrc);
        if (ext) {
            float s = *(float*)&cinfo->scale;
            hz = (s * ext->extents.z) * kSqrt2;
            hx = (s * ext->extents.x) * kSqrt2;
            hy = shapeRadius * kFloat_0p7071068;
        }
        alignas(16) __m128 he = _mm_set_ps(0.0f, hz * kFloat_0p0142875, hy * kFloat_0p0142875, hx * kFloat_0p0142875);
        hkMemoryRouter* blk = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = blk->heap;
        hkpBoxShape* mem = (hkpBoxShape*)(*(Alloc8*)(*(char**)heap + 8))(heap, 0x40);
        mem->memSizeAndFlags = 0x40;
        char* shape = hkpBoxShape_ctor(mem, &he, hkConvexShapeDefaultRadius);
        *(char**)&((Struct_141067540_desc*)desc)->shape = shape;
        if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        bhkCollisionBox* obj = (bhkCollisionBox*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x40, 0x10, true);
        if (obj) {
            obj->Construct();
            *(void**)obj = vtbl_1418272c0;
            ++bhkPhantom_iCount;
            *(void**)obj = vtbl_1418286a8;
            ++bhkShapePhantom_iCount;
            obj->phantomFlags = 0;
            *(void**)obj = vtbl_141828848;
            ++bhkSimpleShapePhantom_iCount;
            obj->phantomFlags = 0;
            *(void**)obj = vtbl_141a7f948;
            bhkCollisionBox_InitCharController(obj, desc, controller);
        }
        setRef((char**)&controller->collisionBox, (char*)obj);
        ((Struct_141067540_desc*)desc)->entryCount = 0;
        if ((int)*(unsigned*)&((Struct_141067540_desc*)desc)->entryCapacityAndFlags >= 0)
            (*(Free20*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, *(void**)&((Struct_141067540_desc*)desc)->entries,
                                                                           (*(unsigned*)&((Struct_141067540_desc*)desc)->entryCapacityAndFlags & 0x3fffffff) * 8);
    }
    alignas(16) __m128 boundsPair[2];
    alignas(16) __m128 box[2];
    alignas(16) __m128 tmpBox[2];
    __m128 mn = *(__m128*)kVec4_Zero_copy2;
    __m128 mx = mn;
    boundsPair[0] = mn;
    boundsPair[1] = mn;
    bhkRefObject* rs = (bhkRefObject*)bhkCharacterController_GetCurrentShape((char*)controller);
    if (rs) {
        Struct_141067540_rb* rb = (Struct_141067540_rb*)rs->referencedObject;
        if (rb) {
            (*(Vf38*)(*(char**)rb + 0x38))((char*)rb, hkTransformIdentity, 0.0f, boundsPair);
            if ((char)controller->hasBumper != 0 && rb->shapeType == 9) {
                int64_t cnt = ((Struct_141067540_referencedObject*)rs->referencedObject)->childCount;
                int64_t off = 0;
                for (; cnt > 0; --cnt, off += 0x20) {
                    Struct_141067540_l* l = (Struct_141067540_l*)rs->referencedObject;
                    if (!l) continue;
                    Struct_141067540_e* e = (Struct_141067540_e*)*(char**)(off + l->children);
                    if (!e) continue;
                    Struct_141067540_e2* e2 = e->unk10;
                    if (!e2) continue;
                    char* sh = (char*)e2->shape;
                    if (!sh) continue;
                    if (e2->collisionLayer == g_bhkCollisionFilter_isCollisionEnabled_7c720_data) continue;
                    (*(Vf38*)(*(char**)sh + 0x38))(sh, hkTransformIdentity, 0.0f, tmpBox);
                    mn = _mm_min_ps(mn, tmpBox[0]);
                    mx = _mm_max_ps(mx, tmpBox[1]);
                }
            } else {
                mn = boundsPair[0];
                mx = boundsPair[1];
            }
        }
    }
    __m128 H = *(__m128*)hkQuadRealHalf;
    __m128 c1 = _mm_add_ps(mx, mn);
    __m128 e1 = _mm_mul_ps(_mm_sub_ps(mx, mn), H);
    c1 = _mm_add_ps(_mm_mul_ps(c1, H), *(__m128*)&controller->direction);
    storeK((char*)&controller->collisionBound.center.x, c1);
    storeK((char*)&controller->collisionBound.extents.x, e1);
    __m128 lo = boundsPair[0], hi = boundsPair[1];
    __m128 c2 = _mm_add_ps(hi, lo);
    __m128 e2v = _mm_mul_ps(_mm_sub_ps(hi, lo), H);
    c2 = _mm_add_ps(_mm_mul_ps(c2, H), *(__m128*)&controller->direction);
    storeK((char*)&controller->bumperCollisionBound.center.x, c2);
    storeK((char*)&controller->bumperCollisionBound.extents.x, e2v);
    core1_tlsAllocTag = savedTag;
    return savedTag;
}
