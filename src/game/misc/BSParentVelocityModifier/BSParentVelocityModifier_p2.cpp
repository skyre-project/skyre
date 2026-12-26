// BSParentVelocityModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParentVelocityModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSParentVelocityModifier.cpp.
#include "types/NiNode.h"
#include "types/NiParticleSystem.h"
#include "types/NiPSysData.h"
#include "types/BSParentVelocityModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_141b5be28[];
// 1.0f
namespace {
inline float& F(char* p, long long o) { return *(float*)(p + o); }
}

// sub_141001b80  name: BSParentVelocityModifier::Update  // src: COMMONLIB (NiPSysModifier vtable slot 0x25: bool Update(float a_time, NiPSysData* a_particleData); override in vtbl_141a72958)
// Adds the change of the parent's world velocity (damped by +0x38) to every active particle's velocity:
// velocity = (parent world pos - last pos) * damping / dt; each particle (+0x90, stride 0x20) gets the delta
// against the previous velocity (+0x48). With no parent node (target+0x30 null) it calls vfunc +0x138 (HandleReset).
bool BSParentVelocityModifier::Update(float time /* src: COMMONLIB */, NiPSysData* data__p /* src: GUESS (medium) NiPSysData particle data */, void* /*position*/, void* radii, void* rotation) {
    SKD_FN(141001b80);
    NiPSysData* data = data__p;
    unsigned short count = data->active;  // particle count (src: GUESS (low))
    if (count == 0) return true;

    NiNode* parent = this->target->parent;  // target->parent node
    if (parent == nullptr) {
        this->HandleReset();  // vfunc HandleReset
        return true;
    }

    // NiPoint3::ZERO components, used as the "no change" threshold
    float zeroX = *(float*)NiPoint3_ZERO;  // src: GUESS (low)
    float zeroY = *(float*)g_HighProcessData_ctor_float;  // src: GUESS (low)
    float zeroZ = *(float*)g_HighProcessData_ctor_float_2;  // src: GUESS (low)
    if (zeroX == this->pntLast.x && zeroY == this->pntLast.y && zeroZ == this->pntLast.z) {
        // first run: seed the last-position and last-parent-pos cache
        this->velLast.x = zeroX;
        this->velLast.y = *(float*)g_HighProcessData_ctor_float;
        this->velLast.z = *(float*)g_HighProcessData_ctor_float_2;
        F((char*)this, 0x34) = time;
        *(int*)&this->pntLast.x = *(int*)&parent->world.translate.x;
        this->pntLast.y = parent->world.translate.y;
        this->pntLast.z = parent->world.translate.z;
        count = data->active;
        zeroZ = *(float*)g_HighProcessData_ctor_float_2;
        zeroY = *(float*)g_HighProcessData_ctor_float;
        zeroX = *(float*)NiPoint3_ZERO;
    }

    float parentX = F((char*)parent, 0xa0);  // parent world position (src: GUESS (low))
    float dt = time - F((char*)this, 0x34);  // time since last update
    float parentY = F((char*)parent, 0xa4);  // src: GUESS (low)
    float parentZ = F((char*)parent, 0xa8);  // src: GUESS (low)
    unsigned remaining = count;  // src: GUESS (low)
    if (dt != 0.0f) {
        float damping = F((char*)this, 0x38);  // src: GUESS (low)
        float invDt = *(float*)kFloat_1_copy10 / dt;  // 1.0f / dt (src: GUESS (low))
        float velX = ((parentX - this->pntLast.x) * damping) * invDt;  // src: GUESS (low)
        float velY = ((parentY - this->pntLast.y) * damping) * invDt;  // src: GUESS (low)
        float velZ = ((parentZ - this->pntLast.z) * damping) * invDt;  // src: GUESS (low)
        float deltaX = velX - this->velLast.x;  // src: GUESS (low)
        float deltaY = velY - this->velLast.y;  // src: GUESS (low)
        float deltaZ = velZ - this->velLast.z;  // src: GUESS (low)
        if (deltaX != zeroX || deltaY != zeroY || deltaZ != zeroZ) {
            float* particle = (float*)data->particleInfo;  // particle array, stride 0x20 (src: GUESS (low))
            if (remaining != 0) {
                do {
                    float tmpX = deltaX + particle[0];  // src: GUESS (low)
                    float tmpY = deltaY + particle[1];  // src: GUESS (low)
                    particle[0] = tmpX;
                    float tmpZ = deltaZ + particle[2];  // src: GUESS (low)
                    particle[1] = tmpY;
                    particle[2] = tmpZ;
                    particle += 8;
                    --remaining;
                } while (remaining != 0);
            }
        }
        this->velLast.x = velX;
        this->velLast.y = velY;
        this->velLast.z = velZ;
    }
    F((char*)this, 0x30) = dt;
    F((char*)this, 0x34) = time;
    this->pntLast.x = parentX;
    this->pntLast.y = parentY;
    this->pntLast.z = parentZ;
    return true;
}
