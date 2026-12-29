// ActorTargetCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorTargetCheck.h
#include "types/MagicCaster.h"
#include "types/TESObjectREFR.h"
#include "types/ActorTargetCheck.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */);  // 14017e4b0
extern "C" unsigned char Actor_IsGhost(Actor* self /* src: GUESS (high) */);  // 1406756b0
extern "C" float Actor_GetHeight(Actor* self /* src: GUESS (high) */);  // 140685a30
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be9c;
extern "C" uint32_t DAT_14219e55c;
namespace {
struct Vec3 {
    float x, y, z;
};

struct HandleArr {
    uint32_t* data;
    uint64_t unk8;
    uint32_t size;
};
}

// sub_14064cac0  name: `anonymous namespace'::ActorTargetCheck::IsValid  // src: FO4_PDB (`anonymous namespace'::ActorTargetCheck::IsValid, loose hash (mnemonics + operand kinds), unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14064cac0: Target filter and line-of-sight check
char ActorTargetCheck::IsValid_14064cac0(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(14064cac0);
    float* srcPos = (float*)(*(uint64_t*)&this->explosionLocation);  // src: GUESS (medium)
    Vec3 pos;
    pos.x = srcPos[0];
    pos.y = srcPos[1];
    pos.z = srcPos[2];

    uint32_t handle;
    if (target) {
        float z_off = target->data.location.z;  // src: GUESS (medium)
        float dx_raw = target->data.location.x;  // src: GUESS (medium)
        float dy_raw = target->data.location.y;  // src: GUESS (medium)
        float h = Actor_GetHeight((Actor*)target);

        float originX = pos.x;
        float dz = (h * kFloat_0p5_copy3 + z_off) - pos.z;
        float dx = dx_raw - originX;
        float originY = pos.y;
        float dy = dy_raw - originY;
        float originZ = pos.z;

        float len_sq = dy * dy + dx * dx + dz * dz;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(len_sq)));
        if (len > kFloat_1em6_copy2) {
            float inv = kFloat_1_copy10 / len;
            dx *= inv;
            dy *= inv;
            dz *= inv;
        } else {
            dx = 0.0f;
            dy = 0.0f;
            dz = 0.0f;
        }

        bool is_zero = (target->_refCount & 0x3ff) == 0;
        float scale = kFloat_32;
        pos.x = originX + dx * scale;
        pos.y = originY + dy * scale;
        pos.z = originZ + dz * scale;

        if (is_zero) {
            handle = BSUntypedPointerHandle_16_10_hNull;
            goto check_target;
        }
    }

    uint32_t tmp_handle;
    BSPointerHandleManager_GetHandle(&tmp_handle, target);
    handle = tmp_handle;

check_target:
    if (target) {
        if (target->Get3D2()) {
            if (!Actor_IsGhost((Actor*)target)) {
                if (!target->IsDead(false)) {
                    if ((uint64_t)target != this->caster) {
                        HandleArr* arr = (HandleArr*)(*(uint64_t*)&this->ignoreLOS);  // src: GUESS (medium)
                        uint32_t idx = 0;
                        uint32_t found = 0xFFFFFFFF;
                        uint32_t count = arr->size;
                        if (count) {
                            do {
                                if (found != 0xFFFFFFFF)
                                    return 0;
                                if (arr->data[idx] == handle)
                                    found = idx;
                                ++idx;
                            } while (idx < count);
                            if (found != 0xFFFFFFFF)
                                return 0;
                        }
                        if (MagicCaster::RunExplosionLOSPick((float*)&pos, target))
                            return 1;
                    }
                }
            }
        }
    }
    return 0;
}
