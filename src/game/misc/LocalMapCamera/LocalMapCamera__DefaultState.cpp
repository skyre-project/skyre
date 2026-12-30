// LocalMapCamera__DefaultState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalMapCamera__DefaultState.h
#include "types/TESCameraState.h"
#include "types/LocalMapCamera__DefaultState.h"
#include "types/NiRefObject.h"
#include "types/TESCamera.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141806460[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140248dc0_cam: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140248dc0_cam {
    unsigned char _pad_0[0x6C];
    float worldX;                        // 6C  src: GUESS (low)
    float worldY;                        // 70  src: GUESS (low)
    float worldZ;                        // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140248dc0_cam) == 0x78, "Struct_140248dc0_cam layout");
}
namespace {
// Struct_140248dc0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140248dc0_v3 {
    unsigned char _pad_0[0x10];
    float panX;                        // 10  src: GUESS (medium)
    float panY;                        // 14  src: GUESS (medium)
    float panZ;                        // 18  src: GUESS (medium)
    float zoomInput;                        // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    float minX;                        // 38  src: GUESS (low)
    float minY;                        // 3C  src: GUESS (low)
    float topZ;                        // 40  src: GUESS (low)
    float maxX;                        // 44  src: GUESS (low)
    float maxY;                        // 48  src: GUESS (low)
    float bottomZ;                        // 4C  src: GUESS (low)
    unsigned char _pad_50[0x8];
    void* niCamera;                        // 58  src: GUESS (medium)
    float rotationAngle;                        // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140248dc0_v3) == 0x68, "Struct_140248dc0_v3 layout");
}
struct NiAVObject;
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);
extern "C" void NiCamera_SetViewFrustum(char* self, const char* src);
extern "C" char* NiFrustum_ctor_f89d0(char* a, char* b);
extern "C" __m128 sincosf_a8050(float x);
// 1415a8050
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtrGuard {
    RefObj* p;
    __forceinline NiPtrGuard() : p(nullptr) {}
    __forceinline ~NiPtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct Frustum {
    float l;
    float r;
    float t;
    float b;
    float n;
    float f;
    char ortho;
    char pad[3];
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct UpdateData {
    float time;
    unsigned int flags;
    __forceinline UpdateData() : time(0.0f), flags(0) {}
    __forceinline ~UpdateData() {}
};

__forceinline float minf_ss(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float maxf_ss(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

}

// sub_140249f60  name: LocalMapCamera::DefaultState::`scalar deleting destructor'  // src: LE_MAP (??_GDefaultState@LocalMapCamera@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140249f60: TESCameraState scalar deleting destructor (sets vtable, frees 0x48-byte object if flag bit0 set).
void* LocalMapCamera__DefaultState::Destruct_140249f60(char flags /* src: GUESS (medium) */) {
    SKD_FN(140249f60);
    LocalMapCamera__DefaultState* self /* src: GUESS (high) */ = this;
    *(void**)self = TESCameraState_vftable;
    // bit0 of flags means the caller asked for the storage to be freed
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x48);
    return self;  // src: GUESS (low)
}

// sub_140248dc0  name: LocalMapCamera::DefaultState::Update  // src: COMMONLIB (slot 0x3 of TESCameraState: virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState); class LocalMapCamera::DefaultState by the exe's RTTI, vtbl_1418064d0+0x18)
// sub_140248dc0: LocalMapCamera per-frame update: zoom (+0x38), pan (+0x2c), orthographic frustum of the map camera and its
// clamped position. Draft fk05 checked line by line against the retail asm (2026-11-25); it was a trap stub.
void LocalMapCamera__DefaultState::Update_140248dc0() {
    SKD_FN(140248dc0);
    NiPtrGuard camGuard;
    if (this->camera->GetCameraRoot((NiNode**)&camGuard.p)) {
        Struct_140248dc0_v3* mapCamera = (Struct_140248dc0_v3*)this->camera;  // src: GUESS (confidence: medium)
        __m128 sc = sincosf_a8050(mapCamera->rotationAngle);
        float sinA = _mm_cvtss_f32(sc);
        float cosA = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        float negSinA = -sinA;

        float minX = mapCamera->minX;
        float minY = mapCamera->minY;
        float maxX = mapCamera->maxX;
        float maxY = mapCamera->maxY;

        Vec3 corners[4];
        corners[0].x = minX;
        corners[0].y = minY;
        corners[0].z = 0.0f;
        corners[1].x = minX;
        corners[1].y = maxY;
        corners[1].z = 0.0f;
        corners[2].x = maxX;
        corners[2].y = maxY;
        corners[2].z = 0.0f;
        corners[3].x = maxX;
        corners[3].y = minY;
        corners[3].z = 0.0f;

        unsigned int negMaxBits = 0xFF7FFFFFu;
        unsigned int posMaxBits = 0x7F7FFFFFu;
        float maxRX = *(float*)&negMaxBits;
        float maxRY = maxRX;
        float minRX = *(float*)&posMaxBits;
        float minRY = minRX;

        for (int i = 0; i < 4; ++i) {
            float x = corners[i].x;
            float y = corners[i].y;
            float z = corners[i].z;
            float ry = x * sinA + y * cosA;
            float rx = y * negSinA + x * cosA;
            corners[i].x = rx;
            corners[i].y = ry;
            corners[i].z = z;
            maxRX = maxf_ss(maxRX, rx);
            maxRY = maxf_ss(ry, maxRY);
            minRX = minf_ss(minRX, rx);
            minRY = minf_ss(ry, minRY);
        }

        float zoom = mapCamera->zoomInput + this->zoom;
        zoom = maxf_ss(zoom, 0.0f);
        zoom = minf_ss(zoom, 1.0f);
        this->zoom = zoom;

        float halfW = (maxRX - minRX) * 0.5f;
        float halfH = (maxRY - minRY) * 0.5f;

        float baseW = this->minFrustumHalfWidth;
        float diffW = maxf_ss(halfW - baseW, 0.0f);
        float frustW = (1.0f - zoom) * diffW + baseW;

        float baseH = this->minFrustumHalfHeight;
        float aspect;
        if (baseH == 0.0f || baseW == 0.0f) {
            aspect = 1.0f;
        } else {
            aspect = baseH / baseW;
        }

        float dx = mapCamera->panX;
        float dy = mapCamera->panY;
        float dz = mapCamera->panZ;
        if (baseW != 0.0f) {
            float scale = frustW / baseW;
            dx = scale * dx;
            dy = scale * mapCamera->panY;
            dz = scale * dz;
        }

        this->translation.x += dx * cosA + dy * sinA;
        this->translation.y += dy * cosA + negSinA * dx;
        this->translation.z += dz;

        Frustum frustum;
        NiFrustum_ctor_f89d0((char*)&frustum, nullptr);
        frustum.l = -frustW;
        frustum.r = frustW;
        float frustH = aspect * frustW;
        frustum.t = frustH;
        frustum.b = -frustH;
        frustum.n = 100.0f;
        frustum.f = (mapCamera->topZ - mapCamera->bottomZ) + 100.0f;
        frustum.ortho = 1;
        NiCamera_SetViewFrustum((char*)mapCamera->niCamera, (const char*)&frustum);

        float extX = maxf_ss(halfW - frustum.r, 0.0f);
        float extY = maxf_ss(halfH - frustum.t, 0.0f);

        float centerRY = (maxRY + minRY) * 0.5f;
        float origX = this->initialPosition.x;
        float origY = this->initialPosition.y;
        float origRY = origX * sinA + origY * cosA;
        float origRX = origY * negSinA + origX * cosA;
        float centerRX = (maxRX + minRX) * 0.5f;

        float offRX = origRX - centerRX;
        float offRY = origRY - centerRY;

        float curX = this->translation.x;
        float curY = this->translation.y;
        float curZ = this->translation.z;

        float curRY = curX * sinA + curY * cosA;
        float curRX = curY * negSinA + curX * cosA;

        float maxBoundX = extX - offRX;
        float minBoundX = -extX - offRX;
        float clampedRX = maxBoundX;
        if (!(curRX > maxBoundX)) {
            clampedRX = maxf_ss(minBoundX, curRX);
        }

        float maxBoundY = extY - offRY;
        float minBoundY = -extY - offRY;
        float clampedRY = maxBoundY;
        if (!(curRY > maxBoundY)) {
            clampedRY = maxf_ss(minBoundY, curRY);
        }

        float finalY = negSinA * clampedRX + cosA * clampedRY;
        float finalX = sinA * clampedRY + cosA * clampedRX;

        this->translation.x = finalX;
        this->translation.y = finalY;
        this->translation.z = curZ;

        float worldY = finalY + this->initialPosition.y;
        float worldX = finalX + this->initialPosition.x;
        float worldZ = mapCamera->topZ + 100.0f;

        Struct_140248dc0_cam* cam = (Struct_140248dc0_cam*)camGuard.p;
        cam->worldX = worldX;
        cam->worldY = worldY;
        cam->worldZ = worldZ;

        UpdateData upd;
        NiAVObject_Update((NiAVObject*)camGuard.p, &upd);
    }
}
