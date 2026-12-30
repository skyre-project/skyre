// BSDirectAtModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDirectAtModifier.h
#include "types/BSIDirectAtModifierSingleton.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSDirectAtModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140adbd30.h"
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_140bb6830_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb6830_x50 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
}

namespace {
// Struct_140bb6830_traceCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6830_traceCursor {
    void* unk00;                        // 00
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb6830_traceCursor) == 0x18, "Struct_140bb6830_traceCursor layout");
}

namespace {
// Struct_140bb6830_traceCursor2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6830_traceCursor2 {
    void* unk00;                        // 00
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
    Struct_140bb6790_obj_unk50* unk50;  // 50
};
static_assert(sizeof(Struct_140bb6790_obj) == 0x58, "Struct_140bb6790_obj layout");
}

namespace {
// Struct_140bb6830_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6830_result {
    unsigned char _pad_0[0x8];
    unsigned long long traceCursor;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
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
namespace {
// Struct_140bb66f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb66f0_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x4B];
    unsigned char unk94;  // 94
    unsigned char _pad_95[0x3];
    unsigned long long unk98;  // 98
};
static_assert(sizeof(Struct_140bb66f0_self) == 0xA0, "Struct_140bb66f0_self layout");
}
namespace {
// Struct_140bb6920_mod: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb6920_mod {
    unsigned char _pad_0[0xC0];
    float targetLocation;  // C0  src: GUESS (low) (field of BSDirectAtModifier)
};
static_assert(sizeof(Struct_140bb6920_mod) == 0xC4, "Struct_140bb6920_mod layout");
}
namespace {
// Struct_140bb6920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6920_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned char enable;  // 48  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_49[0x7];
    unsigned char directAtTarget;  // 50  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_51[0x1];
    unsigned short sourceBoneIndex;               // 52  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned short startBoneIndex;               // 54  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned short endBoneIndex;               // 56  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int limitHeadingDegrees;                 // 58  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int limitPitchDegrees;                 // 5C  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int offsetHeadingDegrees;                 // 60  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int offsetPitchDegrees;                 // 64  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int onGain;                 // 68  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int offGain;                 // 6C  src: GUESS (low) (field of BSDirectAtModifier)
    float unk70;                        // 70
    unsigned char _pad_74[0xC];
    unsigned int userInfo;                 // 80  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char directAtCamera;                // 84  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_85[0x3];
    unsigned int directAtCameraX;                 // 88  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int directAtCameraY;                 // 8C  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int directAtCameraZ;                 // 90  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char unk94;                // 94
    unsigned char _pad_95[0x3];
    unsigned int currentHeadingOffset;                 // 98  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int currentPitchOffset;                 // 9C  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int timeStep;                 // A0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_A4[0x4];
    void* skeletonMemory;                        // A8  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char hasTarget;                // B0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_B1[0xF];
    float targetLocation;  // C0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_C4[0xC];
    void* boneChainIndicesData;                        // D0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int boneChainIndicesSize;                 // D8  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int unkDC;                 // DC
};
static_assert(sizeof(Struct_140bb6920_self) == 0xE0, "Struct_140bb6920_self layout");
}
extern "C" void* hkbNode_ctor(void** self, Struct_140adbd30* src);
extern "C" char DAT_1419de6c8[];
namespace {
// Struct_140bb6a60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6a60_base {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x98];          // 38  src: SHAPE (embedded object: address only)
    void* unkD0;                        // D0
    unsigned int unkD8;                 // D8
    unsigned int flags;                 // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb6a60_base) == 0xE0, "Struct_140bb6a60_base layout");
}
struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
namespace {
// Struct_140bb6570_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6570_self {
    void* unk00;                        // 00
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_C[0x4];
    unsigned long long variableBindingSet;           // 10  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned long long cachedBindables;           // 18  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char areBindablesCached;                // 28  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_29[0x7];
    unsigned long long userData;           // 30  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char name[0x8];           // 38  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned short id;               // 40  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char cloneState;                // 42  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_43[0x5];
    unsigned char enable;  // 48  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_49[0x7];
    unsigned char directAtTarget;  // 50  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_51[0x1];
    unsigned short sourceBoneIndex;               // 52  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned short startBoneIndex;               // 54  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned short endBoneIndex;               // 56  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int limitHeadingDegrees;                 // 58  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char limitPitchDegrees[0x8];           // 5C  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int offsetPitchDegrees;                 // 64  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int onGain;                 // 68  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int offGain;                 // 6C  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char unk70[0x10];          // 70
    unsigned int userInfo;                 // 80  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char directAtCamera;                // 84  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_85[0x3];
    unsigned long long directAtCameraX;           // 88  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int directAtCameraZ;                 // 90  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char unk94;                // 94
    unsigned char _pad_95[0x3];
    unsigned long long currentHeadingOffset;           // 98  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int timeStep;                 // A0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_A4[0x4];
    unsigned long long skeletonMemory;           // A8  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char hasTarget;                // B0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned char _pad_B1[0xF];
    unsigned char targetLocation[0x10];          // C0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned long long boneChainIndicesData;           // D0  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int boneChainIndicesSize;                 // D8  src: GUESS (low) (field of BSDirectAtModifier)
    unsigned int unkDC;                 // DC
};
static_assert(sizeof(Struct_140bb6570_self) == 0xE0, "Struct_140bb6570_self layout");
}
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
    Opaque_140bb6790_graph* graph = (Opaque_140bb6790_graph*)character->unk50->unk20;  // src: GUESS (medium)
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
    if ((unsigned __int64)traceCursor < tlsData->unk18) {
        traceCursor->unk00 = str_TtBSDirectAtModifier;
        unsigned __int64 tsc = __rdtsc();  // src: GUESS (medium)
        traceCursor->tsc = tsc;
        tlsData->traceCursor = (unsigned long long)&traceCursor->unk10;
    }
    __int64 worldTransform = *(__int64*)&((hkbCharacter*)(*ctx))->worldFromModel;  // src: GUESS (low)
    __int64 field50Ptr = ((Struct_140bb6830_x50*)(*(__int64*)&((hkbCharacter*)(*ctx))->setup))->unk20;  // src: GUESS (low)
    __int64 ctxResult = hkbContext_getWorldUpWS(ctx);  // src: GUESS (low)
    BSDirectAtModifierUtils_modifyInternal((long long)this, field50Ptr, worldTransform, ctxResult, extra);
    Struct_140bb6830_result* result = (Struct_140bb6830_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bb6830_traceCursor2* traceCursor2 = (Struct_140bb6830_traceCursor2*)result->traceCursor;  // src: GUESS (medium)
    if ((unsigned __int64)traceCursor2 < result->unk18) {
        traceCursor2->unk00 = str_Et;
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
// sub_140bb66f0: copies byte +0x48 to +0x94, zeros qword +0x98, returns 0
uint64_t BSDirectAtModifier::Activate_140bb66f0() {
    SKD_FN(140bb66f0);
    Struct_140bb66f0_self* self = (Struct_140bb66f0_self*)this;
    self->unk94 = self->unk48;
    self->unk98 = 0;
    return 0;
}

// sub_140bb6920  name: BSDirectAtModifier::BSDirectAtModifier  // src: LE_MAP (??0BSDirectAtModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSDirectAtModifier,hkbModifier)
// sub_140bb6920: BSDirectAtModifier copy constructor (hkbModifier base copy, then field copy)
void* BSDirectAtModifier::Construct_140bb6920(Struct_140adbd30* mod /* name src: FO4_PDB */) {
    SKD_FN(140bb6920);
    Struct_140bb6920_self* self /* src: GUESS (high) */ = (Struct_140bb6920_self*)this;
    hkbNode_ctor((void**)self, mod);
    // vtable for the base layer is written first, then the derived vtable replaces it
    self->unk00 = hkbModifier_vftable;
    self->enable = mod->unk48;
    self->unk00 = BSDirectAtModifier_vftable;
    self->directAtTarget = mod->unk50;
    self->sourceBoneIndex = mod->unk52;
    self->startBoneIndex = mod->unk54;
    self->endBoneIndex = mod->unk56;
    self->limitHeadingDegrees = mod->unk58;
    self->limitPitchDegrees = mod->unk5C;
    self->offsetHeadingDegrees = mod->unk60;
    self->offsetPitchDegrees = mod->unk64;
    self->onGain = mod->unk68;
    self->offGain = mod->unk6C;
    _mm_store_ps(&self->unk70, _mm_load_ps((const float*)&mod->unk70));
    self->userInfo = mod->unk80;
    self->directAtCamera = mod->unk84;
    self->directAtCameraX = mod->unk88;
    self->directAtCameraY = mod->unk8C;
    self->directAtCameraZ = mod->unk90;
    self->unk94 = mod->unk94;
    self->currentHeadingOffset = mod->unk98;
    self->currentPitchOffset = mod->unk9C;
    self->timeStep = mod->unkA0;
    // pointer fields are reset rather than copied
    self->skeletonMemory = 0;
    self->hasTarget = mod->unkB0;
    _mm_store_ps(&self->targetLocation, _mm_load_ps(&((Struct_140bb6920_mod*)mod)->targetLocation));
    self->boneChainIndicesData = 0;
    self->boneChainIndicesSize = 0;
    self->unkDC = 0x80000000u;
    return self;
}

// sub_140bb6a60  name: BSDirectAtModifier::~BSDirectAtModifier  // src: LE_MAP (??1BSDirectAtModifier@@UAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
// sub_140bb6a60: conditional vtable release of buffer at +0xd0, reset fields, call sub_140aa77d0(+0x38) and tail-call sub_140ad1a70.
void BSDirectAtModifier::Destruct_140bb6a60() {
    SKD_FN(140bb6a60);
    Obj* self = (Obj*)this;
    Struct_140bb6a60_base* base = (Struct_140bb6a60_base*)self;  // src: GUESS (medium)
    unsigned int flags = base->flags;  // src: GUESS (medium)
    base->unkD8 = 0;
    // Top bit clear means the buffer is owned and must be released through the allocator vtable.
    if ((int)flags >= 0) {
        void** vtbl = *(void***)hkContainerHeapAllocator_s_alloc;  // src: GUESS (medium)
        // Low 30 bits hold the element count; the release size is count * 2 bytes.
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(base->unkD0, 2 * (flags & 0x3fffffff));
    }
    base->unkD0 = 0;
    // 0x80000000 marks the buffer as empty and not owned.
    base->flags = 0x80000000;
    hkStringPtr_dtor(&base->unk38);
    hkbNode_dtor_d1a70(self);
}

// sub_140bb6570  name: BSDirectAtModifier::BSDirectAtModifier  // src: FO4_PDB (??0BSDirectAtModifier@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 3.4 above the next one)
char* BSDirectAtModifier::Construct_140bb6570() {
    SKD_FN(140bb6570);
    Struct_140bb6570_self* self /* src: GUESS (high) */ = (Struct_140bb6570_self*)this;
    self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000;
    self->areBindablesCached = 0;
    self->unk00 = hkbNode_vftable;  // vtable pointer
    self->userData = 0;
    hkStringPtr_ctor_a76c0(&self->name);  // src: GUESS (low)
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    self->unk00 = BSDirectAtModifier_vftable;  // vtable pointer, replaces the first one
    self->directAtTarget = 1;
    self->sourceBoneIndex = 0xFFFF;
    self->startBoneIndex = 0xFFFF;
    self->endBoneIndex = 0xFFFF;
    self->limitHeadingDegrees = 0x42B40000;
    (*(unsigned long long*)&self->limitPitchDegrees) = 0x42B40000;
    self->offsetPitchDegrees = 0;
    self->onGain = 0x3D4CCCCD;
    self->offGain = 0x3D4CCCCD;
    *(__m128i*)&self->unk70 = _mm_setzero_si128();  // src: GUESS (confidence: low) (read off the code: member Struct_140bb6570_self)
    self->userInfo = 0;
    self->directAtCamera = 0;
    self->directAtCameraX = 0;
    self->directAtCameraZ = 0;
    self->unk94 = 0;
    self->currentHeadingOffset = 0;
    self->timeStep = 0;
    self->skeletonMemory = 0;
    self->hasTarget = 0;
    *(__m128i*)&self->targetLocation = _mm_setzero_si128();
    self->boneChainIndicesData = 0;
    self->boneChainIndicesSize = 0;
    self->unkDC = 0x80000000;
    return (char*)self;  // src: GUESS (low)
}
