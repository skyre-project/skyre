// name: bhkRigidBody::SyncTransformToNode  // src: GUESS (confidence: medium) (reads havok body transform via vtable, writes it to referenced node, then zeroes linear and angular )
// sub_140401ce0: synchronize transform and flags for havok object
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/bhkRigidBody.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" float DAT_1417f423c;
extern "C" char DAT_1419ba670[];

extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self /* src: GUESS (medium) */, int motionState /* src: GUESS (low) */);  // 1410586b0
extern "C" void bhkRigidBody_SetActive(bhkRefObject* self, unsigned char flag);  // 141058cd0
extern "C" void bhkNiCollisionObject_SetTransform(bhkNiCollisionObject* target /* src: GUESS (medium) */, void* xform /* src: GUESS (medium) */);  // 14106b160

namespace {
struct TransformOut {
    float m[9];
    float pos[3];
};

struct SimdMat {
    __m128 r0;
    __m128 r1;
    __m128 r2;
    __m128 r3;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140401ce0(void* ctx /* src: GUESS (low) */, bhkRigidBody* self /* src: GUESS (high) */) {
    (void)ctx;
    // set flag 0x200 on the object before syncing
    *(unsigned short*)&self->world |= 0x200;
    bhkRigidBody_SetMotionType(self, 4);
    bhkRigidBody_SetActive(self, 0);
    u64 tmpOut;  // src: GUESS (low)
    bhkNiCollisionObject* target = (bhkNiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&tmpOut, (char*)self->referencedObject, 2);  // src: GUESS (medium)
    if (target) {
        unsigned short flags = *(unsigned short*)&target->flags;  // src: GUESS (medium)
        // skip if bit 3 is already set (target already synced)
        if ((((unsigned char)flags >> 3) & 1) == 0) {
            TransformOut xform;  // src: GUESS (medium)
            *(unsigned long long*)&xform.pos[0] = 0;
            *(unsigned short*)&target->flags = flags | 8;
            xform.pos[2] = 0.0f;
            SimdMat mat;  // src: GUESS (medium)
            (*(bhkRigidBody_vtbl**)(self))->GetTransform(self, &mat);
            __m128 matRowX = mat.r0;
            __m128 matRowY = mat.r1;
            xform.m[0] = _mm_cvtss_f32(matRowX);
            xform.m[3] = _mm_cvtss_f32(_mm_shuffle_ps(matRowX, matRowX, 0x55));
            xform.m[4] = _mm_cvtss_f32(_mm_shuffle_ps(matRowY, matRowY, 0x55));
            xform.m[1] = _mm_cvtss_f32(matRowY);
            xform.m[6] = _mm_cvtss_f32(_mm_shuffle_ps(matRowX, matRowX, 0xAA));
            xform.m[7] = _mm_cvtss_f32(_mm_shuffle_ps(matRowY, matRowY, 0xAA));
            __m128 matRowZ = mat.r2;
            __m128 matRowT = mat.r3;
            xform.m[2] = _mm_cvtss_f32(matRowZ);
            xform.m[5] = _mm_cvtss_f32(_mm_shuffle_ps(matRowZ, matRowZ, 0x55));
            xform.m[8] = _mm_cvtss_f32(_mm_shuffle_ps(matRowZ, matRowZ, 0xAA));
            float scale = kFloat_69p99125;  // src: GUESS (low)
            xform.pos[0] = _mm_cvtss_f32(matRowT) * scale;
            xform.pos[1] = _mm_cvtss_f32(_mm_shuffle_ps(matRowT, matRowT, 0x55)) * scale;
            xform.pos[2] = _mm_cvtss_f32(_mm_shuffle_ps(matRowT, matRowT, 0xAA)) * scale;
            bhkNiCollisionObject_SetTransform(target, &xform);
            // clear bit 3 again once the transform is written
            *(unsigned short*)&target->flags &= 0xFFF7u;
        }
    }
    // SetAngularVelocity / SetLinearVelocity with the shared zero-vector constant
    self->SetAngularVelocity(kVec4_Zero_copy2);
    self->SetLinearVelocity(kVec4_Zero_copy2);
}
