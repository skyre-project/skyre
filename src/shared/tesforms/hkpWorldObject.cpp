// hkpWorldObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpWorldObject.h
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldObject.h"
#include <windows.h>
#include "types/hkpEntity.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" void bhkWorld_LockForWrite(void* obj /* src: GUESS (low) */);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* obj /* src: GUESS (low) */);  // 14104fd00
namespace {
struct Out {
    char v8[8];
    float v9;
};
struct Guard {
    char* obj;
    int st;
    Guard(char* o /* src: GUESS (low) */) : obj(o), st(1) {
        char** s = (char**)(obj + 0x430);  // src: GUESS (low)
        if (*s) bhkWorld_LockForWrite(*s);
    }
    ~Guard() {
        char** s = (char**)(obj + 0x430);  // src: GUESS (low)
        if (*s) bhkWorld_UnlockForWrite(*s);
    }
};
}
namespace {
// Struct_140526820_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526820_node {
    unsigned char _pad_0[0x22];
    unsigned short unk22;               // 22
    unsigned int updateIndex;                 // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140526820_node) == 0x28, "Struct_140526820_node layout");
}
namespace {
// Struct_140526820_worldBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526820_worldBase {
    unsigned char _pad_0[0x430];
    void* listener;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_140526820_worldBase) == 0x438, "Struct_140526820_worldBase layout");
}
extern "C" void hkpEntity_deactivate(void* self);  // 140b4b0c0
extern "C" unsigned char* hkpEntity_isActive(hkpEntity* self, void* v);  // 140b4b240
extern "C" unsigned int DAT_143204030;
extern "C" float DAT_14320400c;
extern "C" char DAT_143204010[];
extern "C" float DAT_1420a93f8;
extern "C" float DAT_1417fde5c;

// sub_140524e30  name: BGSWaterCollisionManager::IsWorldObjBelowHeight  // src: LE_MAP (?IsWorldObjBelowHeight@BGSWaterCollisionManager@@YA_NABVhkpWorldObject@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 4.3 above the next one)
// Probe: calls vfunc+0x80 on this->+0x10->+0x88 and returns (t > out.f) with slot +0x430 acquire/release guard.
bool hkpWorldObject::IsDepthBelowThreshold(float threshold /* src: GUESS (medium) */) {
    SKD_FN(140524e30);
    hkpWorld* owner = this->world;  // src: GUESS (medium)
    if (!owner) return false;
    Guard g((char*)owner);  // src: GUESS (low)
    hkpBroadPhase* obj = this->world->broadPhase;  // src: GUESS (low)
    Out out;  // src: GUESS (low)
    obj->getAabb(&this->collidable.broadPhaseHandle, &out);
    bool r = threshold > out.v9;  // src: GUESS (low)
    return r;
}

// sub_140526820  name: hkpWorldObject::UpdateWaterActivation  // src: GUESS (confidence: low) (compares position to water-level threshold, toggles activation via world listener at +0x430, caller )
// sub_140526820: bool check on node +0x24 vs global, vec distance threshold, callee dispatch on node+0x430.
bool hkpWorldObject::UpdateWaterActivation(float threshold /* src: GUESS (medium) */) {
    SKD_FN(140526820);
    if (!this)
        return false;
    Struct_140526820_node* node = (Struct_140526820_node*)*(char**)&this->userData;  // src: GUESS (medium)
    if (!node || node->updateIndex >= g_BGSWaterCollisionManager_Update_count)
        return false;
    __m128 pos = _mm_loadu_ps((float*)&static_cast<hkpEntity*>(this)->motion.motionState.transform.translation);  // src: GUESS (medium)
    __m128 d = _mm_sub_ps(pos, _mm_load_ps((float*)g_BGSWaterCollisionManager_Update_float_2));  // src: GUESS (low)
    __m128 sq = _mm_mul_ps(d, d);  // src: GUESS (low)
    float distSq = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA))  // src: GUESS (medium)
                   + (_mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq));
    if (g_BGSWaterCollisionManager_Update_float < distSq) {
        if (node->unk22 && *hkpEntity_isActive((hkpEntity*)this, &distSq)) {
            Struct_140526820_worldBase* worldBase = (Struct_140526820_worldBase*)this->world;  // src: GUESS (medium)
            if (worldBase) {
                // Notify the world's listener before and after the state change.
                char* listener = (char*)worldBase->listener;  // src: GUESS (medium)
                if (listener)
                    bhkWorld_LockForWrite(listener);
            }
            hkpEntity_deactivate(this);
            if (worldBase) {
                char* listener = (char*)worldBase->listener;  // src: GUESS (medium)
                if (listener)
                    bhkWorld_UnlockForWrite(listener);
            }
        }
        return false;
    }
    return (fSubmergedMaxWaterDistance * kFloat_0p0142875 + threshold) >= _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xAA)) || node->unk22 != 0;
}
