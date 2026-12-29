// name: bhkRefObject::UpdateTransformFromNode  // src: GUESS (confidence: medium) (builds a transform from target's rotation/translation, else falls back to parent vfunc, then calls S)
// Updates transform and velocity on an object from its rigid body or fallback node vfunc.
#include "types/NiParticles.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiAVObject;

namespace {
struct Table;
struct Transform64 {
    float m[3][4];
    __m128 pos;
};
}

extern "C" NiAVObject* bhkWorldObject_GetAVObject(void* t, int key);  // 141048140
extern "C" long long bhkRefObject_SetTransform(void* self, void* transform);  // 1410873f0
extern "C" void bhkRefObject_SetPosition(void* self, void* arg);  // 141087480

extern "C" char DAT_143338b38;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1417f423c;

extern "C" void sub_1410c9330(NiAVObject* self /* src: GUESS (high) */) {
    // Global gate: skip the whole update when the flag byte is set.
    if (!g_bhkRefObject_UpdateTransformFromNode_flag) {
        NiNode* parent = self->parent;
        if (parent) {
            NiParticles* table = parent->AsParticlesGeom();  // src: GUESS (medium)
            NiAVObject* target = bhkWorldObject_GetAVObject(table, 0);  // src: GUESS (medium)
            float scale = kFloat_0p0142875;
            __m128 vec;  // src: GUESS (low) (scratch vector for the centre and translation)
            float centerX, centerY, centerZ;  // src: GUESS (medium) (worldBound center copied out)
            if (target) {
                Transform64 t;  // src: GUESS (low) (row-major transform handed to sub_1410873f0)
                float r00 = target->world.rotate.entry[0][0];  // src: GUESS (low)
                float r01 = target->world.rotate.entry[1][0];  // src: GUESS (low)
                float r02 = target->world.rotate.entry[2][0];  // src: GUESS (low)
                centerX = target->worldBound.center.x;
                centerY = target->worldBound.center.y;
                centerZ = target->worldBound.center.z;
                t.m[0][0] = r00;
                float r10 = target->world.rotate.entry[0][1];  // src: GUESS (low)
                t.m[0][1] = r01;
                float r11 = target->world.rotate.entry[1][1];  // src: GUESS (low)
                t.m[0][2] = r02;
                float r12 = target->world.rotate.entry[2][1];  // src: GUESS (low)
                t.m[1][0] = r10;
                float r20 = target->world.rotate.entry[0][2];  // src: GUESS (low)
                t.m[1][1] = r11;
                float r21 = target->world.rotate.entry[1][2];  // src: GUESS (low)
                t.m[1][2] = r12;
                float r22 = target->world.rotate.entry[2][2];  // src: GUESS (low)
                t.m[2][0] = r20;
                float px = target->world.translate.x;  // src: GUESS (low)
                t.m[2][1] = r21;
                float py = target->world.translate.y;  // src: GUESS (low)
                t.m[2][2] = r22;
                float pz = target->world.translate.z;  // src: GUESS (low)

                float sx = px * scale;
                vec.m128_i32[3] = 0;
                __m128 shuf0 = vec;  // src: GUESS (low) (shuffle staging)
                t.m[0][3] = 0.0f;
                float sy = py * scale;
                shuf0.m128_f32[0] = sx;
                float sz = pz * scale;
                t.m[1][3] = 0.0f;
                __m128 shuf1 = _mm_shuffle_ps(shuf0, shuf0, 0xE1);  // src: GUESS (low)
                shuf1.m128_f32[0] = sy;
                t.m[2][3] = 0.0f;
                __m128 shuf2 = _mm_shuffle_ps(shuf1, shuf1, 0xC6);  // src: GUESS (low)
                shuf2.m128_f32[0] = sz;
                vec = _mm_shuffle_ps(shuf2, shuf2, 0xC9);
                t.pos = vec;
                bhkRefObject_SetTransform(self, &t);
            } else {
                // No target: ask the parent for its bound via the GetRTTI slot and scale it.
                NiNode* obj = self->parent;  // src: GUESS (low)
                ((void (*)(void*, __m128*, unsigned int))(*(const NiNode_vtbl**)(obj))->GetRTTI)(obj, &vec, 0);
                float c = kFloat_69p99125;  // src: GUESS (low)
                centerX = vec.m128_f32[0] * c;
                centerY = vec.m128_f32[1] * c;
                centerZ = vec.m128_f32[2] * c;
            }
            vec.m128_i32[3] = 0;
            vec.m128_f32[0] = centerX * scale;
            vec.m128_f32[1] = centerY * scale;
            vec.m128_f32[2] = centerZ * scale;
            bhkRefObject_SetPosition(self, &vec);
        }
    }
}
