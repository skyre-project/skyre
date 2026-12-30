// name: hkbProxyModifier::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbProxyModifier, declared by hkbProxyModifier (CommonLib))
// sub_140b14b50: initializes Havok character proxy and shape phantom from hkpCharacterProxyCinfo
#include "types/hkMemoryAllocator.h"
#include "types/hkbProxyModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkThreadAlloc_mem: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkThreadAlloc_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_140b14b50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b14b50_node {
    unsigned char _pad_0[0x88];
    void* posPtr;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140b14b50_node) == 0x90, "Struct_140b14b50_node layout");
}

struct RefObj;

extern "C" char* hkbContext_getWorld(void* self);  // 140acae70
extern "C" __m128* hkbContext_getWorldUpWS(void* self);  // 140acaea0
extern "C" RefObj* hkpCapsuleShape_ctor_3b6e0(void* self, __m128* vertexA, __m128* vertexB, float radius);  // 140b3b6e0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpWorld_AddPhantom(char* self, char* ent);  // 140b56040
extern "C" __int64 hkpWorld_lock(__int64 self);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80
extern "C" void* hkpSimpleShapePhantom_ctor_62260(void** self, void* a, void* b, int c);  // 140b62260
extern "C" char* hkpCachingShapePhantom_ctor(char* self, void* shape, char* transform, int flag);  // 140b66080
extern "C" void* hkpCharacterProxy_ctor(void* val, void* cinfo);  // 140b9cae0

extern "C" char vtbl_1419e4a80[];
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141865b90;
extern "C" float DAT_1417ed69c;
extern "C" __m128 DAT_1419e4aa0;
extern "C" float DAT_1418121c8;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14325a850[];

namespace {

struct alignas(16) HkpCharacterProxyCinfo {
    void* vftable;
    int memSizeAndFlags;
    int pad0C;
    __m128 position;
    __m128 velocity;
    float dynamicFriction;
    float staticFriction;
    float keepContactTolerance;
    int pad3C;
    __m128 up;
    void* userPlanes;
    char* shapePhantom;
    float keepDistance;
    float contactAngleSensitivity;
    int userPlanesCount;
    float maxCharacterSpeedForSolver;
    union {
        __m128 strengthMassSlopeRecovVec;
        struct {
            float characterStrength;
            float characterMass;
            float maxSlope;
            float penetrationRecoverySpeed;
        };
    };
    int maxCastIterations;
    char refreshManifoldInCheckSupport;
};

__forceinline void* hkThreadAlloc(int size) {
    void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* routerHeap = (hkMemoryAllocator*)tls[11];
    void* mem = routerHeap->blockAlloc(size);
    *(uint16_t*)&((Struct_hkThreadAlloc_mem*)mem)->unk08 = size;
    return mem;
}

}  // namespace

extern "C" void sub_140b14b50(hkbProxyModifier* proxy /* src: GUESS (medium) */, void** context /* src: GUESS (medium) */) {
    *(uint32_t*)&proxy->timestep = 0;
    proxy->isTouchingGround = 1;
    proxy->previousFrameFollowWorldFromModel = 1;

    char* world = hkbContext_getWorld(context);
    if (world) {
        HkpCharacterProxyCinfo cinfo;
        cinfo.vftable = vtbl_1419e4a80;
        cinfo.memSizeAndFlags = 0x1FFFF;
        cinfo.position = _mm_setzero_ps();
        cinfo.velocity = _mm_setzero_ps();
        cinfo.dynamicFriction = kFloat_1_copy10;
        cinfo.staticFriction = 0.0f;
        cinfo.keepContactTolerance = kFloat_0p1;
        cinfo.up = kVec4_0_1_0_0;
        cinfo.userPlanes = nullptr;
        cinfo.shapePhantom = nullptr;
        cinfo.keepDistance = kFloat_0p05;
        cinfo.contactAngleSensitivity = 10.0f;
        cinfo.userPlanesCount = 4;
        cinfo.maxCharacterSpeedForSolver = 10.0f;
        cinfo.strengthMassSlopeRecovVec = DAT_1419e4aa0;
        cinfo.maxCastIterations = 10;
        cinfo.refreshManifoldInCheckSupport = 0;

        _ReadWriteBarrier();

        Struct_140b14b50_node* node = (Struct_140b14b50_node*)*context;
        __m128* posPtr = (__m128*)node->posPtr;
        RefObj* shape = (RefObj*)proxy->phantomShape;

        cinfo.position = *posPtr;
        cinfo.dynamicFriction = proxy->proxyInfo.dynamicFriction;
        cinfo.staticFriction = proxy->proxyInfo.staticFriction;
        cinfo.keepContactTolerance = proxy->proxyInfo.keepContactTolerance;
        cinfo.up = *(__m128*)&proxy->proxyInfo.up.x;
        cinfo.keepDistance = proxy->proxyInfo.keepDistance;
        cinfo.contactAngleSensitivity = proxy->proxyInfo.contactAngleSensitivity;
        cinfo.userPlanesCount = proxy->proxyInfo.userPlanes;
        cinfo.maxCharacterSpeedForSolver = proxy->proxyInfo.maxCharacterSpeedForSolver;
        cinfo.characterStrength = proxy->proxyInfo.characterStrength;
        cinfo.characterMass = proxy->proxyInfo.characterMass;
        cinfo.maxSlope = proxy->proxyInfo.maxSlope * kFloat_0p01745329;
        cinfo.penetrationRecoverySpeed = proxy->proxyInfo.penetrationRecoverySpeed;
        cinfo.maxCastIterations = proxy->proxyInfo.maxCastIterations;
        cinfo.refreshManifoldInCheckSupport = proxy->proxyInfo.refreshManifoldInCheckSupport;

        if (!shape) {
            float halfHeight = proxy->capsuleHeight;
            float radius = proxy->capsuleRadius;
            __m128* dir1 = hkbContext_getWorldUpWS(context);
            float diff = halfHeight - radius;
            __m128 vDiff = _mm_set_ss(diff);
            __m128 top = _mm_mul_ps(_mm_shuffle_ps(vDiff, vDiff, 0), *dir1);
            __m128* dir2 = hkbContext_getWorldUpWS(context);
            __m128 vRad = _mm_set_ss(radius);
            __m128 bottom = _mm_mul_ps(_mm_shuffle_ps(vRad, vRad, 0), *dir2);

            void* shapeMem = hkThreadAlloc(0x50);
            shape = hkpCapsuleShape_ctor_3b6e0(shapeMem, &top, &bottom, radius);
        }

        char* phantom;
        if ((uint8_t)proxy->phantomType == 0) {
            void* phantomMem = hkThreadAlloc(0x1C0);
            phantom = (char*)hkpSimpleShapePhantom_ctor_62260((void**)phantomMem, shape, hkTransformIdentity, proxy->collisionFilterInfo);
        } else {
            void* phantomMem = hkThreadAlloc(0x1C0);
            phantom = hkpCachingShapePhantom_ctor((char*)phantomMem, shape, hkTransformIdentity, proxy->collisionFilterInfo);
        }

        bool createdShape = (proxy->phantomShape == nullptr);
        proxy->phantom = phantom;
        if (createdShape) {
            hkReferencedObject_RemoveReference(shape);
        }

        hkpWorld_lock((__int64)world);
        char* curPhantom = (char*)proxy->phantom;
        cinfo.shapePhantom = curPhantom;
        hkpWorld_AddPhantom(world, curPhantom);

        void* proxyMem = hkThreadAlloc(0xF0);
        proxy->characterProxy = hkpCharacterProxy_ctor(proxyMem, &cinfo);
        hkpWorld_unlock(world);
    }

    *(uint32_t*)&proxy->verticalDisplacement = 0;
    (*(__m128*)&proxy->horizontalDisplacement.x) = _mm_setzero_ps();
}
