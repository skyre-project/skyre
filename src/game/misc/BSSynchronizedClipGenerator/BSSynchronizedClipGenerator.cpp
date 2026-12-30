// BSSynchronizedClipGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSynchronizedClipGenerator.h
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "types/IAnimationClipLoaderSingleton.h"
#include "types/BGSSynchronizedAnimationInstance.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/BSSynchronizedClipGeneratorContext.h"
#include "types/BSSynchronizedClipBinding.h"
#include "types/BSSyncClipControl.h"
#include "types/BSSynchronizedClipGenerator.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/AnimationFileManagerSingleton.h"
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimationControl.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb0e80_clipGenerator_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb0e80_clipGenerator_el {
    unsigned char trackName[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140bb0e80_clipGenerator_el) == 0x18, "Struct_140bb0e80_clipGenerator_el layout");
}

namespace {
// Struct_140bb0910_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb0910_this {
    unsigned char _pad_0[0xC0];
    unsigned char endMarkRotation[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endMarkScale[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb0910_this) == 0xD8, "Struct_140bb0910_this layout");
}

namespace {
// Struct_140bb0910_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb0910_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long refCountFlags;           // 08  src: GUESS (medium)
    unsigned long long characterALock;           // 10  src: GUESS (low) (field of BGSSynchronizedAnimationInstance)
};
static_assert(sizeof(Struct_140bb0910_newObj) == 0x18, "Struct_140bb0910_newObj layout");
}

namespace {
// Struct_140bb1150_retval: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb1150_retval {
    unsigned char _pad_0[0x8];
    int childCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb1150_retval) == 0xC, "Struct_140bb1150_retval layout");
}

// Opaque_140bb1a00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb1a00_ctx;

// Opaque_140bb1a00_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb1a00_extra;

namespace {
struct Struct_140bb0910_ctrlData;
}

// Opaque_140bb0910_binding: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb0910_binding;

// Opaque_140bb0910_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb0910_owner;

// Opaque_140bb0910_skelBinding: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb0910_skelBinding;

// Opaque_140bb0e80_cls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb0e80_cls;

// Opaque_140bb11f0_ref11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb11f0_ref11;

namespace {
// Struct_140bb0810_ownedBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb0810_ownedBuf {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140bb0810_ownedBuf) == 0x10, "Struct_140bb0810_ownedBuf layout");
}

namespace {
// Struct_140bb0810_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb0810_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb0810_tls) == 0x60, "Struct_140bb0810_tls layout");
}

namespace {
// Struct_140bb0910_animData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb0910_animData {
    unsigned char _pad_0[0x88];
    Struct_140bb0910_ctrlData* animationControl;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb0910_animData) == 0x90, "Struct_140bb0910_animData layout");
}

namespace {
// Struct_140bb0910_ctrlData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb0910_ctrlData {
    unsigned char _pad_0[0x78];
    void* binding;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb0910_ctrlData) == 0x80, "Struct_140bb0910_ctrlData layout");
}

namespace {
// Struct_140bb0e80_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb0e80_r {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140bb0e80_r) == 0x8, "Struct_140bb0e80_r layout");
}

namespace {
// Struct_140bb11f0_clipGen: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb11f0_clipGen {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140bb11f0_clipGen) == 0x28, "Struct_140bb11f0_clipGen layout");
}

namespace {
// Struct_140bb1150_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb1150_arr {
    unsigned char _pad_0[0x8];
    int childCount;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb1150_arr) == 0x10, "Struct_140bb1150_arr layout");
}
extern "C" char* hkStringPtr_ctor_a77c0(char* subobject /* src: GUESS (low) */);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a02df8[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
struct RefObj;
struct Alloc140aa66b0;
struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(char* obj);  // 140aa2770
extern "C" void hkMapBase_dtor(unsigned long long* map);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" unsigned char BSSynchronizedClipGenerator_computeStartMarkMS(BSSynchronizedClipGenerator* self, char* context, long long a3);  // 140bb1300
extern "C" int BSSynchronizedClipGenerator_generateEventMap(BSSynchronizedClipGenerator* self, char* a2);  // 140bb15e0
extern "C" void BSSynchronizedClipGenerator_activateClipGenerator(BSSynchronizedClipGenerator* self, BSSynchronizedClipGeneratorContext* context, hkbClipGenerator* clip);  // 140bb1980
extern "C" char* hkaMirroredAnimation_createMirroredBinding(char* self, char* animationBinding, char* mirroredSkeleton);  // 140bbc840
extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba510;
extern "C" void* vtbl_141a02da0[];
extern "C" void* DAT_14325bb90;
namespace {
struct HkPtr {
    char* m_p;
    __forceinline HkPtr(char* p = nullptr) : m_p(p) {
        if (p) hkReferencedObject_AddReference(p);
    }
    __forceinline HkPtr(const HkPtr& o) : m_p(o.m_p) {
        if (m_p) hkReferencedObject_AddReference(m_p);
    }
    __forceinline ~HkPtr() {
        if (m_p) hkReferencedObject_RemoveReference(m_p);
    }
};

__forceinline HkPtr GetSetupRigidBody(char* p) {
    return HkPtr(*(char**)(p + 0x20));
}
}
extern "C" float hkbClipGenerator_getLocalLocalTime(char* a);  // 140ae9b50
extern "C" char DAT_1417f3db0[];
extern "C" char* NiTransform_IsApproximatelyEqual(void*, bool*, void*, float);  // 140aa8470
extern "C" void* DAT_143260f70;
extern "C" char DAT_14325cf30[];
extern "C" char DAT_1420bce00[];
extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" char* hkStringBuf_ctor_ad430(char* dest, unsigned long long* a2);  // 140aad430
extern "C" bool* hkString_beginsWith(bool* out, const char* str, const char* prefix);  // 140aa5c10
extern "C" long long hkStringPtr_printf(void* self, const char* fmt, ...);  // 140aa7870
namespace {
struct StringBuf {  // hkStringBuf: hkInplaceArray<char, 128>, 0x90 bytes
    char* data;
    int size;
    int cap;
    char storage[0x80];
};
}
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" long long BSSynchronizedClipGeneratorUtils_generateInternal(char* a1, char* a2, long long a3, long long a4, long long a5, float a6);  // 140bbca40
extern "C" void* BSSynchronizedClipGenerator_dtor(BSSynchronizedClipGenerator* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */);  // 140bb0810
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
struct Opaque_140bb12e0_a1;
struct Opaque_140bb12e0_a2;
namespace {
// Struct_140bb12e0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb12e0_a3 {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_140bb12e0_a3) == 0x50, "Struct_140bb12e0_a3 layout");
}
// Opaque_140bb1980_sentinel: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb1980_sentinel;
extern "C" void hkaAnimationControl_setAnimationBinding(hkaAnimationControl*, hkaAnimationBinding*);

// sub_140bb0630  name: BSSynchronizedClipGenerator::BSSynchronizedClipGenerator  // src: LE_MAP (??0BSSynchronizedClipGenerator@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 9.0)
// sub_140bb0630: BSSynchronizedClipGenerator-style ctor; inits fields, sub-object at +0x38, vptr fixups, returns this.
BSSynchronizedClipGenerator* BSSynchronizedClipGenerator::Construct_140bb0630() {
    SKD_FN(140bb0630);
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(char**)this = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&this->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    *(char**)this = BSSynchronizedClipGenerator_vftable;
    this->syncScene = nullptr;
    return this;  // src: GUESS (low)
}

// sub_140bb0690  name: BSSynchronizedClipGenerator::BSSynchronizedClipGenerator  // src: LE_MAP (??0BSSynchronizedClipGenerator@@AAE@ABV0@AAVhkbBehaviorGraph@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 15.3)
BSSynchronizedClipGenerator* BSSynchronizedClipGenerator::CopyFrom(BSSynchronizedClipGenerator* src /* src: GUESS (high) */, void* context /* src: GUESS (medium) */) {
    SKD_FN(140bb0690);
    hkbNode_ctor((void**)this, (char*)src);
    this->clipGenerator = 0;
    (*(void**)this) = BSSynchronizedClipGenerator_vftable;
    this->syncAnimPrefix = src->syncAnimPrefix;
    this->syncClipIgnoreMarkPlacement = src->syncClipIgnoreMarkPlacement;
    // float fields are copied as raw 32-bit words
    this->getToMarkTime = src->getToMarkTime;
    this->markErrorThreshold = src->markErrorThreshold;
    this->leadCharacter = src->leadCharacter;
    this->reorientSupportChar = src->reorientSupportChar;
    this->applyMotionFromRoot = src->applyMotionFromRoot;
    BGSSynchronizedAnimationInstance* refObj = src->syncScene;  // src: GUESS (medium) (object whose ref is taken before copy)
    if (refObj)
        hkReferencedObject_AddReference((char*)refObj);
    this->syncScene = src->syncScene;
    // 16-byte blocks at 0x80..0x100 have no named members
    *(__m128*)&this->startMarkWorldTranslation = *(__m128*)&src->startMarkWorldTranslation;
    *(__m128*)&this->startMarkWorldRotation = *(__m128*)&src->startMarkWorldRotation;
    *(__m128*)&this->startMarkWorldScale = *(__m128*)&src->startMarkWorldScale;
    *(__m128*)&this->endMarkWorld = *(__m128*)&src->endMarkWorld;
    *(__m128*)&this->endMarkWorld[16] = *(__m128*)&src->endMarkWorld[16];
    *(__m128*)&this->endMarkWorld[32] = *(__m128*)&src->endMarkWorld[32];
    *(__m128*)&this->startMarkModel = *(__m128*)&src->startMarkModel;
    *(__m128*)&this->startMarkModel[16] = *(__m128*)&src->startMarkModel[16];
    *(__m128*)&this->startMarkModel[32] = *(__m128*)&src->startMarkModel[32];
    this->currentLerp = src->currentLerp;
    this->localSyncBinding = 0;
    this->eventMap = 0;
    this->animationBindingIndex = src->animationBindingIndex;
    this->atMark = src->atMark;
    this->allCharactersInScene = src->allCharactersInScene;
    this->allCharactersAtMarks = src->allCharactersAtMarks;
    hkbClipGenerator* child = src->clipGenerator;  // src: GUESS (medium) (child clip generator to clone)
    if (child)
        this->clipGenerator = (hkbClipGenerator*)((void* (*)(void*, void*))(*(const hkbClipGenerator_vtbl**)(child))->cloneNode)(child, context);
    return this;
}

// sub_140bb0810  name: BSSynchronizedClipGenerator::~BSSynchronizedClipGenerator  // src: LE_MAP (??1BSSynchronizedClipGenerator@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 14.8)
namespace {
// drops the reference the sync scene field holds: the object is released first, then the field is cleared
void ClearSyncScene_140bb0810(BGSSynchronizedAnimationInstance** field) {
    if (*field)
        hkReferencedObject_RemoveReference((char*)*field);
    *field = 0;
}
}

// BSSynchronizedClipGenerator-style teardown: clear vptr, release held refs/objects, then tail-call base cleanup.
// body: MUDCRAB (bshavok/BSSynchronizedClipGenerator_bb04f0.cpp)
void BSSynchronizedClipGenerator::Destruct() {
    SKD_FN(140bb0810);
    (*(void**)this) = BSSynchronizedClipGenerator_vftable;
    void** heldObj = (void**)this->localSyncBinding;  // src: GUESS (low) (object whose slot 0 is called with flag 1)
    if (heldObj)
        ((PolymorphicObject*)heldObj)->DeletingDtor(1);
    Struct_140bb0810_ownedBuf* ownedBuf = (Struct_140bb0810_ownedBuf*)this->eventMap;  // src: GUESS (low) (buffer released through allocator)
    this->localSyncBinding = 0;
    if (ownedBuf) {
        hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)ownedBuf, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor((unsigned long long*)ownedBuf);
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread context block)
        hkMemoryAllocator* tlsObj = tls->heap;  // src: GUESS (low) (object from TLS context)
        tlsObj->blockFree(ownedBuf, 0x10);
    }
    this->eventMap = 0;
    ClearSyncScene_140bb0810(&this->syncScene);
    hkbClipGenerator* ref50 = this->clipGenerator;  // src: GUESS (medium) (ref-counted clip generator)
    if (ref50 && ref50->cloneState == 2)
        hkReferencedObject_RemoveReference((char*)ref50);
    this->clipGenerator = 0;
    ClearSyncScene_140bb0810(&this->syncScene);
    hkStringPtr_dtor(&this->name);
    hkbNode_dtor_d1a70((Obj*)this);
}

// sub_140bb0910  name: BSSynchronizedClipGenerator::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140bb0910: BSSynchronizedClipGenerator::activate
void BSSynchronizedClipGenerator::Activate(void** ctxRef /* src: GUESS (low) */) {
    SKD_FN(140bb0910);
    Struct_140bb0910_animData* animData;  // src: GUESS (low)
    Struct_140bb0910_ctrlData* ctrlData;  // src: GUESS (low)
    Opaque_140bb0910_binding* binding;  // src: GUESS (low)
    Opaque_140bb0910_skelBinding* skelBinding;  // src: GUESS (low)
    hkaDefaultAnimationControl* ctrl;  // src: GUESS (low)
    char* skeleton;  // src: GUESS (low)
    Opaque_140bb0910_owner* owner;  // src: GUESS (low)
    char* rigidBody;  // src: GUESS (low)
    if ((*ctxRef) && (animData = (Struct_140bb0910_animData*)*(char**)((char*)*ctxRef + 0x58)) != nullptr && (ctrlData = animData->animationControl) != nullptr)
        binding = (Opaque_140bb0910_binding*)ctrlData->binding;
    else
        binding = nullptr;

    BSSynchronizedClipGenerator_generateEventMap(this, (char*)binding);

    hkbClipGenerator* clip = this->clipGenerator;  // src: GUESS (low)
    if (this->animationBindingIndex == 0xFFFF && !this->localSyncBinding) {
        ctrl = clip->animationControl;
        skeleton = ctrl ? (char*)ctrl->binding : nullptr;
        owner = (Opaque_140bb0910_owner*)*(char**)((char*)*ctxRef + 0x50);
        rigidBody = (owner ? GetSetupRigidBody((char*)owner) : HkPtr(nullptr)).m_p;
        if (skeleton)
            this->localSyncBinding = hkaMirroredAnimation_createMirroredBinding(rigidBody, skeleton, (char*)this->syncAnimPrefix);
    }

    AnimationFileManagerSingleton* filterCb = (AnimationFileManagerSingleton*)IAnimationClipLoaderSingleton_pInstance;  // src: GUESS (low)
    if (!filterCb || ((unsigned char (*)(void*, char**, char*, char*))(*(AnimationFileManagerSingleton_vtbl**)(filterCb))->Queue)(filterCb, (char**)ctxRef, (char*)clip, (char*)this)) {
        BSSynchronizedClipGenerator_activateClipGenerator(this, (BSSynchronizedClipGeneratorContext*)ctxRef, clip);  // src: GUESS (low)
    }

    if (!this->syncScene) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
        hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (low)
        Struct_140bb0910_newObj* newObj = (Struct_140bb0910_newObj*)allocator->blockAlloc(0x18);  // src: GUESS (medium)
        newObj->refCountFlags = 0;
        newObj->characterALock = 0;
        newObj->vtbl = vtbl_141a02da0;
        *(uint32_t*)&newObj->refCountFlags = 0x1FFFF;
        hkReferencedObject_AddReference((char*)newObj);
        RefObj* oldRef = (RefObj*)this->syncScene;  // src: GUESS (medium)
        if (oldRef)
            hkReferencedObject_RemoveReference((char*)oldRef);
        *(char**)&this->syncScene = (char*)newObj;
    }

    if (!BSSynchronizedClipGenerator_computeStartMarkMS(this, (char*)ctxRef, (long long)(&this->startMarkModel[0]))) {
        *(__m128*)&this->startMarkModel = _mm_setzero_ps();
        *(__m128*)&this->startMarkModel[16] = kVec4_0_0_0_1_copy2;
        *(__m128*)&this->startMarkModel[32] = kVec4_1;
    }

    __m128* srcPose = *(__m128**)((char*)*ctxRef + 0x88);  // src: GUESS (medium)
    *(__m128*)&this->startMarkWorldTranslation = srcPose[0];
    *(__m128*)&this->startMarkWorldRotation = srcPose[1];
    *(__m128*)&this->startMarkWorldScale = srcPose[2];
    *(__m128*)&this->endMarkWorld = *(__m128*)&this->startMarkWorldTranslation;
    *(__m128*)((Struct_140bb0910_this*)this)->endMarkRotation = *(__m128*)&this->startMarkWorldRotation;
    *(__m128*)((Struct_140bb0910_this*)this)->endMarkScale = *(__m128*)&this->startMarkWorldScale;

    if (this->getToMarkTime == 0.0f)
        this->currentLerp = 1.0f;

    BGSSynchronizedAnimationInstance* scene = this->syncScene;  // src: GUESS (medium)
    scene->vf8();
}

// sub_140bb0b90  name: BSSynchronizedClipGenerator::Deactivate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of hkbNode; the name our header has for it from CommonLib; LE: deactivate)
// sub_140bb0b90: conditional vtable dispatch on this->+0x70 (threshold 0.2 * ref float), then swap this->+0x50 slot +0x30 around vfunc +0x38 and notify global listener; tail-dispatch +0x70 vfunc +0x38.
void BSSynchronizedClipGenerator::Deactivate(void* context /* src: GUESS (medium) */) {
    SKD_FN(140bb0b90);
    hkbClipGenerator* clip = this->clipGenerator;  // src: GUESS (medium)
    if (clip) {
        if (this->syncScene) {
            BSSyncClipControl* ctrlData = (BSSyncClipControl*)clip->animationControl;  // src: GUESS (low)
            if (ctrlData)
                ctrlData = ctrlData->next;
            float threshold = 0.0f;  // src: GUESS (medium)
            BSSynchronizedClipBinding* inner;  // src: GUESS (low)
            if (ctrlData && (inner = ctrlData->clipData) != 0)
                threshold = inner->timeRemaining;
            if (hkbClipGenerator_getLocalLocalTime((char*)clip) < threshold * 0.2f) {
                BGSSynchronizedAnimationInstance* handler = this->syncScene;  // src: GUESS (low)
                ((void (*)(void*, void*))(*(BGSSynchronizedAnimationInstance_vtbl**)handler)->vf9)(handler, *(void**)context);
            }
        }
        hkbClipGenerator* clipRef = this->clipGenerator;  // src: GUESS (low)
        uint64_t savedUserData = clipRef->userData;  // src: GUESS (medium)
        clipRef->userData = 0;
        (*(const hkbClipGenerator_vtbl**)(this->clipGenerator))->Deactivate(this->clipGenerator, context);
        this->clipGenerator->userData = savedUserData;
        if (IAnimationClipLoaderSingleton_pInstance)
            ((IAnimationClipLoaderSingleton*)(*(char**)&IAnimationClipLoaderSingleton_pInstance))->Unload(context, this->clipGenerator, this);
    }
    BGSSynchronizedAnimationInstance* pending = this->syncScene;  // src: GUESS (low)
    if (pending)
        pending->vf7();
}

namespace {
// The part of Havok's event queue this class looks at.
struct EventQueue {  // hkbEventQueue
    unsigned char unk0[0x14];
    int eventCount;  // 14
};

// A context may bring its own queue; else the events go to the one of the character.
__forceinline EventQueue* EventQueueOf(const hkbContext* context) {
    return (EventQueue*)(context->eventQueue ? context->eventQueue : context->character->eventQueue);
}

typedef unsigned char SceneQuery(BGSSynchronizedAnimationInstance* scene);
__forceinline const BGSSynchronizedAnimationInstance_vtbl* VtableOf(BGSSynchronizedAnimationInstance* scene) {
    return *(const BGSSynchronizedAnimationInstance_vtbl* const*)scene;
}

// Whether the character is as close to its mark as the generator wants it, compared to where the character is now.
__forceinline bool IsCloseToMark(BSSynchronizedClipGenerator* self, const hkbContext* context) {
    void* place = context->character->worldFromModel;
    if (self->reorientSupportChar) {
        bool isEqual;
        return *NiTransform_IsApproximatelyEqual(self->endMarkWorld, &isEqual, place, self->markErrorThreshold) != 0;
    }
    const int kXyz = 7;
    const __m128 offset = _mm_sub_ps(*(const __m128*)self->endMarkWorld, *(const __m128*)place);
    const __m128 distance = _mm_and_ps(offset, *(const __m128*)kMask_AllA_copy2);  // without the signs
    return (_mm_movemask_ps(_mm_cmple_ps(distance, _mm_set1_ps(self->markErrorThreshold))) & kXyz) == kXyz;
}
}

// sub_140bb0c80  name: BSSynchronizedClipGenerator::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// Advances an animation that several characters play together. First every character moves to its mark; the clip runs
// when all of them are there. Events the clip adds to the queue get the numbers of this character's behavior.
char BSSynchronizedClipGenerator::Update_140bb0c80(void* contextPointer, float timestep) {
    SKD_FN(140bb0c80);
    const u64 kClipNotLoaded = 8;  // in the user data of the clip
    hkbContext* context = (hkbContext*)contextPointer;
    hkbClipGenerator* clip = this->clipGenerator;

    bool isLoaded = true;
    if (clip->userData == kClipNotLoaded) {
        AnimationFileManagerSingleton* files = (AnimationFileManagerSingleton*)IAnimationClipLoaderSingleton_pInstance;
        isLoaded = !files || files->Load(context, clip, this);
        if (isLoaded)
            BSSynchronizedClipGenerator_activateClipGenerator(this, (BSSynchronizedClipGeneratorContext*)context, clip);
    }
    if (this->syncScene) {
        this->allCharactersAtMarks = ((SceneQuery*)VtableOf(this->syncScene)->vf4)(this->syncScene);
        this->allCharactersInScene = ((SceneQuery*)VtableOf(this->syncScene)->vf3)(this->syncScene);
    }

    const EventQueue* queue = EventQueueOf(context);
    const int oldEventCount = queue ? queue->eventCount : 0;
    if (isLoaded && this->syncScene && this->allCharactersAtMarks)
        this->clipGenerator->Update(context, timestep);
    EventQueue* newQueue = EventQueueOf(context);
    if (newQueue && newQueue->eventCount > oldEventCount)
        this->remapEvents(oldEventCount, (Opaque_140bb1750_ring__p*)newQueue);

    if (this->currentLerp < 1.0f) {
        const float progress = timestep / this->getToMarkTime + this->currentLerp;
        this->currentLerp = progress < 1.0f ? progress : 1.0f;
    }
    if (!this->atMark)
        this->atMark = this->currentLerp == 1.0f && IsCloseToMark(this, context);
    return 0;  // the virtual function returns nothing
}

// sub_140bb0e80  name: BSSynchronizedClipGenerator::isValid  // src: LE_MAP (?isValid@BSSynchronizedClipGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSSynchronizedClipGenerator)
// The clip generator (+0x50) must be an hkbClipGenerator (class registry DAT_143260f70 -> vfunc +0x28 ->
// vfunc +0x20 gives its class, sub_140ab1720 tests it against DAT_14325cf30); then one of the annotation track
// names of its animation binding ([[+0x88]+0x38]+0x18: tracks +0x28, count +0x30, 0x18 bytes each) must start
// with the role prefix (+0x58). Returns whether the generator is a clip generator.
bool BSSynchronizedClipGenerator::isValid(void* errorString /* src: GUESS (medium) */) {
    SKD_FN(140bb0e80);
    union {
        unsigned zero;  // retail zeroes the low dword only
        bool flag;
        long long q;
    } tmp;  // rsp+0x170  // src: GUESS (medium)
    StringBuf prefix;  // rsp+0xb0  // src: GUESS (medium)
    StringBuf name;  // rsp+0x20  // src: GUESS (medium)
    hkbClipGenerator* clip = 0;  // src: GUESS (medium)
    tmp.zero = 0;
    if (this->clipGenerator != 0) {
        Struct_140bb0e80_r* reg = (Struct_140bb0e80_r*)hkSingleton_hkBuiltinTypeRegistry_s_instance;
        Struct_140bb0e80_r* r = (Struct_140bb0e80_r*)((void** (*)(void**))((void**)reg->unk00)[0x28 / 8])((void**)reg);
        Opaque_140bb0e80_cls* cls = (Opaque_140bb0e80_cls*)((char* (*)(void**, char*))((void**)r->unk00)[0x20 / 8])((void**)r, (char*)this->clipGenerator);
        if (cls) {
            if (*hkClass_isSuperClass(hkbClipGeneratorClass, (char*)&tmp, (char*)cls) != 0)
                clip = this->clipGenerator;
        }
    }
    bool result = clip != 0;  // src: GUESS (medium)
    bool matched = false;  // src: GUESS (medium)
    if (!clip) {
        hkStringPtr_printf(errorString,
                           "The clip generator selected is invalid.  Is the node selected a clip generator?");
    } else {
        BSSyncClipControl* ctl = (BSSyncClipControl*)clip->animationControl;  // src: GUESS (medium)
        if (ctl)
            ctl = ctl->next;
        else
            ctl = 0;
        BSSynchronizedClipBinding* binding = 0;  // src: GUESS (medium)
        if (ctl) {
            // temporary hkRefPtr copy of ctl->binding: add a reference, read the raw pointer, drop the reference
            char* b = (char*)ctl->clipData;  // src: GUESS (low)
            if (b)
                hkReferencedObject_AddReference(b);
            b = (char*)ctl->clipData;
            binding = (BSSynchronizedClipBinding*)b;
            if (b)
                hkReferencedObject_RemoveReference(b);
        }
        if (binding) {
            int n = binding->state;  // src: GUESS (medium)
            int i = 0;  // src: GUESS (medium)
            if (n > 0) {
                do {
                    if (matched)
                        return result;
                    hkStringBuf_ctor_ad370((char*)&prefix, (const char*)this->syncAnimPrefix);
                    hkStringBuf_ctor_ad430((char*)&name,
                                           (unsigned long long*)((Struct_140bb0e80_clipGenerator_el*)binding->clipGenerator)[(long long)i].trackName);
                    if (*hkString_beginsWith(&tmp.flag, name.data, prefix.data) != 0)
                        matched = true;
                    int cap = name.cap;  // src: GUESS (low)
                    name.size = 0;
                    if (cap >= 0)
                        ((void (*)(char*, char*, int))(*(void***)hkContainerTempAllocator_s_alloc)[0x20 / 8])(
                            hkContainerTempAllocator_s_alloc, name.data, cap & 0x3fffffff);
                    cap = prefix.cap;
                    name.data = 0;
                    name.cap = 0x80000000;
                    prefix.size = 0;
                    if (cap >= 0)
                        ((void (*)(char*, char*, int))(*(void***)hkContainerTempAllocator_s_alloc)[0x20 / 8])(
                            hkContainerTempAllocator_s_alloc, prefix.data, cap & 0x3fffffff);
                    ++i;
                } while (i < n);
                if (matched)
                    return result;
            }
        }
    }
    hkStringPtr_printf(errorString,
                       "The role prefix selected does not match one in the currently selected scene clip generator.  "
                       "Please refer to the animation for proper role names.");
    return result;
}

// sub_140bb10d0  name: BSSynchronizedClipGenerator::cloneNode  // src: LE_MAP (?cloneNode@BSSynchronizedClipGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSSynchronizedClipGenerator)
// sub_140bb10d0: fetch TLS context, allocate 0x130-byte object via vtable slot 1, tag it, tail-call sub_140bb0690.
long long BSSynchronizedClipGenerator::cloneNode(long long extra /* src: GUESS (low) */) {
    SKD_FN(140bb10d0);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) (per-thread context block)
    hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (medium) (allocator stored in TLS context)
    // allocate 0x130 bytes through the allocator's vtable slot 1, then tag the header
    BSSynchronizedClipGenerator* clone = (BSSynchronizedClipGenerator*)(allocator->blockAlloc(0x130));  // src: GUESS (medium)
    clone->memSizeAndFlags = 0x130;
    return (long long)clone->CopyFrom(this, (void*)extra);
}

// sub_140bb1150  name: BSSynchronizedClipGenerator::getChildren  // src: LE_MAP (?getChildren@BSSynchronizedClipGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of BSSynchronizedClipGenerator)
// sub_140bb1150: conditional slot init/store on a 0x42-flagged object; grows array via sub_140aa36f0 when count is 0.
__int64 BSSynchronizedClipGenerator::getChildren(char flags /* src: GUESS (low) */, __int64* slotHolder /* src: GUESS (low) */) {
    SKD_FN(140bb1150);
    Struct_140bb1150_retval* retval;  // src: GUESS (medium)
    if (this->cloneState == 2 || (flags & 1) != 0) {
        retval = (Struct_140bb1150_retval*)*slotHolder;
        retval->childCount = 0;
    } else {
        Struct_140bb1150_arr* arr = (Struct_140bb1150_arr*)*slotHolder;  // src: GUESS (low)
        // grow the array only when its element count is zero
        if ((arr->capacityAndFlags & 0x3FFFFFFF) == 0)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, 1, 0x10);
        arr->childCount = 1;
        retval = (Struct_140bb1150_retval*)*(__int64*)&this->clipGenerator;
        s64* slot = (s64*)*(char**)*slotHolder;  // src: GUESS (low)
        *slot = (__int64)retval;
    }
    return (__int64)retval;  // src: GUESS (low)
}

// sub_140bb11f0  name: BSSynchronizedClipGenerator::Generate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x17 of hkbGenerator; the name our header has for it from CommonLib; LE: generate)
// sub_140bb11f0: conditional release of two refs (via v10+0x20 / v16 slot), then forwards to sub_140bbca40.
long long BSSynchronizedClipGenerator::Generate(BSSynchronizedClipGenerator** ownerPtr /* src: GUESS (low) */, long long generateContext /* src: GUESS (low) */, long long generateState /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */) {
    SKD_FN(140bb11f0);
    long long savedRef;  // src: GUESS (medium) (never assigned except zero, read as prior ref)
    long long ref7 = 0;  // src: GUESS (medium) (ref held for the RemoveReference path)
    char* ref12;  // src: GUESS (medium) (reference result of the 0x20 slot)
    long long ref14;  // src: GUESS (medium) (value forwarded to sub_140bbca40)
    unsigned char refFlags;  // src: GUESS (high) (bit 1 = ref7 pending, bit 0 = ref12 pending)
    *(unsigned*)&savedRef = 0;
    Struct_140bb11f0_clipGen* clipGen = (Struct_140bb11f0_clipGen*)(*ownerPtr)->clipGenerator;  // src: GUESS (medium) (object at +0x50 of owner)
    if (clipGen) {
        Opaque_140bb11f0_ref11* ref11 = (Opaque_140bb11f0_ref11*)clipGen->unk20;  // src: GUESS (medium) (referenced object at +0x20)
        if (ref11)
            hkReferencedObject_AddReference((char*)ref11);
        ref12 = (char*)clipGen->unk20;
        refFlags = 1;
        ref7 = savedRef;
        ref14 = (long long)ref12;
    } else {
        ref12 = (char*)savedRef;
        refFlags = 2;
        ref14 = 0;
    }
    if ((refFlags & 2) != 0) {
        refFlags &= ~2u;
        if (ref7)
            hkReferencedObject_RemoveReference((char*)ref7);
    }
    if ((refFlags & 1) != 0 && ref12)
        hkReferencedObject_RemoveReference(ref12);
    return BSSynchronizedClipGeneratorUtils_generateInternal((char*)this, (char*)ownerPtr, ref14, generateContext, generateState, timeStep);
}

// sub_140bb1a00  name: BSSynchronizedClipGenerator::`scalar deleting destructor'  // src: LE_MAP (??_GBSSynchronizedClipGenerator@@UAEPAXI@Z, matched by vtable slot 0x0 of BSSynchronizedClipGenerator)
// sub_140bb1a00: TLS-dispatched release/update of a 0x130-keyed object, flag-gated on a2 bits 0 and 2.
BSSynchronizedClipGenerator* BSSynchronizedClipGenerator::DeletingDtor(unsigned int flags /* src: GUESS (high) */, Opaque_140bb1a00_ctx* ctx /* src: GUESS (low) */, Opaque_140bb1a00_extra* extra /* src: GUESS (low) */) {
    SKD_FN(140bb1a00);
    char flagBits = flags;  // src: GUESS (high) low byte of flags, tested for bits 0 and 2
    BSSynchronizedClipGenerator_dtor(this, flags, ctx, extra);
    if ((flagBits & 1) == 0)
        return this;
    if ((flagBits & 4) != 0) {
        crt_global_delete(this, 0x130);
        return this;
    }
    // 0xFFFF in the size field means "use the 0x130 default"
    unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int size;  // src: GUESS (medium)
    if (sizeField == 0xFFFF)
        size = 0x130;
    else
        size = sizeField;
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tlsBlock->heap;  // src: GUESS (medium)
    obj->blockFree(this, size);
    return this;
}

// sub_140bb12c0  name: BSSynchronizedClipGenerator::canRecycleOutput  // src: LE_MAP (by vtable slot, confidence: high: slot 0x18 of hkbGenerator; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
void BSSynchronizedClipGenerator::canRecycleOutput() {
    SKD_FN(140bb12c0);
    this->clipGenerator->canRecycleOutput();
}

// sub_140bb12e0  name: BSSynchronizedClipGenerator::UpdateSync  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x19 of hkbGenerator; the name our header has for it from CommonLib; LE: updateSync)
// Initializes fields at +0x48 and +0x40 on the output object to 0x3F800000 and 0, returning 0.
uint64_t BSSynchronizedClipGenerator::UpdateSync_140bb12e0(void* masterClip__p, void* out__p) {
    SKD_FN(140bb12e0);
    Opaque_140bb12e0_a1* unusedArg /* src: GUESS (low) */ = (Opaque_140bb12e0_a1*)this;
    Opaque_140bb12e0_a2* masterClip /* src: GUESS (medium) */ = (Opaque_140bb12e0_a2*)masterClip__p;
    Struct_140bb12e0_a3* out /* src: GUESS (medium) */ = (Struct_140bb12e0_a3*)out__p;
    (void)unusedArg;
    (void)masterClip;
    out->unk48 = 0x3F800000ULL;
    out->unk40 = 0;
    return 0;
}

// sub_140bb1980  name: BSSynchronizedClipGenerator::activateClipGenerator  // src: LE_MAP (?activateClipGenerator@BSSynchronizedClipGenerator@@AAEXABVhkbContext@@AAVhkbClipGenerator@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.1)
// sub_140bb1980: conditional word-swap around a vtable call on a3; tail-calls sub_140bfd590 when a1->0x128 == -1.
// body: MUDCRAB (bshavok/BSSynchronizedClipGenerator_bb1980.cpp)
void BSSynchronizedClipGenerator::activateClipGenerator(BSSynchronizedClipGeneratorContext* context /* src: GUESS (medium) */, hkbClipGenerator* clip /* src: GUESS (medium) */) {
    SKD_FN(140bb1980);
    // The clip keeps its own index; the one of this generator only serves the activation.
    const short bindingIndex = this->animationBindingIndex;  // src: GUESS (low)
    const short clipIndex = clip->animationBindingIndex;  // src: GUESS (medium)
    if (bindingIndex != -1)
        clip->animationBindingIndex = bindingIndex;
    ((void (*)(void*, void*))(*(const hkbClipGenerator_vtbl**)(clip))->Activate)(clip, context);  // src: GUESS (medium) // Activate(const hkbContext&): retail leaves rdx = a2 (2026-11-12)
    if (bindingIndex == -1) {
        if (clip->animationControl && this->localSyncBinding)
            hkaAnimationControl_setAnimationBinding((hkaAnimationControl*)clip->animationControl, (hkaAnimationBinding*)this->localSyncBinding);
    } else {
        clip->animationBindingIndex = clipIndex;
    }
}
