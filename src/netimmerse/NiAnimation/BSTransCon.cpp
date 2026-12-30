// BSTransCon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTransCon.h
#include "types/BSTransCon.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140221700_unk48_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140221700_unk48_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140221700_unk48_el) == 0x48, "Struct_140221700_unk48_el layout");
}
namespace {
// Struct_140221700_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140221700_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140221700_unk00) == 0x130, "Struct_140221700_unk00 layout");
}
namespace {
// Struct_140221700_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221700_entry {
    Struct_140221700_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140221700_entry) == 0x8, "Struct_140221700_entry layout");
}
namespace {
// Struct_140221700_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221700_self {
    unsigned char _pad_0[0x10];
    unsigned char controllerFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x37];
    Struct_140221700_unk48_el* interpolators;   // 48  src: GUESS (medium)
    void* slots;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140221700_self) == 0x58, "Struct_140221700_self layout");
}
namespace {
// Struct_140221700_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221700_node {
    unsigned char _pad_0[0x6C];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
    float scale;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x78];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140221700_node) == 0xF8, "Struct_140221700_node layout");
}
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" float DAT_141a53380;
extern "C" float DAT_1417f4248;
extern "C" __m128 DAT_1417ed6c0;
extern "C" void SetRotateFromQuaternion(void* self, const void* a2);
// 140221bd0
namespace {
struct TransformData {
    float pos[3];
    float rot[4];
    float scale;
};
}
namespace {
// Struct_140221830_unk48_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140221830_unk48_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140221830_unk48_el) == 0x48, "Struct_140221830_unk48_el layout");
}
namespace {
// Struct_140221830_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140221830_node {
    unsigned char _pad_0[0x6C];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
    float scale;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x78];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140221830_node) == 0xF8, "Struct_140221830_node layout");
}
namespace {
// Struct_140221830_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221830_self {
    unsigned char _pad_0[0x10];
    unsigned char controllerFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x37];
    Struct_140221830_unk48_el* interpolators;   // 48  src: GUESS (medium)
    void* targets;                        // 50  src: GUESS (medium)
    unsigned short count;               // 58  src: GUESS (low)
    unsigned char _pad_5A[0x6];
};
static_assert(sizeof(Struct_140221830_self) == 0x60, "Struct_140221830_self layout");
}

// sub_140221700  name: BSTransCon::UpdateTarget  // src: FO4_PDB (?UpdateTarget@BSTransCon@@QEAAXGM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 6.5)
// sub_140221700: queries a slot's transform via vfunc +0x128 and updates translation, rotation matrix, and scale.
void BSTransCon::UpdateTarget(uint16_t slotIndex /* src: GUESS (medium) */, float deltaTime /* src: GUESS (low) */) {
    SKD_FN(140221700);
    Struct_140221700_self* self /* src: GUESS (medium) */ = (Struct_140221700_self*)this;
    TransformData xform;  // src: GUESS (medium) local transform output of vfunc
    xform.pos[1] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    void** slots = (void**)self->slots;  // src: GUESS (medium) slot node array
    xform.pos[0] = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    _mm_storeu_ps(xform.rot, _mm_loadu_ps((const float*)g_NiQuaternion));
    xform.scale = kFloat_NegMax_copy4;
    xform.pos[2] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;

    Struct_140221700_node* node = (Struct_140221700_node*)slots[slotIndex];  // src: GUESS (medium) target node
    if (!node)
        return;
    if (((node->nodeFlags >> 1) & 1) == 0)
        return;

    Struct_140221700_entry* entry = (Struct_140221700_entry*)(self->interpolators)[slotIndex].unk00;  // src: GUESS (medium) per-slot controller entry
    typedef bool(__fastcall * VFunc128)(void*, float, void*, TransformData*);
    VFunc128 fn = *(VFunc128*)(entry->unk00)->unk128;  // src: GUESS (medium) query vfunc
    if (!fn(entry, deltaTime, node, &xform))
        return;

    // DAT_1417f4248 is the sentinel value meaning "no update" for each channel
    if (xform.pos[0] != kFloat_NegMax) {
        node->translateX = xform.pos[0];
        node->translateY = xform.pos[1];
        node->translateZ = xform.pos[2];
    }
    if (xform.rot[1] != kFloat_NegMax) {
        SetRotateFromQuaternion(node, xform.rot);
    }
    if (xform.scale != kFloat_NegMax) {
        __m128 scaleVec = _mm_set_ss(xform.scale);  // src: GUESS (medium) scalar lifted to SIMD for abs mask
        scaleVec = _mm_and_ps(scaleVec, kMask_AllA);
        node->scale = _mm_cvtss_f32(scaleVec);
    } else if (((self->controllerFlags >> 6) & 1) != 0) {
        // flag bit 6 at self+0x10: when set, a sentinel scale resets node scale to 1.0f
        node->scale = 1.0f;  // 1.0f reset when flag set
    }
}

// sub_140221830  name: BSTransCon::UpdateAllButTarget  // src: FO4_PDB (?UpdateAllButTarget@BSTransCon@@QEAAXM_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 8.8)
// sub_140221830: updates transforms across all active slots (0 .. count-1) via vfunc +0x128 and sub_140221bd0.
void BSTransCon::UpdateAllButTarget(float dt /* src: GUESS (low) */, bool wantUnset /* src: GUESS (low) */) {
    SKD_FN(140221830);
    Struct_140221830_self* self /* src: GUESS (medium) */ = (Struct_140221830_self*)this;
    if (((self->controllerFlags >> 3) & 1) == 0)
        return;
    uint16_t count = self->count;  // src: GUESS (medium) active slot count
    if (!count)
        return;

    TransformData xform;  // src: GUESS (low)
    int idx = 0;  // src: GUESS (medium) index of the current slot
    xform.pos[1] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    s64 last = (int64_t)count - 1;  // src: GUESS (medium) last slot index before the tail
    xform.pos[0] = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    xform.pos[2] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    _mm_storeu_ps(xform.rot, _mm_loadu_ps((const float*)g_NiQuaternion));
    xform.scale = kFloat_NegMax_copy4;

    typedef bool(__fastcall * VFunc128)(void*, float, void*, TransformData*);

    if (last > 0) {
        ptrdiff_t i = 0;  // src: GUESS (medium) loop counter
        ptrdiff_t off = 0;  // src: GUESS (medium) byte offset of slot i (stride 0x48)
        do {
            Struct_140221830_node* node = (Struct_140221830_node*)((void**)self->targets)[i];  // src: GUESS (medium) scene node in slot i
            if (node) {
                bool bit = ((node->nodeFlags >> 1) & 1) != 0;  // src: GUESS (medium) node flag bit 1
                if (wantUnset ? !bit : bit) {
                    char* base = (char*)self->interpolators;  // src: GUESS (medium) slot array
                    char* entry = base + 0x48LL * idx;  // src: GUESS (medium) per-slot state
                    VFunc128 fn = *(VFunc128*)(*(char**)(base + off) + 0x128);
                    if (fn(entry, dt, node, &xform)) {
                        if (xform.pos[0] != kFloat_NegMax) {
                            node->translateX = xform.pos[0];
                            node->translateY = xform.pos[1];
                            node->translateZ = xform.pos[2];
                        }
                        if (xform.rot[1] != kFloat_NegMax) {
                            ((void (*)(void* node /* src: GUESS (medium) */, const void* rot /* src: GUESS (medium) */))SetRotateFromQuaternion)(node, xform.rot);  // src: GUESS (low)
                        }
                        if (xform.scale != kFloat_NegMax) {
                            __m128 v = _mm_set_ss(xform.scale);  // src: GUESS (low) scalar scale in lane 0
                            v = _mm_and_ps(v, kMask_AllA);
                            node->scale = _mm_cvtss_f32(v);
                        }
                    }
                }
            }
            ++idx;
            ++i;
            off += 0x48;
        } while (i < last);
    }

    Struct_140221830_node* node = (Struct_140221830_node*)((void**)self->targets)[idx];  // src: GUESS (medium) tail slot node
    if (node) {
        if (wantUnset || ((node->nodeFlags >> 1) & 1) != 0) {
            char* entry = (char*)(self->interpolators)[idx].unk00;  // src: GUESS (medium) per-slot state
            VFunc128 fn = *(VFunc128*)(*(char**)entry + 0x128);
            if (fn(entry, dt, node, &xform)) {
                if (xform.pos[0] != kFloat_NegMax) {
                    node->translateX = xform.pos[0];
                    node->translateY = xform.pos[1];
                    node->translateZ = xform.pos[2];
                }
                if (xform.rot[1] != kFloat_NegMax) {
                    ((void (*)(void* node /* src: GUESS (medium) */, const void* rot /* src: GUESS (medium) */))SetRotateFromQuaternion)(node, xform.rot);  // src: GUESS (low)
                }
                if (xform.scale != kFloat_NegMax) {
                    __m128 v = _mm_set_ss(xform.scale);  // src: GUESS (low) scalar scale in lane 0
                    v = _mm_and_ps(v, kMask_AllA);
                    node->scale = _mm_cvtss_f32(v);
                }
            }
        }
    }
}
