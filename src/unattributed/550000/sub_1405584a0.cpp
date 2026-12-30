// name: ShakeCamera  // src: COMMONLIB (CommonLibSSE-po3)
// Refcount-guarded distance/strength update of two global floats; releases ref and may call vtable+8 on last ref.
#include "types/NiRefObject.h"
#include "types/BSSceneGraph.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/SceneGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405584a0_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405584a0_guard {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1405584a0_guard) == 0x10, "Struct_1405584a0_guard layout");
}

namespace {
// Struct_1405584a0_DAT_143204868: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405584a0_DAT_143204868 {
    unsigned char _pad_0[0x10];
    char* heldRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405584a0_DAT_143204868) == 0x18, "Struct_1405584a0_DAT_143204868 layout");
}

namespace {
// Struct_1405584a0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405584a0_target {
    unsigned char _pad_0[0x6C];
    float worldX;                        // 6C  src: GUESS (medium)
    float worldY;                        // 70  src: GUESS (medium)
    float worldZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405584a0_target) == 0x78, "Struct_1405584a0_target layout");
}

extern "C" char* DAT_143204868;
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_143204860;
extern "C" float DAT_143204864;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420aa1a8;
extern "C" float DAT_1420aa1d8;
extern "C" float DAT_1420aa1f0;
extern "C" float DAT_1420aa208;
extern "C" float DAT_1420aa220;

extern "C" unsigned long long sub_1405584a0(float intensity /* src: GUESS (low) */, float* origin /* src: GUESS (medium) */, float duration /* src: GUESS (low) */) {
    unsigned long long retval = (unsigned long long)g_ShakeData_ctor_ptr;  // src: GUESS (low) return value, holds last target pointer
    Struct_1405584a0_guard* guard = (Struct_1405584a0_guard*)((Struct_1405584a0_DAT_143204868*)g_ShakeData_ctor_ptr)->heldRef;  // src: GUESS (medium) refcounted holder, released at end
    try {
        if (guard) {
            _InterlockedIncrement((volatile long*)&guard->_refCount);
            if (intensity > 0.0f) {
                Struct_1405584a0_target* target = (Struct_1405584a0_target*)(Main_spWorldRoot->children.freeIdx  // src: GUESS (low) first child of camera scene
                                                                                 ? *(char**)(*(char**)&Main_spWorldRoot->children.data)
                                                                                 : (char*)0);
                retval = (unsigned long long)target;
                float dz = target->worldZ - origin[2];  // src: GUESS (low) z offset to origin
                float dy = target->worldY - origin[1];  // src: GUESS (low) y offset to origin
                float dx = target->worldX - origin[0];  // src: GUESS (low) x offset to origin
                float distSq = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (medium) squared distance
                float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium) distance
                float scaledNear = fCameraShakeDistFadeStart * intensity;  // src: GUESS (low) near-range scale
                float minDist = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(scaledNear), _mm_set_ss(fCameraShakeDistMin)));  // src: GUESS (low) clamped near radius
                float falloffRange = fCameraShakeDistFadeDelta * intensity;  // src: GUESS (low) falloff width
                if (dist < falloffRange + minDist) {
                    float strength = intensity;  // src: GUESS (low) attenuated strength
                    float outValue = kFloat_1_copy10;  // src: GUESS (low) value written to global
                    if (dist > minDist)
                        strength = intensity * (1.0f - (dist - minDist) / falloffRange);
                    if (strength <= 1.0f)
                        outValue = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(fCameraShakeMultMin), _mm_set_ss(strength)));
                    g_ShakeCamera_float = outValue;
                    if (duration <= 0.0f)
                        g_ShakeCamera_float_2 = fCameraShakeTime;
                    else
                        g_ShakeCamera_float_2 = duration;
                }
            }
        }
        if (guard) {
            retval = (unsigned int)_InterlockedExchangeAdd((volatile long*)&guard->_refCount, -1);
            if ((unsigned int)retval == 1)
                return ((unsigned long long (*)(void*))(*(const NiRefObject_vtbl**)guard)->DeleteThis)(guard);
        }
        return retval;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
