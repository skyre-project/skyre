// bhkCharacterController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterController.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkCharacterController.cpp.
#include "game_memory.h"
#include "types/bhkCharacterController.h"
#include "types/NiRefObject.h"
#include "types/hkpWorldObject.h"
#include <intrin.h>
#include <stdint.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
extern "C" void bhkCharacterController_dtor_63c10(bhkCharacterController* controller) throw(...);
extern "C" void crt_global_delete(void* block, unsigned int size);
// 141177a80: operator delete with a size
namespace {
// The flags the compiler passes to a deleting destructor
const unsigned int kDelete_Free = 1;
const unsigned int kDelete_Global = 4;
}
namespace {
// Struct_141066c60_p10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141066c60_p10 {
    unsigned char _pad_0[0x230];
    unsigned char linearVelocity[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141066c60_p10) == 0x238, "Struct_141066c60_p10 layout");
}
extern "C" float DAT_1417f423c;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be28;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    void* pad10;
};

struct SmartPtr {
    RefObj* ptr;
    __forceinline SmartPtr() : ptr(nullptr) {}
    __forceinline ~SmartPtr() {
        if (ptr) {
            if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
                ((NiRefObject*)ptr)->DeleteThis();
            }
        }
    }
};

struct Table;

struct Value {
    SmartPtr sp;
    float p0x;
    float p0y;
    float p0z;
    float p1x;
    float p1y;
    float p1z;
    float vx;
    float vy;
    float vz;
};

}
extern "C" bool BSScatterTable_Insert_688d0(void* table, const void* keyPtr, const void* value);

namespace {
// the class destructor, run from a local object so that its call is covered by the unwind state
struct DtorBody_141069680 {
    bhkCharacterController* self;
    ~DtorBody_141069680() throw(...) { bhkCharacterController_dtor_63c10(self); }
};

// releases a block through the memory manager, running its one-time init first if needed
void ReleaseBlock_141069680(void* block) {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, true);
}
}

// sub_141069680  name: bhkCharacterController::~bhkCharacterController  // src: COMMONLIB (vtable slot 0x0; FO4_PDB: its scalar deleting destructor)
// sub_141069680: destroys a character controller; the flags say whether to release its memory too, and how.
// body: MUDCRAB (unmapped/support/Obj1069680.cpp)
bhkCharacterController* bhkCharacterController::Destruct_141069680(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(141069680);
    {
        // the class destructor runs as this scope ends, before any memory is released
        DtorBody_141069680 chain{this};
    }
    if (flags & kDelete_Free) {
        if (!(flags & kDelete_Global)) {
            ReleaseBlock_141069680(this);
            return this;
        }
        crt_global_delete(this, sizeof(bhkCharacterController));
    }
    return this;
}

// sub_141066c60  name: bhkCharacterController::ProcessHurtfulBody  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141066c60: scales and projects a Havok rigid-body velocity vector and inserts a record into table +0x2D8.
void bhkCharacterController::ProcessHurtfulBody(hkpWorldObject* hurtBody /* src: GUESS (medium) */, void* a3__p) {
    SKD_FN(141066c60);
    const __m128* impactPoints = (const __m128*)a3__p;
    RefObj* obj = hurtBody ? (RefObj*)hurtBody->userData : nullptr;
    uint64_t key = (uint64_t)obj;
    if (!obj) {
        return;
    }

    Struct_141066c60_p10* ownerState = (Struct_141066c60_p10*)obj->pad10;
    const __m128* srcVec = ownerState ? (const __m128*)&ownerState->linearVelocity : &kVec4_Zero_copy2;
    __m128 srcVel = *srcVec;

    volatile float savedX, s1, s2;
    volatile float savedDirY, d1, d2;
    volatile float firstPointX, firstPointY, firstPointZ;
    volatile float secondPointX, secondPointY, secondPointZ;

    float scale = kFloat_69p99125;

    float velX = _mm_cvtss_f32(_mm_shuffle_ps(srcVel, srcVel, 0x00));
    savedX = velX;
    float vx = velX * scale;

    __m128 v9_y = _mm_shuffle_ps(srcVel, srcVel, 0x55);
    float velY = _mm_cvtss_f32(_mm_shuffle_ps(v9_y, v9_y, 0x00));
    s1 = velY;
    float vy = velY * scale;

    float velZ = _mm_cvtss_f32(_mm_shuffle_ps(srcVel, srcVel, 0xAA));
    s2 = velZ;
    float vz = velZ * scale;

    float lenSq = (vy * vy + vx * vx) + vz * vz;
    if (lenSq <= 0.0f) {
        return;
    }

    __m128 dirBuf[4];
    this->GetLinearVelocityImpl(dirBuf);

    __m128 dir = dirBuf[0];
    __m128 dir_y = _mm_shuffle_ps(dir, dir, 0x55);
    float dy = _mm_cvtss_f32(_mm_shuffle_ps(dir_y, dir_y, 0x00));
    float dx = _mm_cvtss_f32(dir);
    float dz = _mm_cvtss_f32(_mm_shuffle_ps(dir, dir, 0xAA));

    savedDirY = dy;
    float dot = dy * scale * vy;
    d1 = dx;
    dot += dx * scale * vx;
    d2 = dz;
    dot += dz * scale * vz;

    float invLenSq = kFloat_1_copy10 / lenSq;
    float projZ = (dot * vz) * invLenSq;
    float projY = (dot * vy) * invLenSq;
    float projX = (dot * vx) * invLenSq;

    if ((projY * vy + projX * vx) + projZ * vz > 0.0f) {
        vx -= projX;
        vy -= projY;
        vz -= projZ;
        lenSq = (vy * vy + vx * vx) + vz * vz;
    }

    if (lenSq <= 0.0f) {
        return;
    }

    Value val;
    if (obj) {
        _InterlockedIncrement(&obj->refCount);
    }
    val.sp.ptr = obj;

    __m128 firstPoint = impactPoints[0];
    float f0x = _mm_cvtss_f32(firstPoint);
    firstPointX = f0x;
    val.p0x = f0x * scale;

    float f0y = _mm_cvtss_f32(_mm_shuffle_ps(firstPoint, firstPoint, 0x55));
    firstPointY = f0y;
    val.p0y = f0y * scale;

    float f0z = _mm_cvtss_f32(_mm_shuffle_ps(firstPoint, firstPoint, 0xAA));
    firstPointZ = f0z;
    val.p0z = f0z * scale;

    __m128 secondPoint = impactPoints[1];
    float f1x = _mm_cvtss_f32(secondPoint);
    secondPointX = f1x;
    val.p1x = f1x * scale;

    float f1y = _mm_cvtss_f32(_mm_shuffle_ps(secondPoint, secondPoint, 0x55));
    secondPointY = f1y;
    val.p1y = f1y * scale;

    float f1z = _mm_cvtss_f32(_mm_shuffle_ps(secondPoint, secondPoint, 0xAA));
    secondPointZ = f1z;
    val.p1z = f1z * scale;

    val.vx = vx;
    val.vy = vy;
    val.vz = vz;

    BSScatterTable_Insert_688d0((Table*)((char*)SCATTER_BODY(&this->damageImpacts)), &key, &val);
}
