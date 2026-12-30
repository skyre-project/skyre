// name: hkbProxyModifier::setProxyRotation  // src: GUESS (confidence: medium) (turns the proxy's phantom to the pose's rotation and takes that back when it then touches too steep a surface; modify calls it)
// sub_140b157b0: updates rigid body rotation and reverts if contact normal slope exceeds limit
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorld.h"
#include "types/hkbProxyModifier.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b157b0_pts: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b157b0_pts {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b157b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b157b0_a3 {
    unsigned char _pad_0[0x10];
    float rotation;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b157b0_a3) == 0x14, "Struct_140b157b0_a3 layout");
}

namespace {
// Struct_140b157b0_body2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b157b0_body2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b157b0_body2) == 0x28, "Struct_140b157b0_body2 layout");
}

namespace {
// Struct_140b157b0_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b157b0_body {
    unsigned char _pad_0[0xF0];
    unsigned char firstColumn[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondColumn[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdColumn[0x10];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b157b0_body) == 0x128, "Struct_140b157b0_body layout");
}

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkRotation_renormalize(void* p);  // 140aa4160
extern "C" void hkQuaternion_set(unsigned* self, float* rotation);  // 140aa4730
extern "C" void hkpShapePhantom_SetTransform(char* phantom, float* a2);  // 140b65e30
extern "C" char* hkbContext_getWorld(void* self);  // 140acae70
extern "C" __m128* hkbContext_getWorldUpWS(void* self);  // 140acaea0
extern "C" void hkpWorld_getClosestPoints(void* worldRef, void* a2, void* a3, void* a4);  // 140b5a190
extern "C" float acosf_a98fa(float x);  // 1415a98fa

extern "C" char vtbl_141867190[];
extern "C" float DAT_141867468;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be64;
extern "C" __m128 DAT_1417ed6c0;
extern "C" void* DAT_1420bce08;

namespace {

struct __declspec(align(16)) Transform64 {
    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128 col3;
};

struct __declspec(align(16)) CdPoint {
    __m128 position;
    __m128 normal;
    char pad[0x20];
};

struct __declspec(align(16)) AllCdPointCollector {
    void* vftable;
    float earlyOutDistance;
    float pad0C;
    CdPoint* data;
    int size;
    int capacityAndFlags;
    CdPoint storage[8];
};

}  // namespace

struct Opaque_140b157b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b157b0(hkbProxyModifier* proxy /* src: GUESS (medium) */, Opaque_140b157b0_a2* context /* src: GUESS (medium) */, Struct_140b157b0_a3* quatIn /* src: GUESS (medium) */) {
    Struct_140b157b0_body* body = (Struct_140b157b0_body*)proxy->phantom;
    float* quat = &quatIn->rotation;

    Transform64 prevTransform;
    Transform64 newTransform;

    __m128 c1 = *(__m128*)body->secondColumn;
    __m128 c2 = *(__m128*)body->thirdColumn;
    __m128 c3 = *(__m128*)body->translation;
    __m128 c0 = *(__m128*)body->firstColumn;

    prevTransform.col0 = c0;
    prevTransform.col1 = c1;
    prevTransform.col2 = c2;
    prevTransform.col3 = c3;
    newTransform.col3 = c3;

    hkRotation_set((float*)&newTransform, quat);
    hkRotation_renormalize(&newTransform);
    hkpShapePhantom_SetTransform((char*)proxy->phantom, (float*)&newTransform);

    if ((uint8_t)proxy->ignoreCollisionDuringRotation == 0) {
        AllCdPointCollector collector;
        collector.vftable = vtbl_141867190;
        collector.earlyOutDistance = kFloat_3p40282e38;
        collector.data = collector.storage;
        collector.size = 0;
        collector.capacityAndFlags = 0x80000008;

        hkpWorld* w1 = (hkpWorld*)hkbContext_getWorld(context);
        Struct_140b157b0_body2* body2 = (Struct_140b157b0_body2*)proxy->phantom;
        void* env = w1->collisionInput;
        char* w2 = hkbContext_getWorld(context);
        hkpWorld_getClosestPoints(w2, &body2->collidable, env, &collector);

        int count = collector.size;
        if (count > 0) {
            int i = 0;
            if (count > 0) {
                size_t offset = 0;
                const float zero = 0.0f;
                const float pi = kFloat_3p141593;
                const float degToRad = kFloat_0p01745329;
                const float absMask = *(const float*)&kMask_AllA;
                const float one = kFloat_1_copy10;
                __m128 maskVec = _mm_set_ss(absMask);

                while (true) {
                    CdPoint* pts = collector.data;
                    __m128* upPtr = hkbContext_getWorldUpWS(context);
                    __m128 prod = _mm_mul_ps(*upPtr, *(__m128*)&((Struct_140b157b0_pts*)((char*)pts + offset))->normal[0]);
                    __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
                    __m128 xy = _mm_add_ss(y, prod);
                    __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
                    __m128 dotVec = _mm_add_ss(z, xy);

                    volatile float dotSpill;
                    _mm_store_ss((float*)&dotSpill, dotVec);
                    float d = dotSpill;

                    float absD = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(d), maskVec));
                    float angle;
                    if (absD < one) {
                        angle = acosf_a98fa(d);
                    } else if (d <= zero) {
                        angle = pi;
                    } else {
                        angle = zero;
                    }

                    if (angle > proxy->maxSlopeForRotation * degToRad) {
                        hkpShapePhantom_SetTransform((char*)proxy->phantom, (float*)&prevTransform);
                        hkQuaternion_set((unsigned*)quat, (float*)&prevTransform);
                        break;
                    }

                    ++i;
                    offset += sizeof(CdPoint);
                    if (i >= collector.size) {
                        break;
                    }
                }
            }
        }

        int cap = collector.capacityAndFlags;
        collector.vftable = vtbl_141867190;
        collector.size = 0;
        if (cap >= 0) {
            void** router = &hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)router)->bufFree(collector.data, (cap & 0x3FFFFFFF) << 6);
        }
    }
}
