// name: TrapTargetEntry::CalculateTrapPositionAndVelocity  // src: LE_MAP (?CalculateTrapPositionAndVelocity@TrapTargetEntry@@ABEXPAVZoneEntry@@AAVhkVector4@@1@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1404062b0: target velocity / position pair for a handle (+0x20): from the rigid body (+0x230 / +0x1a0, minus the component along the actor velocity) or from the reference position scaled to Havok units (asm-checked; retail uses unaligned loads / stores throughout).
#include "types/bhkCharacterController.h"
#include "types/TargetEntry.h"
#include "types/TrapEntry.h"
#include "types/Struct_1404060e0.h"
#include "types/Struct_140405eb0.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404062b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404062b0_v11 {
    unsigned char _pad_0[0x1A0];
    float unk1A0;  // 1A0
    unsigned char _pad_1A4[0x8C];
    float unk230;  // 230
};
static_assert(sizeof(Struct_1404062b0_v11) == 0x234, "Struct_1404062b0_v11 layout");
}

namespace {
// Struct_1404062b0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404062b0_unk10 {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
static_assert(sizeof(Struct_1404062b0_unk10) == 0x34, "Struct_1404062b0_unk10 layout");
}

namespace {
// Struct_1404062b0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404062b0_v9 {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_1404062b0_v9) == 0x60, "Struct_1404062b0_v9 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30

extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_141829450;
extern "C" float DAT_141b5be14;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" void sub_1404062b0(TargetEntry* a1, TrapEntry* a2, __m128* arkVelocity /* name src: FO4_PDB */, __m128* arkPosition /* name src: FO4_PDB */) {
    _mm_storeu_ps((float*)arkVelocity, _mm_setzero_ps());
    _mm_storeu_ps((float*)arkPosition, _mm_setzero_ps());

    unsigned h = a1->targetHandle;
    RefGuard guard(&h);
    Struct_1404062b0_v9* v9 = (Struct_1404062b0_v9*)guard.p;
    if (!v9)
        return;

    Struct_1404060e0* v10 = ((Struct_1404060e0*)a2->collidable);
    Struct_1404062b0_v11* v11 = nullptr;
    if (v10->unk28 == 1 && (v11 = (Struct_1404062b0_v11*)((char*)v10 + (intptr_t)(signed char)(char)v10->unk20)) != nullptr) {
        if (((char)a1->isHitProcessed & 1) == 0) {
            _mm_storeu_ps((float*)arkVelocity, _mm_loadu_ps((const float*)&a1->hitVelocity));
            _mm_storeu_ps((float*)arkPosition, _mm_loadu_ps((const float*)&a1->hitPosition));
            return;
        }
        _mm_storeu_ps((float*)arkVelocity, _mm_loadu_ps(&v11->unk230));
        _mm_storeu_ps((float*)arkPosition, _mm_loadu_ps(&v11->unk1A0));
        char* v8 = (((char*)v9)[0x1a] == 0x3e) ? (char*)v9 : nullptr;
        if (!v8)
            return;
        bhkCharacterController* v12 = (bhkCharacterController*)Actor_GetCharController(v8);
        if (!v12)
            return;

        __m128 v13 = _mm_loadu_ps((float*)arkVelocity);
        __m128 v14 = _mm_loadu_ps((const float*)&v12->outVelocity);
        __m128 x2 = v14;
        __m128 x3 = _mm_shuffle_ps(v14, v14, 0x55);
        __m128 x4 = _mm_shuffle_ps(v14, v14, 0xaa);

        volatile float s_x = _mm_cvtss_f32(x2);
        float c1 = kFloat_69p99125;
        float c2 = kFloat_0p0142875;
        float vx = (s_x * c1) * c2;

        volatile float s_y = _mm_cvtss_f32(x3);
        float vy = (s_y * c1) * c2;

        volatile float s_z = _mm_cvtss_f32(x4);
        float vz = (s_z * c1) * c2;

        alignas(16) float v32_arr[4];
        v32_arr[0] = vx;
        v32_arr[1] = vy;
        v32_arr[2] = vz;
        v32_arr[3] = 0.0f;
        __m128 v32 = _mm_load_ps(v32_arr);

        __m128 v15 = _mm_mul_ps(v13, v13);
        __m128 v16 = _mm_add_ss(_mm_shuffle_ps(v15, v15, 0x55), v15);
        __m128 v17 = _mm_add_ss(_mm_shuffle_ps(v15, v15, 0xaa), v16);
        __m128 v18 = _mm_shuffle_ps(v17, v17, 0);
        volatile float len_sq = _mm_cvtss_f32(v18);

        if (_mm_comile_ss(v18, _mm_setzero_ps())) {
            _mm_storeu_ps((float*)arkVelocity, _mm_mul_ps(v32, kVec4_Neg1));
        } else {
            __m128 v19 = _mm_mul_ps(v32, v13);
            __m128 v20 = _mm_add_ss(_mm_shuffle_ps(v19, v19, 0x55), v19);
            __m128 v21 = _mm_add_ss(_mm_shuffle_ps(v19, v19, 0xaa), v20);
            __m128 v22 = _mm_div_ps(_mm_shuffle_ps(v21, v21, 0), v18);
            __m128 proj = _mm_mul_ps(v13, _mm_shuffle_ps(v22, v22, 0));
            _mm_storeu_ps((float*)arkVelocity, _mm_sub_ps(v13, proj));
        }
    } else {
        __m128 v23;
        if (((char)a1->isHitProcessed & 1) == 0) {
            v23 = _mm_loadu_ps((const float*)&a1->hitPosition);
        } else {
            v23 = _mm_loadu_ps(&((Struct_1404062b0_unk10*)v10->unk10)->unk30);
        }
        _mm_storeu_ps((float*)arkPosition, v23);

        float scale = kFloat_0p0142875;
        float* a3_f = (float*)arkVelocity;
        a3_f[0] = v9->unk54 * scale;
        a3_f[1] = v9->unk58 * scale;
        float z_val = v9->unk5C * scale;
        ((int*)arkVelocity)[3] = 0;

        __m128 tmp = _mm_shuffle_ps(_mm_loadu_ps((float*)arkVelocity), _mm_loadu_ps((float*)arkVelocity), 0xd2);
        tmp = _mm_move_ss(tmp, _mm_set_ss(z_val));
        tmp = _mm_shuffle_ps(tmp, tmp, 0xc9);
        _mm_storeu_ps((float*)arkVelocity, tmp);
        _mm_storeu_ps((float*)arkVelocity, _mm_sub_ps(tmp, _mm_loadu_ps((float*)arkPosition)));

        Actor* v27 = (Actor*)((((char*)v9)[0x1a] == 0x3e) ? (char*)v9 : nullptr);
        if (!v27)
            return;

        bhkCharacterController* v28 = (bhkCharacterController*)Actor_GetCharController((char*)v27);
        if (v28) {
            __m128 v29 = _mm_loadu_ps((const float*)&v28->outVelocity);
            __m128 x3 = v29;
            __m128 x1 = _mm_shuffle_ps(v29, v29, 0x55);
            __m128 x2 = _mm_shuffle_ps(v29, v29, 0xaa);

            volatile float s_x2 = _mm_cvtss_f32(x3);
            float c1 = kFloat_69p99125;
            float rx = (s_x2 * c1) * scale;

            volatile float s_y2 = _mm_cvtss_f32(x1);
            a3_f[1] = (s_y2 * c1) * scale;

            volatile float s_z2 = _mm_cvtss_f32(x2);
            a3_f[2] = (s_z2 * c1) * scale;
            ((int*)arkVelocity)[3] = 0;

            __m128 v30 = _mm_move_ss(_mm_loadu_ps((float*)arkVelocity), _mm_set_ss(rx));
            _mm_storeu_ps((float*)arkVelocity, _mm_mul_ps(v30, kVec4_Neg1));
        } else {
            float h_val = Actor_GetHeight(v27);
            a3_f[2] = ((h_val * kFloat_0p5_copy3) * scale) + a3_f[2];
        }
    }
}
