// BSDirectAtModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDirectAtModifier.h
#include "types/BSIDirectAtModifierSingleton.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSDirectAtModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// BSDirectAtModifier with all its members; src: EXE (the class's list of members: names, types and offsets)
struct DirectAtModifier : hkbModifier {
    bool directAtTarget;                // 50
    int16_t sourceBoneIndex;            // 52
    int16_t startBoneIndex;             // 54
    int16_t endBoneIndex;               // 56
    float limitHeadingDegrees;          // 58
    float limitPitchDegrees;            // 5C
    float offsetHeadingDegrees;         // 60
    float offsetPitchDegrees;           // 64
    float onGain;                       // 68
    float offGain;                      // 6C
    __m128 targetLocation;              // 70
    uint32_t userInfo;                  // 80
    bool directAtCamera;                // 84
    float directAtCameraX;              // 88
    float directAtCameraY;              // 8C
    float directAtCameraZ;              // 90
    bool active;                        // 94
    float currentHeadingOffset;         // 98
    float currentPitchOffset;           // 9C
    float timeStep;                     // A0
    void* pSkeletonMemory;              // A8
    bool hasTarget;                     // B0
    __m128 directAtTargetLocation;      // C0
    clib::hkArrayOf<int16_t> boneChainIndices;  // D0
};
static_assert(sizeof(DirectAtModifier) == 0xE0, "DirectAtModifier layout");
}

namespace {
// Struct_140bb6830_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb6830_x50 {
    unsigned char _pad_0[0x20];
    long long animationSkeleton;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140bb6830_traceCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6830_traceCursor {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb6830_traceCursor) == 0x18, "Struct_140bb6830_traceCursor layout");
}

namespace {
// Struct_140bb6830_traceCursor2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6830_traceCursor2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tscEnd;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb6830_traceCursor2) == 0x18, "Struct_140bb6830_traceCursor2 layout");
}

// Opaque_140bb6790_graph: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb6790_graph;

namespace {
// Struct_140bb6740_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6740_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb6740_tlsBlock) == 0x60, "Struct_140bb6740_tlsBlock layout");
}

namespace {
// Struct_140bb6790_obj_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bb6790_obj::unk50; class not known)
struct Struct_140bb6790_obj_unk50 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140bb6790_obj_unk50) == 0x28, "Struct_140bb6790_obj_unk50 layout");
}

namespace {
// Struct_140bb6790_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6790_obj {
    unsigned char _pad_0[0x50];
    Struct_140bb6790_obj_unk50* setup;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb6790_obj) == 0x58, "Struct_140bb6790_obj layout");
}

namespace {
// Struct_140bb6830_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6830_result {
    unsigned char _pad_0[0x8];
    unsigned long long traceCursor;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long cursorEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb6830_result) == 0x20, "Struct_140bb6830_result layout");
}
extern "C" char* hkStringPtr_ctor_a77c0(char* subobject /* src: GUESS (low) */);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03eb8[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* BSDirectAtModifier_ctor_b6920(void* a, __int64 b);  // 140bb6920
struct ShortArr;
extern "C" void* DAT_143267360;
extern "C" bool* hkaSkeletonUtils_getBoneChain(bool* ok /* src: GUESS (low) */, char* graph /* src: GUESS (low) */, short to /* src: GUESS (low) */, short from /* src: GUESS (low) */, ShortArr* out /* src: GUESS (low) */);  // 140bf2560
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a03f80[];
extern "C" char DAT_1419c09c0[];
extern "C" __int64 hkbContext_getWorldUpWS(__int64* self);  // 140acaea0
extern "C" void BSDirectAtModifierUtils_modifyInternal(long long self, __int64 a2, __int64 refFrame, __int64 forwardDir, __int64 output);  // 140bbdc20
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void BSDirectAtModifier_dtor(void*, unsigned int);  // 140bb6a60
extern "C" void* hkbNode_ctor(void** self, Struct_140adbd30* src);
extern "C" char DAT_1419de6c8[];
struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0

// sub_140bb6680  name: BSDirectAtModifier::BSDirectAtModifier  // src: LE_MAP (??0BSDirectAtModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 7.5)
// sub_140bb6680: BSDirectAtModifier ctor (hkbNode base), returns this
BSDirectAtModifier* BSDirectAtModifier::Construct() {
    SKD_FN(140bb6680);
    BSDirectAtModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSDirectAtModifier)
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // embedded subobject init, src: GUESS (low)
    this->skeletonMemory = 0;
    this->id = 0xFFFF;
    *(void**)self = BSDirectAtModifier_vftable;
    return self;  // ctor convention: returns this, src: GUESS (low)
}

// sub_140bb6740  name: BSDirectAtModifier::cloneNode  // src: LE_MAP (?cloneNode@BSDirectAtModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSDirectAtModifier)
void* BSDirectAtModifier::Clone() {
    SKD_FN(140bb6740);
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low) (thread-local context pointer)
    hkMemoryAllocator* allocator = tlsBlock->heap;  // src: GUESS (low) (object at TLS +0x58, vtable slot 1 used as allocator)
    // 0xE0 is sizeof(BSDirectAtModifier) per the layout header
    BSDirectAtModifier* allocated = (BSDirectAtModifier*)allocator->blockAlloc(0xE0u);  // src: GUESS (low) (result of allocator call)
    allocated->memSizeAndFlags = 0xE0;  // stores size/type tag 0xE0 at +8
    return BSDirectAtModifier_ctor_b6920(allocated, (__int64)this);
}

// sub_140bb6790  name: BSDirectAtModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// Copies flag/float into object, calls vtable slot of global, then runs graph lookup (sub_140bf2560) if set.
// body: MUDCRAB (bshavok/BSDirectAtModifier_bb6790.cpp)
void BSDirectAtModifier::Update(void** context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    SKD_FN(140bb6790);
    bool ok;  // src: GUESS (low)
    this->hasTarget = this->directAtTarget;
    this->timeStep = timestep;
    if (BSIDirectAtModifierSingleton_pInstanceS)
        ((BSIDirectAtModifierSingleton*)BSIDirectAtModifierSingleton_pInstanceS)->GetTargetInfoImpl((hkbContext*)context, &this->hasTarget, &this->targetLocation[0], this->userInfo);
    Struct_140bb6790_obj* character = (Struct_140bb6790_obj*)*context;  // src: GUESS (low)
    Opaque_140bb6790_graph* graph = (Opaque_140bb6790_graph*)character->setup->unk20;  // src: GUESS (medium)
    if (graph) {
        short to = this->startBoneIndex;  // src: GUESS (medium)
        short from = this->endBoneIndex;  // src: GUESS (medium)
        this->boneChainIndicesSize = 0;
        hkaSkeletonUtils_getBoneChain(&ok, (char*)graph, to, from, (ShortArr*)&this->boneChainIndicesData);
    }
}

// sub_140bb6830  name: BSDirectAtModifier::modify  // src: LE_MAP (?modify@BSDirectAtModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of BSDirectAtModifier)
// locals: src: GUESS (confidence: low) (named from their use)
void* BSDirectAtModifier::modify(__int64* ctx /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(140bb6830);
    Struct_140bb6830_result* tlsData = (Struct_140bb6830_result*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    Struct_140bb6830_traceCursor* traceCursor = (Struct_140bb6830_traceCursor*)tlsData->traceCursor;  // src: GUESS (medium)
    if ((unsigned __int64)traceCursor < tlsData->cursorEnd) {
        traceCursor->timerName = str_TtBSDirectAtModifier;
        unsigned __int64 tsc = __rdtsc();  // src: GUESS (medium)
        traceCursor->tsc = tsc;
        tlsData->traceCursor = (unsigned long long)&traceCursor->unk10;
    }
    __int64 worldTransform = *(__int64*)&((hkbCharacter*)(*ctx))->worldFromModel;  // src: GUESS (low)
    __int64 field50Ptr = ((Struct_140bb6830_x50*)(*(__int64*)&((hkbCharacter*)(*ctx))->setup))->animationSkeleton;  // src: GUESS (low)
    __int64 ctxResult = hkbContext_getWorldUpWS(ctx);  // src: GUESS (low)
    BSDirectAtModifierUtils_modifyInternal((long long)this, field50Ptr, worldTransform, ctxResult, extra);
    Struct_140bb6830_result* result = (Struct_140bb6830_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bb6830_traceCursor2* traceCursor2 = (Struct_140bb6830_traceCursor2*)result->traceCursor;  // src: GUESS (medium)
    if ((unsigned __int64)traceCursor2 < result->cursorEnd) {
        traceCursor2->timerName = str_Et;
        unsigned __int64 tscEnd = __rdtsc();  // src: GUESS (medium)
        traceCursor2->tscEnd = tscEnd;
        result->traceCursor = (unsigned long long)&traceCursor2->unk10;
    }
    return result;
}

// sub_140bb6ad0  name: BSDirectAtModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSDirectAtModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSDirectAtModifier)
// sub_140bb6ad0: flag-dispatched call on 'this' via TLS object vtable slot 0x10, returns a1.
BSDirectAtModifier* BSDirectAtModifier::DeletingDtor(unsigned int flagBits /* src: GUESS (high) destructor flag argument */) {
    SKD_FN(140bb6ad0);
    unsigned char flags = flagBits;  // src: GUESS (medium) low byte of the argument
    BSDirectAtModifier_dtor(this, flagBits);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0xE0);
        return this;
    }
    unsigned short rawUnk08 = this->memSizeAndFlags;  // src: GUESS (low) value of unk08 as read
    unsigned int index;  // src: GUESS (low) 0xFFFF maps to 0xE0 default
    if (rawUnk08 == 0xFFFF)
        index = 0xE0;
    else
        index = rawUnk08;
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) TLS-held table
    hkMemoryAllocator* obj = tlsSlots->heap;
    obj->blockFree(this, index);
    return this;
}

// sub_140bb66f0  name: BSDirectAtModifier::Activate  // src: COMMONLIB (slot 0x4 of hkbModifier: virtual void Activate(const hkbContext& a_context); class BSDirectAtModifier by the exe's RTTI, vtbl_141a03eb8+0x20)
// Starts from no turn at all.
uint64_t BSDirectAtModifier::Activate_140bb66f0() {
    SKD_FN(140bb66f0);
    DirectAtModifier* const self = (DirectAtModifier*)this;
    self->active = self->enable;
    self->currentHeadingOffset = 0.0f;
    self->currentPitchOffset = 0.0f;
    return 0;
}

// sub_140bb6920  name: BSDirectAtModifier::BSDirectAtModifier  // src: LE_MAP (??0BSDirectAtModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSDirectAtModifier,hkbModifier)
// sub_140bb6920: BSDirectAtModifier copy constructor (hkbModifier base copy, then field copy)
void* BSDirectAtModifier::Construct_140bb6920(Struct_140adbd30* mod /* name src: FO4_PDB */) {
    SKD_FN(140bb6920);
    DirectAtModifier* const self = (DirectAtModifier*)this;
    const DirectAtModifier* const source = (const DirectAtModifier*)mod;
    hkbNode_ctor((void**)self, mod);
    *(void**)self = hkbModifier_vftable;
    self->enable = source->enable;
    *(void**)self = BSDirectAtModifier_vftable;
    self->directAtTarget = source->directAtTarget;
    self->sourceBoneIndex = source->sourceBoneIndex;
    self->startBoneIndex = source->startBoneIndex;
    self->endBoneIndex = source->endBoneIndex;
    self->limitHeadingDegrees = source->limitHeadingDegrees;
    self->limitPitchDegrees = source->limitPitchDegrees;
    self->offsetHeadingDegrees = source->offsetHeadingDegrees;
    self->offsetPitchDegrees = source->offsetPitchDegrees;
    self->onGain = source->onGain;
    self->offGain = source->offGain;
    self->targetLocation = source->targetLocation;
    self->userInfo = source->userInfo;
    self->directAtCamera = source->directAtCamera;
    self->directAtCameraX = source->directAtCameraX;
    self->directAtCameraY = source->directAtCameraY;
    self->directAtCameraZ = source->directAtCameraZ;
    self->active = source->active;
    self->currentHeadingOffset = source->currentHeadingOffset;
    self->currentPitchOffset = source->currentPitchOffset;
    self->timeStep = source->timeStep;
    self->pSkeletonMemory = nullptr;  // not copied, nor are the bones
    self->hasTarget = source->hasTarget;
    self->directAtTargetLocation = source->directAtTargetLocation;
    self->boneChainIndices.data = nullptr;
    self->boneChainIndices.size = 0;
    self->boneChainIndices.capacityAndFlags = 0x80000000;
    return self;
}

// sub_140bb6a60  name: BSDirectAtModifier::~BSDirectAtModifier  // src: LE_MAP (??1BSDirectAtModifier@@UAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
void BSDirectAtModifier::Destruct_140bb6a60() {
    SKD_FN(140bb6a60);
    DirectAtModifier* const self = (DirectAtModifier*)this;
    const int capacityAndFlags = self->boneChainIndices.capacityAndFlags;
    self->boneChainIndices.size = 0;
    if (capacityAndFlags >= 0)  // the array owns its memory
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->boneChainIndices.data, sizeof(int16_t) * (capacityAndFlags & 0x3FFFFFFF));
    self->boneChainIndices.data = nullptr;
    self->boneChainIndices.capacityAndFlags = 0x80000000;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
}

// sub_140bb6570  name: BSDirectAtModifier::BSDirectAtModifier  // src: FO4_PDB (??0BSDirectAtModifier@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 3.4 above the next one)
char* BSDirectAtModifier::Construct_140bb6570() {
    SKD_FN(140bb6570);
    DirectAtModifier* const self = (DirectAtModifier*)this;
    self->memSizeAndFlags = 0xFFFF;
    self->referenceCount = 1;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = false;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0(&self->name);
    (int16_t&)self->id = -1;
    self->cloneState = 0;
    self->enable = true;
    *(void**)self = BSDirectAtModifier_vftable;
    self->directAtTarget = true;
    self->sourceBoneIndex = -1;
    self->startBoneIndex = -1;
    self->endBoneIndex = -1;
    self->limitHeadingDegrees = 90.0f;
    self->limitPitchDegrees = 90.0f;
    self->offsetHeadingDegrees = 0.0f;
    self->offsetPitchDegrees = 0.0f;
    self->onGain = 0.05f;
    self->offGain = 0.05f;
    self->targetLocation = _mm_setzero_ps();
    self->userInfo = 0;
    self->directAtCamera = false;
    self->directAtCameraX = 0.0f;
    self->directAtCameraY = 0.0f;
    self->directAtCameraZ = 0.0f;
    self->active = false;
    self->currentHeadingOffset = 0.0f;
    self->currentPitchOffset = 0.0f;
    self->timeStep = 0.0f;
    self->pSkeletonMemory = nullptr;
    self->hasTarget = false;
    self->directAtTargetLocation = _mm_setzero_ps();
    self->boneChainIndices.data = nullptr;
    self->boneChainIndices.size = 0;
    self->boneChainIndices.capacityAndFlags = 0x80000000;
    return (char*)self;  // src: GUESS (low)
}
