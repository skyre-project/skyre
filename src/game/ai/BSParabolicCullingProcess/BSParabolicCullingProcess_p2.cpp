// BSParabolicCullingProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParabolicCullingProcess.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSParabolicCullingProcess.cpp.
#include "types/NiCamera.h"
#include <intrin.h>
#include "types/BSParabolicCullingProcess.h"
#include "types/NiRefObject.h"
#include <stdint.h>

namespace {
// Struct_141586c90_world: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141586c90_world {
    unsigned char _pad_0[0xC];
    float forwardY;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    float forwardZ;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x8];
    int posX;                          // 24  src: GUESS (low)
    int posY;                          // 28  src: GUESS (low)
    int posZ;                          // 2C  src: GUESS (low)
};
}
struct NiPoint3;

// Opaque_141586d80_ptr__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141586d80_ptr__p;
extern "C" void* NiPlane_ctor_f74a0(void*, const NiPoint3*, const NiPoint3*);  // 140ef74a0
namespace {
struct RefObject {
    void** vtbl;
    volatile long refCount;
};
}

// sub_141586c90  name: BSParabolicCullingProcess::SetCamera  // src: FO4_PDB (?SetCamera@BSParabolicCullingProcess@@QEAAXPEAVNiCamera@@M_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 6.6 above the next one)
void BSParabolicCullingProcess::SetCamera(NiCamera* cam /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, char retainLight /* src: GUESS (low) */) {
    SKD_FN(141586c90);
    this->camera = cam;
    // Take a reference on the light camera the first time only.
    if (retainLight != 0 && this->lightCamera == 0 && cam != 0) {
        _InterlockedIncrement((long*)&cam->_refCount);
        this->lightCamera = cam;
    }
    float pos[3];  // src: GUESS (medium)
    char tmp[36];  // src: GUESS (low)
    // world translate-relevant column of the camera's world transform
    pos[0] = *(float*)&cam->world;
    pos[1] = ((Struct_141586c90_world*)(&cam->world))->forwardY;
    pos[2] = ((Struct_141586c90_world*)(&cam->world))->forwardZ;
    float* planeCoeffs = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)pos, (const NiPoint3*)(((unsigned char*)&cam->world) + 0x24));  // src: GUESS (medium)
    this->equatorialPlane.normal.x = planeCoeffs[0];
    this->equatorialPlane.normal.y = planeCoeffs[1];
    this->equatorialPlane.normal.z = planeCoeffs[2];
    this->equatorialPlane.constant = planeCoeffs[3];
    // copy the camera's world translate into the light position as raw dwords
    *(int*)&this->lightPosition.x = ((Struct_141586c90_world*)(&cam->world))->posX;
    *(int*)&this->lightPosition.y = ((Struct_141586c90_world*)(&cam->world))->posY;
    *(int*)&this->lightPosition.z = ((Struct_141586c90_world*)(&cam->world))->posZ;
    this->lightRadius = radius;
    this->cameraRadius = radius;
    this->planes.activePlanes = 0;
}

// sub_141586d80  name: BSParabolicCullingProcess::SetBackHemisphereAccumulator  // src: GUESS (confidence: medium) (writes NiPointer-style slot at 0x30200 with refcount swap)
// Assigns a ref-counted object to offset 0x30200 on the receiver.
void BSParabolicCullingProcess::SetBackHemisphereAccumulator(Opaque_141586d80_ptr__p* ptr__p) {
    SKD_FN(141586d80);
    RefObject* ptr /* src: GUESS (medium) */ = (RefObject*)ptr__p;
    // Same address as this + 0x30200; the header types it as BSShaderAccumulator*, but the code treats it as a refcounted slot.
    RefObject** slot = (RefObject**)&this->backHemisphereAccumulator;  // src: GUESS (high)
    RefObject* old = *slot;  // src: GUESS (high)
    if (old != ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
        *slot = ptr;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

// sub_141587150  name: BSParabolicCullingProcess::ClassifySphere  // src: GUESS (confidence: medium) (takes self and a sphere, tests light radius, then equatorial plane, returns 0-3 class)
// sub_141587150: sphere-vs-plane/bound intersection classification
int BSParabolicCullingProcess::ClassifySphere(const float* sphere /* src: GUESS (high) */) {
    SKD_FN(141587150);
    float x = sphere[0];  // src: GUESS (medium)
    float y = sphere[1];  // src: GUESS (medium)
    float z = sphere[2];  // src: GUESS (medium)

    float dx = x - this->lightPosition.x;  // src: GUESS (medium)
    float dy = y - this->lightPosition.y;  // src: GUESS (medium)
    float dz = z - this->lightPosition.z;  // src: GUESS (medium)

    float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)

    // sphere test against light: outside light radius means no contribution
    if ((dist - sphere[3]) - this->lightRadius < 0.0f) {
        float planeDist = (y * this->equatorialPlane.normal.y + x * this->equatorialPlane.normal.x + z * this->equatorialPlane.normal.z) - this->equatorialPlane.constant;  // src: GUESS (medium)
        if (planeDist - sphere[3] < 0.0f) {
            return this->backHemisphereAccumulator != nullptr ? 3 : 1;
        }
        int side = (planeDist < 0.0f) ? 2 : (planeDist > 0.0f);  // src: GUESS (medium)
        int res = (side != 1) + 1;  // src: GUESS (medium)
        if (this->backHemisphereAccumulator == nullptr) {
            if (side != 1)
                res = 0;
        }
        return res;
    }
    return 0;
}
