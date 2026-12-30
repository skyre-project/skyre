// name: GetCameraShake  // src: LE_MAP (?GetCameraShake@@YAMMAAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140558600: computes 3x3 rotation delta matrix from controller update and advances fade timer
#include "types/NiRefObject.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

namespace {
// Struct_140558600_DAT_143204868: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140558600_DAT_143204868 {
    unsigned char _pad_0[0x10];
    void* shakeNode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140558600_DAT_143204868) == 0x18, "Struct_140558600_DAT_143204868 layout");
}

namespace {
// Struct_140558600_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140558600_unk18 {
    unsigned char _pad_0[0x1C];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_140558600_unk18) == 0x20, "Struct_140558600_unk18 layout");
}

extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930

extern "C" float DAT_143204860;
extern "C" float DAT_143204864;
extern "C" void* DAT_143204868;
extern "C" float DAT_143275608;
extern "C" float DAT_1420aa1c0;

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    void* unk10;
    Struct_140558600_unk18* unk18;
    char pad20[0x28];
    float m[3][3];
};

struct NiPtrGuard {
    RefObj* p;
    __forceinline NiPtrGuard(RefObj* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~NiPtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};

struct UpdateArg {
    float time;
    unsigned int flags;
};

struct Mat3 {
    float m[3][3];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140558600(float deltaTime /* src: GUESS (medium) */, Mat3* outMat /* src: GUESS (medium) */) {
    RefObj* root = (RefObj*)((Struct_140558600_DAT_143204868*)g_ShakeData_ctor_ptr)->shakeNode;
    NiPtrGuard guard(root);

    float strength = g_ShakeCamera_float;
    float timer = g_ShakeCamera_float_2;
    if (!root || fabsf(strength) <= 0.0001f || fabsf(timer) <= 0.0001f) {
        if (fabsf(timer) > 0.0001f || fabsf(strength) > 0.0001f) {
            g_ShakeCamera_float = 0.0f;
            g_ShakeCamera_float_2 = 0.0f;
            strength = 0.0f;
        }
        return strength;
    }

    UpdateArg baseUpdate;
    baseUpdate.time = root->unk18->unk1C;
    baseUpdate.flags = 1;
    NiAVObject_Update((NiAVObject*)root, (NiUpdateData*)&baseUpdate);

    Mat3 saved = *(Mat3*)root->m;

    UpdateArg shakeUpdate;
    shakeUpdate.time = deltaTime;
    shakeUpdate.flags = 1;
    NiAVObject_Update((NiAVObject*)root, (NiUpdateData*)&shakeUpdate);

    Mat3 inv;
    inv.m[0][0] = saved.m[1][1] * saved.m[2][2] - saved.m[1][2] * saved.m[2][1];
    inv.m[0][1] = saved.m[0][2] * saved.m[2][1] - saved.m[0][1] * saved.m[2][2];
    inv.m[0][2] = saved.m[0][1] * saved.m[1][2] - saved.m[0][2] * saved.m[1][1];
    inv.m[1][0] = saved.m[1][2] * saved.m[2][0] - saved.m[1][0] * saved.m[2][2];
    inv.m[1][1] = saved.m[0][0] * saved.m[2][2] - saved.m[0][2] * saved.m[2][0];
    inv.m[1][2] = saved.m[0][2] * saved.m[1][0] - saved.m[0][0] * saved.m[1][2];
    inv.m[2][0] = saved.m[1][0] * saved.m[2][1] - saved.m[1][1] * saved.m[2][0];
    inv.m[2][1] = saved.m[0][1] * saved.m[2][0] - saved.m[0][0] * saved.m[2][1];
    inv.m[2][2] = saved.m[0][0] * saved.m[1][1] - saved.m[0][1] * saved.m[1][0];

    float det = saved.m[0][0] * inv.m[0][0] + saved.m[0][1] * inv.m[1][0] + saved.m[0][2] * inv.m[2][0];
    if (fabsf(det) > 0.000001f) {
        float invDet = 1.0f / det;
        for (int r = 0; r < 3; ++r) {
            for (int c = 0; c < 3; ++c) {
                inv.m[r][c] = inv.m[r][c] * invDet;
            }
        }
    } else {
        inv.m[0][0] = 0.0f;
        inv.m[1][0] = 0.0f;
        inv.m[2][0] = 0.0f;
        inv.m[0][1] = 0.0f;
        inv.m[1][1] = 0.0f;
        inv.m[2][1] = 0.0f;
        inv.m[0][2] = 0.0f;
        inv.m[1][2] = 0.0f;
        inv.m[2][2] = 0.0f;
    }

    Mat3 out;
    float c00 = root->m[0][0], c10 = root->m[1][0], c20 = root->m[2][0];
    out.m[0][0] = inv.m[0][0] * c00 + inv.m[0][1] * c10 + inv.m[0][2] * c20;
    out.m[1][0] = inv.m[1][0] * c00 + inv.m[1][1] * c10 + inv.m[1][2] * c20;
    out.m[2][0] = inv.m[2][0] * c00 + inv.m[2][1] * c10 + inv.m[2][2] * c20;

    float c01 = root->m[0][1], c11 = root->m[1][1], c21 = root->m[2][1];
    out.m[0][1] = inv.m[0][0] * c01 + inv.m[0][1] * c11 + inv.m[0][2] * c21;
    out.m[1][1] = inv.m[1][0] * c01 + inv.m[1][1] * c11 + inv.m[1][2] * c21;
    out.m[2][1] = inv.m[2][0] * c01 + inv.m[2][1] * c11 + inv.m[2][2] * c21;

    float c02 = root->m[0][2], c12 = root->m[1][2], c22 = root->m[2][2];
    out.m[0][2] = inv.m[0][0] * c02 + inv.m[0][1] * c12 + inv.m[0][2] * c22;
    out.m[1][2] = inv.m[1][0] * c02 + inv.m[1][1] * c12 + inv.m[1][2] * c22;
    out.m[2][2] = inv.m[2][0] * c02 + inv.m[2][1] * c12 + inv.m[2][2] * c22;

    *outMat = out;

    // Advance the fade timer; clamp both values to zero once it runs out.
    float newTimer = g_ShakeCamera_float_2 - appTimer_2;
    g_ShakeCamera_float_2 = newTimer;
    if (newTimer < 0.0f) {
        g_ShakeCamera_float = 0.0f;
        g_ShakeCamera_float_2 = 0.0f;
        return 0.0f;
    }
    if (newTimer >= fCameraShakeFadeTime) {
        return g_ShakeCamera_float;
    }
    return (newTimer * g_ShakeCamera_float) / fCameraShakeFadeTime;
}
