// PathFollowerStatePlayIdle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathFollowerStatePlayIdle.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathFollowerStatePlayIdle.cpp.
#include "types/IMovementSelectIdle.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/PathFollowerStatePlayIdle.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_141245760.h"

namespace {
// Struct_141245800_idle_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141245800_idle_2 {
    unsigned char _pad_0[0x4];
    unsigned char position[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141245800_idle_2) == 0x8, "Struct_141245800_idle_2 layout");
}

namespace {
// Struct_141245800_idle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141245800_idle {
    unsigned char _pad_0[0x90];
    float offsetX;                        // 90  src: GUESS (medium)
    float offsetY;                        // 94  src: GUESS (medium)
    float offsetZ;                        // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_141245800_idle) == 0x9C, "Struct_141245800_idle layout");
}

namespace {
// Struct_141245a90_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245a90_rc {
    long refCount;                         // 00  src: GUESS (medium)
    unsigned char unk04[0xE4];          // 04  src: SHAPE (embedded object: address only)
    unsigned char idleName[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141245a90_rc) == 0xF0, "Struct_141245a90_rc layout");
}
namespace {
// Struct_141245800_ctx_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141245800_ctx::unk18; class not known)
struct Struct_141245800_ctx_unk18 {
    unsigned char _pad_0[0x83];
    unsigned char unk83;  // 83
};
static_assert(sizeof(Struct_141245800_ctx_unk18) == 0x84, "Struct_141245800_ctx_unk18 layout");
}

namespace {
// Struct_141245800_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141245800_ctx {
    unsigned char _pad_0[0x18];
    Struct_141245800_ctx_unk18* movementAgent;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* movementState;                        // 28  src: GUESS (medium)
    void* iface;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141245800_ctx) == 0x38, "Struct_141245800_ctx layout");
}
extern "C" char DAT_143350a30[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void IMovementState_GetTransform(void* self, char* a2);  // 1411d66f0
extern "C" bool sub_141218e70(char* self, float* vec);
namespace {
struct NiTransformBuf {
    float rot[9];
    float tx, ty, tz;
    float scale;
    float pad[3];  // retail's slot is 0x40 bytes
};

// idle data: refcount dword at +0, strings/object at +0xe8, nullsub at +4, size 0xf8
__forceinline long long destroyIdle(char* p) {
    BSFixedString_Release((clib::BSFixedString*)&((Struct_141245760*)p)->idleName);
    // sub_141218890(p + 4) is a nullsub (ret) (src: GUESS (low))
    return operator_delete_sized(p, 0xf8);
}
}
extern "C" void EmptyDtor();  // 141218890
typedef void (*Fn1)(void*);
typedef void (*FnFree)(void*, unsigned int);

// sub_141245800  name: PathFollowerStatePlayIdle::Init  // src: LE_MAP (?Init@PathFollowerStatePlayIdle@@QAEXABUPathFollowerStateUpdateData@@ABV?$BSTSmartPointer@VPathIdleData@@UBSTSmartPointerIntrusiveRefCount@@@@ABVNiPoint3@@MABV?$BSTSmartPointer@VIMovementPlayIdleResult@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 7.0)
// sub_141245800: PathFollowerStatePlayIdle state update.  Replaces the refcounted idle-data pointer at
// a1+8 with *a3 (destroying the old one when its count hits zero); then asks the interface at a2+0x30
// (vcall +0x18 with type descriptor DAT_143350a30).  When found it optionally (movement agent at a2+0x18
// flag, radius a5 > 0) transforms the idle position by the agent's world transform and, if it lies within
// a5 of *a4 (xy), stores it into the idle data via sub_141218e70; then dispatches the interface's vcall
// +0x18 and sets state 1.  Otherwise releases the idle data and sets state 2.
long long PathFollowerStatePlayIdle::Update_141245800(void* ctx__p, void** newIdle /* src: GUESS (medium) */, float* targetPos /* src: GUESS (medium) */, float radius /* src: GUESS (high) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(141245800);
    Struct_141245800_ctx* ctx /* src: GUESS (low) */ = (Struct_141245800_ctx*)ctx__p;
    long long ret = (long long)(*newIdle);  // src: GUESS (low)
    char* oldIdle = (char*)this->idleData;  // src: GUESS (medium)
    if ((char*)*newIdle != oldIdle) {
        if ((*newIdle))
            _InterlockedIncrement((volatile long*)(*newIdle));
        this->idleData = (PathIdleData*)*newIdle;
        if (oldIdle) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)oldIdle, -1);
            if ((int)ret == 1)
                ret = destroyIdle(oldIdle);
        }
    }
    IMovementControllerRegisterInterface* iface = (IMovementControllerRegisterInterface*)ctx->iface;  // src: GUESS (medium)
    char* found;  // src: GUESS (low)
    if (iface && (ret = (long long)iface->GetInterface_3(IMovementSelectIdle_TypeString),
                  (found = (char*)ret) != 0)) {
        if ((ctx->movementAgent->unk83 & 3) == 1 && radius > 0.0f) {
            NiTransformBuf t;  // src: GUESS (medium)
            float pos[3];  // src: GUESS (medium)
            *(uint64_t*)&t.tx = 0;  // tx, ty
            t.tz = 0.0f;
            IMovementState_GetTransform(ctx->movementState, (char*)&t);
            Struct_141245800_idle* idle = (Struct_141245800_idle*)this->idleData;  // src: GUESS (medium)
            float px = idle->offsetX;  // src: GUESS (low)
            float py = idle->offsetY;  // src: GUESS (low)
            float pz = idle->offsetZ;  // src: GUESS (low)
            float x = (((px * t.rot[0]) + (py * t.rot[1])) + (pz * t.rot[2])) * t.scale + t.tx;  // src: GUESS (low)
            pos[0] = x;
            float dx = x - targetPos[0];  // src: GUESS (low)
            float y = (((px * t.rot[3]) + (py * t.rot[4])) + (pz * t.rot[5])) * t.scale + t.ty;  // src: GUESS (low)
            pos[1] = y;
            float dy = y - targetPos[1];  // src: GUESS (low)
            pos[2] = (((px * t.rot[6]) + (py * t.rot[7])) + (pz * t.rot[8])) * t.scale + t.tz;
            if ((dx * dx) + (dy * dy) < radius * radius)
                sub_141218e70((char*)((Struct_141245800_idle_2*)idle)->position, pos);
        }
        char* idle = (char*)this->idleData;  // src: GUESS (medium)
        ret = ((long long (*)(char*, char*, char*, long long))(*(const IMovementSelectIdle_vtbl**)found)->PlayIdle)(found, (char*)&((Struct_141245760*)idle)->idleName, idle + 4, extra);
        this->state = 1;
    } else {
        char* idle = (char*)this->idleData;  // src: GUESS (medium)
        if (idle) {
            this->idleData = nullptr;
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)idle, -1);
            if ((int)ret == 1)
                ret = destroyIdle(idle);
        }
        this->state = 2;
    }
    return ret;  // src: GUESS (low)
}

// sub_141245a90  name: PathFollowerStatePlayIdle::ReleaseIdleRef  // src: GUESS (confidence: medium) (sets state unk10 to 2, then drops refcount at unk08 and frees the object on last release)
// sub_141245a90: refcount release of holder->obj (sets state=2); on last ref tears down subobjects and frees with size 0xF8.
void PathFollowerStatePlayIdle::ReleaseIdleRef() {
    SKD_FN(141245a90);
    this->state = 2;  // state marked released before dropping the ref
    volatile Struct_141245a90_rc* rc = (Struct_141245a90_rc*)this->idleData;  // src: GUESS (high) (refcount decremented via _InterlockedExchangeAdd)
    if (rc) {
        this->idleData = 0;
        if (_InterlockedExchangeAdd(&rc->refCount, -1) == 1) {
            // last reference: tear down subobjects, then free the block
            ((Fn1)BSFixedString_Release)((char*)&rc->idleName);
            ((Fn1)EmptyDtor)((char*)&rc->unk04);
            ((FnFree)operator_delete_sized)((void*)rc, 0xF8);
        }
    }
}
