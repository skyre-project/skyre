// BSOffsetAnimationGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOffsetAnimationGenerator.h
#include "types/IAnimationClipLoaderSingleton.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbNode.h"
#include "types/Struct_140bb4e00.h"
#include "types/Struct_140bb4a30.h"
#include "types/hkMemoryAllocator.h"
#include "types/AnimationFileManagerSingleton.h"
#include "types/hkbClipGenerator.h"
#include "types/BSOffsetAnimationGenerator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb4d60_outData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb4d60_outData {
    unsigned char _pad_0[0x4E];
    signed char updateType;  // 4E  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb4d60_outData) == 0x4F, "Struct_140bb4d60_outData layout");
}

namespace {
// Struct_140bb4b70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4b70_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int startTicks;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb4b70_cur) == 0x18, "Struct_140bb4b70_cur layout");
}

namespace {
// Struct_140bb4b70_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4b70_v14 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int endTicks;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb4b70_v14) == 0x18, "Struct_140bb4b70_v14 layout");
}

namespace {
// Struct_140bb4c80_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4c80_cursor {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int stamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bb4c80_cursor) == 0x18, "Struct_140bb4c80_cursor layout");
}

namespace {
// Struct_140bb4c80_endCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4c80_endCursor {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int endStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bb4c80_endCursor) == 0x18, "Struct_140bb4c80_endCursor layout");
}

// Opaque_140bb4940_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb4940_context;

// Opaque_140bb4a30_otherRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb4a30_otherRef;

// Opaque_140bb54b0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb54b0_arg3;

// Opaque_140bb54b0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb54b0_arg4;

namespace {
struct Struct_140bb4d60_owner;
}

// Opaque_140bb48a0_classType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb48a0_classType;

// Opaque_140bb4ae0_clipType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb4ae0_clipType;

// Opaque_140bb4b70_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb4b70_v9;

namespace {
// Struct_140bb49d0_tlsValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb49d0_tlsValue {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb49d0_tlsValue) == 0x60, "Struct_140bb49d0_tlsValue layout");
}

namespace {
// Struct_140bb4a30_m2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4a30_m2 {
    void* defaultGenerator;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb4a30_m2) == 0x8, "Struct_140bb4a30_m2 layout");
}

namespace {
// Struct_140bb4b70_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4b70_result {
    unsigned char _pad_0[0x8];
    unsigned long long endCursor;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb4b70_result) == 0x20, "Struct_140bb4b70_result layout");
}

namespace {
// Struct_140bb4d60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4d60_entry {
    unsigned char _pad_0[0x68];
    int parentIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    char isShared;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140bb4d60_entry) == 0x90, "Struct_140bb4d60_entry layout");
}

namespace {
// Struct_140bb4d60_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4d60_owner {
    unsigned char _pad_0[0x98];
    void* unk98;                        // 98
    void* unkA0;                        // A0
};
static_assert(sizeof(Struct_140bb4d60_owner) == 0xA8, "Struct_140bb4d60_owner layout");
}

namespace {
// Struct_140bb4d60_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4d60_record {
    unsigned char _pad_0[0x58];
    Struct_140bb4d60_owner* unk58;  // 58
};
static_assert(sizeof(Struct_140bb4d60_record) == 0x60, "Struct_140bb4d60_record layout");
}

namespace {
// Struct_140bb4a30_q_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bb4a30_q::unk00; class not known)
struct Struct_140bb4a30_q_unk00 {
    unsigned char _pad_0[0xA];
    char unk0A;  // 0A
    unsigned char _pad_B[0x5];
    void* unk10;  // 10
    unsigned char _pad_18[0x2];
    char unk1A;  // 1A
    unsigned char _pad_1B[0x5];
};
static_assert(sizeof(Struct_140bb4a30_q_unk00) == 0x20, "Struct_140bb4a30_q_unk00 layout");
}

namespace {
// Struct_140bb4a30_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb4a30_q {
    Struct_140bb4a30_q_unk00* firstChild;    // 00  src: GUESS (low)
    int count;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb4a30_q) == 0x10, "Struct_140bb4a30_q layout");
}

namespace {
// Struct_140bb4710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb4710_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x2C];
    unsigned char unk38[0x30];          // 38  src: SHAPE (embedded object: address only)
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x24];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x4];
    unsigned short unkA0;  // A0
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_140bb4710_self) == 0xA8, "Struct_140bb4710_self layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(char* subobject /* src: GUESS (medium) */);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a038e8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" void* GetHkbClipGeneratorClass();  // 140add7d0
extern "C" long long BSOffsetAnimationGenerator_SetupOffset(BSOffsetAnimationGenerator* self, long long arContext);  // 140bb4e00
extern "C" void* DAT_14325bb90;
extern "C" unsigned long DAT_14325a844;
extern "C" long long BSOffsetAnimationGenerator_ctor_b5360(void* obj, BSOffsetAnimationGenerator* initSelf /* src: GUESS (low) */);  // 140bb5360
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" unsigned int sub_140bb5530(char* a, char* b);
extern "C" char DAT_1420bce08[];
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" unsigned int hkStringPtr_getLength(char* a);  // 140aa7850
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a03aa8[];
extern "C" char DAT_1419c09c0[];
extern "C" char str_141a03ad0[];
extern "C" void CopyRecordDataPlanes_Thunk();  // 140aeca70
extern "C" __int64 BSOffsetAnimationGenerator_ApplyOffsets(BSOffsetAnimationGenerator* self, long long* offsets, char* boneIndices, __int64 unused, __int64* output);  // 140bbd9d0
extern "C" void* hkbGenerator_UpdateSync(char* a, char* b, char* c);  // 140adc030
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void* BSOffsetAnimationGenerator_dtor(void* a1, unsigned int a2, void* a3, void* a4);  // 140bb5400
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
struct Obj;
extern "C" void hkbNode_dtor_d1a70(hkbNode* self);
extern "C" void hkStringPtr_dtor(void* p);

// sub_140bb4710  name: BSOffsetAnimationGenerator::BSOffsetAnimationGenerator  // src: LE_MAP (??0BSOffsetAnimationGenerator@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bb4710: BSOffsetAnimationGenerator ctor (hkbNode base init, sub-object at +0x38, derived fields)
BSOffsetAnimationGenerator* BSOffsetAnimationGenerator::Construct_140bb4710() {
    SKD_FN(140bb4710);
    BSOffsetAnimationGenerator* self /* src: GUESS (high) */ = this;
    (*(unsigned int*)&self->memSizeAndFlags) = 0x1ffff;
    this->variableBindingSet = nullptr;
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    *(unsigned int*)&this->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&this->areBindablesCached = 0;
    // base vtable is installed first, then the derived vtable replaces it below
    (*(void**)self) = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&(*(unsigned char(*)[48])(&self->name._data)));  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    (*(void**)self) = BSOffsetAnimationGenerator_vftable;
    this->defaultGenerator = nullptr;
    this->offsetClipGenerator = nullptr;
    (*(unsigned long long*)&self->offsetVariable) = 0;
    *(unsigned int*)&self->offsetRangeEnd = 0x3f800000;
    this->boneOffsetAData = 0;
    this->boneOffsetASize = 0;
    this->boneOffsetACapacityAndFlags = 0x80000000;
    this->boneIndexAData = 0;
    this->boneIndexASize = 0;
    this->boneIndexACapacityAndFlags = 0x80000000;
    *(unsigned int*)&self->currentPercentage = 0;
    this->currentFrame = 0xFFFFFFFF;
    (*(unsigned short*)&self->zeroOffset) = 1;
    this->userData = 0;
    return self;  // src: GUESS (low)
}

// sub_140bb47e0  name: BSOffsetAnimationGenerator::BSOffsetAnimationGenerator  // src: LE_MAP (??0BSOffsetAnimationGenerator@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSOffsetAnimationGenerator* BSOffsetAnimationGenerator::Construct_140bb47e0() {
    SKD_FN(140bb47e0);
    BSOffsetAnimationGenerator* self /* src: GUESS (high) */ = this;
    *(unsigned*)&this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    *(void**)self = BSOffsetAnimationGenerator_vftable;
    this->boneOffsetAData = 0;
    this->boneOffsetASize = 0;
    this->boneOffsetACapacityAndFlags = 0x80000000u;
    this->boneIndexAData = 0;
    this->boneIndexASize = 0;
    this->boneIndexACapacityAndFlags = 0x80000000u;
    *(unsigned int*)&self->currentPercentage = 0;
    this->currentFrame = 0xFFFFFFFFu;
    *(unsigned short*)&self->zeroOffset = 1;
    this->userData = 0;
    return self;  // src: GUESS (low)
}

// sub_140bb48a0  name: BSOffsetAnimationGenerator::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140bb48a0: resolve dispatch state on this+0x30 (8 or 0xC) using object at +0x60 and global vtable check
long long BSOffsetAnimationGenerator::Activate(Struct_140bb4e00* arContext /* name src: FO4_PDB */) {
    SKD_FN(140bb48a0);
    uint16_t bindingIndex;  // src: GUESS (medium)
    long long dispatchResult;  // src: GUESS (medium)
    hkbClipGenerator* clip = this->offsetClipGenerator;  // src: GUESS (medium)
    if (clip) {
        Opaque_140bb48a0_classType* classType = (Opaque_140bb48a0_classType*)clip->getClassType();  // src: GUESS (medium)
        if (classType == GetHkbClipGeneratorClass()) {
            hkbClipGenerator* clip2 = this->offsetClipGenerator;  // src: GUESS (medium)
            if (clip2) {
                bindingIndex = clip2->animationBindingIndex;
            } else {
                bindingIndex = 0xFFFF;
            }
        } else {
            bindingIndex = 0xFFFF;
        }
    } else {
        bindingIndex = 0xFFFF;
    }
    AnimationFileManagerSingleton* dispatcher = (AnimationFileManagerSingleton*)IAnimationClipLoaderSingleton_pInstance;  // src: GUESS (medium)
    // no dispatcher, or dispatch rejected: take the fallback path and record state 0xC
    if (!dispatcher || (char)(dispatchResult = ((long long (*)(void*, long long, unsigned short))(*(AnimationFileManagerSingleton_vtbl**)(dispatcher))->SetupBindingForIndexImpl)(dispatcher, (long long)arContext, bindingIndex))) {
        dispatchResult = BSOffsetAnimationGenerator_SetupOffset(this, (long long)arContext);  // src: GUESS (low)
        this->userData = 0xC;
    } else {
        this->userData = 8;
    }
    return dispatchResult;  // src: GUESS (low)
}

// sub_140bb4940  name: BSOffsetAnimationGenerator::Deactivate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of hkbNode; the name our header has for it from CommonLib; LE: deactivate)
// sub_140bb4940: conditional dispatch on this+0x30==0xC, then clears this+0x80/0x90/0xA1 and returns 0
long long BSOffsetAnimationGenerator::Deactivate(Opaque_140bb4940_context* context /* src: GUESS (low) */) {
    SKD_FN(140bb4940);
    hkbClipGenerator* clip;  // src: GUESS (medium)
    void* classType;  // src: GUESS (low)
    hkbClipGenerator* clipBase;  // src: GUESS (low)
    unsigned short priority;  // src: GUESS (low)
    if ((long long)this->userData == 0xC) {
        clip = this->offsetClipGenerator;
        if (clip && (classType = clip->getClassType()) == GetHkbClipGeneratorClass() && (clipBase = this->offsetClipGenerator) != 0) {
            priority = clipBase->animationBindingIndex;
        } else {
            priority = 0xFFFF;
        }
        // Forward the resolved priority to the global dispatcher when it is set.
        if (IAnimationClipLoaderSingleton_pInstance)
            ((void (*)(void*, void*, unsigned int))(*(const IAnimationClipLoaderSingleton_vtbl**)IAnimationClipLoaderSingleton_pInstance)->CleanUpBindingForIndexImpl)(IAnimationClipLoaderSingleton_pInstance, context, priority);
    }
    this->boneIndexASize = 0;
    this->boneOffsetASize = 0;
    this->offsetValid = 0;
    return 0;
}

// sub_140bb49d0  name: BSOffsetAnimationGenerator::cloneNode  // src: LE_MAP (?cloneNode@BSOffsetAnimationGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSOffsetAnimationGenerator)
// sub_140bb49d0: TLS-fetch allocator via Value[0xB] vtbl+8 (size 0xB0), tags word +8, tail-calls sub_140bb5360.
long long BSOffsetAnimationGenerator::CreateInstance() {
    SKD_FN(140bb49d0);
    // per-thread context; its +0x58 member is the allocator
    hkMemoryRouter* tlsValue = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    // allocator vtbl slot 1 takes (this, size); 0xB0 is the object size
    hkReferencedObject* obj = (hkReferencedObject*)(tlsValue->heap->blockAlloc(0xB0));  // src: GUESS (medium)
    obj->memSizeAndFlags = 0xB0;
    return BSOffsetAnimationGenerator_ctor_b5360(obj, this);
}

// sub_140bb4a30  name: BSOffsetAnimationGenerator::getChildren  // src: LE_MAP (?getChildren@BSOffsetAnimationGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of BSOffsetAnimationGenerator)
// locals: src: GUESS (confidence: medium) (named from their use)
void** BSOffsetAnimationGenerator::getChildren(Opaque_140bb4a30_otherRef* otherRef /* src: GUESS (low) */, Struct_140bb4a30* arrHolder /* src: GUESS (medium) */) {
    SKD_FN(140bb4a30);
    int count = sub_140bb5530((char*)this, (char*)otherRef);  // src: GUESS (medium)
    Struct_140bb4a30_q* arr = (Struct_140bb4a30_q*)arrHolder->children;  // src: GUESS (medium)
    int countCopy = count;  // src: GUESS (medium)
    int capacity = arr->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium)
    if (capacity < count) {
        int doubled = 2 * capacity;  // src: GUESS (medium)
        int newCap = count;  // src: GUESS (medium)
        if (count < doubled)
            newCap = doubled;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, newCap, 0x10);
    }
    arr->count = countCopy;
    Struct_140bb4a30_q* q = (Struct_140bb4a30_q*)arrHolder->children;  // src: GUESS (low)
    Struct_140bb4a30_m2* firstChild = (Struct_140bb4a30_m2*)q->firstChild;  // src: GUESS (low)
    firstChild->defaultGenerator = this->defaultGenerator;
    q = (Struct_140bb4a30_q*)arrHolder->children;
    q->firstChild->unk0A = 1;
    arrHolder->unk0A = 1;
    if (countCopy > 1) {
        q = (Struct_140bb4a30_q*)arrHolder->children;
        q->firstChild->unk10 = this->offsetClipGenerator;
        q = (Struct_140bb4a30_q*)arrHolder->children;
        q->firstChild->unk1A = 0;
    }
    return (void**)arrHolder->children;
}

// sub_140bb4ae0  name: BSOffsetAnimationGenerator::isValid  // src: LE_MAP (?isValid@BSOffsetAnimationGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSOffsetAnimationGenerator)
// sub_140bb4ae0: BSOffsetAnimationGenerator validation; returns true when the generator setup is valid
bool BSOffsetAnimationGenerator::isValid(char* context /* src: GUESS (low) */) {
    SKD_FN(140bb4ae0);
    const char* failMsg;  // src: GUESS (medium)
    hkbClipGenerator* clipGen;  // src: GUESS (medium)
    Opaque_140bb4ae0_clipType* clipType;  // src: GUESS (medium)

    if (!this->defaultGenerator) {
        failMsg = "Default Generator not set.";
        goto fail;
    }
    clipGen = this->offsetClipGenerator;
    if (!clipGen) {
        failMsg = "BSOffsetAnimationGenerator requires an offset to function.";
        goto fail;
    }
    // slot 1 of the clip generator vtable: GetClassType
    clipType = (Opaque_140bb4ae0_clipType*)clipGen->getClassType();
    if (clipType != GetHkbClipGeneratorClass()) {
        failMsg = "Offset clip generator not of clip generator type.";
        goto fail;
    }
    if (this->offsetRangeStart >= this->offsetRangeEnd) {
        failMsg = "The range is not setup so that the end is greater than the start.";
        goto fail;
    }
    return hkStringPtr_getLength(context) == 0;
fail:
    hkStringPtr_ctor_a77f0(context, (void*)failMsg);
    return hkStringPtr_getLength(context) == 0;
}

// sub_140bb4b70  name: BSOffsetAnimationGenerator::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// locals: src: GUESS (confidence: medium) (named from their use)
void* BSOffsetAnimationGenerator::Update(Struct_140bb4e00* updateContext /* src: GUESS (medium) */) {
    SKD_FN(140bb4b70);
    Struct_140bb4b70_result* v = (Struct_140bb4b70_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bb4b70_cur* cur = (Struct_140bb4b70_cur*)v->endCursor;
    unsigned long long key = 0;
    if ((unsigned long long)cur < v->bufferEnd) {
        cur->timerName = str_TtBSOffsetAnimationGeneratorUpdate;
        unsigned long long t = __rdtsc();
        key = t & 0xFFFFFFFF00000000ULL;
        cur->startTicks = t;
        v->endCursor = (unsigned long long)&cur->unk10;
    }
    unsigned short animationBindingIndex;
    if (this->userData != 8)
        goto L12;
    {
        hkbClipGenerator* offsetClipGenerator = this->offsetClipGenerator;
        Opaque_140bb4b70_v9* clipGenerator = 0;  // src: GUESS (confidence: medium)
        if (offsetClipGenerator &&
            (clipGenerator = (Opaque_140bb4b70_v9*)((void* (*)(void*, unsigned long long, void*))(*(const hkbClipGenerator_vtbl**)(offsetClipGenerator))->getClassType)(offsetClipGenerator, key, v),
             clipGenerator == GetHkbClipGeneratorClass()) &&
            this->offsetClipGenerator != 0) {
            animationBindingIndex = this->offsetClipGenerator->animationBindingIndex;
        } else {
            animationBindingIndex = 0xFFFF;
        }
    }
    if (!IAnimationClipLoaderSingleton_pInstance ||
        ((unsigned char (*)(void*, void*, unsigned short))(*(const AnimationFileManagerSingleton_vtbl**)IAnimationClipLoaderSingleton_pInstance)->SetupBindingForIndexImpl)(IAnimationClipLoaderSingleton_pInstance, updateContext, animationBindingIndex)) {  // class: GUESS (confidence: medium) (read, not recorded)
        this->userData = 0xC;
    L12:
        this->SetupOffset(updateContext);
    }
    Struct_140bb4b70_result* result = (Struct_140bb4b70_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bb4b70_result* savedResult = result;
    Struct_140bb4b70_v14* unk08 = (Struct_140bb4b70_v14*)savedResult->endCursor;
    if ((unsigned long long)unk08 < savedResult->bufferEnd) {
        unk08->timerName = str_Et;
        unsigned long long endTicks = __rdtsc();
        unk08->endTicks = endTicks;
        savedResult->endCursor = (unsigned long long)&unk08->unk10;
    }
    return result;
}

// sub_140bb4c80  name: BSOffsetAnimationGenerator::generate  // src: LE_MAP (?generate@BSOffsetAnimationGenerator@@UBEXABVhkbContext@@PAPBVhkbGeneratorOutput@@AAV3@M@Z in bsanimation:BSOffsetAnimationGenerator.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: BSOffsetAnimationGenerator::Generate)
// sub_140bb4c80: TtBSOffsetAnimationGenerator::generate timing wrapper (TLS tag push/pop around sub_140bbd9d0).
void* BSOffsetAnimationGenerator::generate(__int64 a2 /* src: GUESS (low) */, void** scopeHandle /* src: GUESS (low) */, __int64* tagObject /* src: GUESS (low) */) {
    SKD_FN(140bb4c80);
    Struct_140bb4b70_result* tlsBuf = (Struct_140bb4b70_result*)TlsGetValue((hkMonitorStream_m_instance));  // src: GUESS (medium)
    Struct_140bb4c80_cursor* cursor = (Struct_140bb4c80_cursor*)tlsBuf->endCursor;  // src: GUESS (medium)
    if ((unsigned long long)cursor < tlsBuf->bufferEnd) {
        cursor->label = str_TtBSOffsetAnimationGeneratorGenerate;
        unsigned long long stamp = __rdtsc();  // src: GUESS (medium)
        cursor->stamp = stamp;
        tlsBuf->endCursor = (unsigned long long)&cursor->nextRecord;
    }
    __int64* prevObject = (long long*)(*scopeHandle);  // src: GUESS (medium)
    if (tagObject != prevObject && prevObject) {
        ((void (*)(void*, void*))CopyRecordDataPlanes_Thunk)(prevObject, tagObject);
    }
    BSOffsetAnimationGenerator_ApplyOffsets(
        this, (long long*)&this->boneOffsetAData, (char*)&this->boneIndexAData, (__int64)scopeHandle, tagObject);
    Struct_140bb4b70_result* tlsBufEnd = (Struct_140bb4b70_result*)TlsGetValue((hkMonitorStream_m_instance));  // src: GUESS (medium)
    Struct_140bb4b70_result* endBuf = tlsBufEnd;  // src: GUESS (medium)
    Struct_140bb4c80_endCursor* endCursor = (Struct_140bb4c80_endCursor*)tlsBufEnd->endCursor;  // src: GUESS (medium)
    void* result = tlsBufEnd;
    if ((unsigned long long)endCursor < tlsBufEnd->bufferEnd) {
        endCursor->label = str_Et;
        unsigned long long endStamp = __rdtsc();  // src: GUESS (medium)
        result = (void*)endStamp;
        endCursor->endStamp = endStamp;
        endBuf->endCursor = (unsigned long long)&endCursor->nextRecord;
    }
    return result;
}

// sub_140bb4d60  name: BSOffsetAnimationGenerator::updateSync  // src: LE_MAP (?updateSync@BSOffsetAnimationGenerator@@UAEXABVhkbContext@@AAUhkbNodeInfo@@@Z in bsanimation:BSOffsetAnimationGenerator.obj, pair by vtable; the FO4 pair, by vttail_head, has the same name; CommonLib: BSOffsetAnimationGenerator::UpdateSync)
// sub_140bb4d60: resolve a record (optionally via sub_140ace660), copy 0x50 bytes into a3, clear a3[0x4E].
void* BSOffsetAnimationGenerator::updateSync(void** recordHandle /* src: GUESS (medium) */, char* outData /* src: GUESS (medium) */) {
    SKD_FN(140bb4d60);
    char* node = (char*)this->defaultGenerator;  // src: GUESS (low) state machine node
    if (!node)
        return hkbGenerator_UpdateSync((char*)this, (char*)recordHandle, outData);
    hkbCharacter* record = (hkbCharacter*)*recordHandle;  // src: GUESS (low)
    hkbBehaviorGraph* owner = record->behaviorGraph;  // src: GUESS (low)
    if (((hkbNode*)node)->cloneState == 2)
        node = hkbBehaviorGraph_getNodeClone_ce660((char*)owner, node);
    int index = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)owner->activeNodeTemplateToIndexMap.unk00, node, 0);  // src: GUESS (low)
    char* table = *(char**)owner->activeNodes;  // src: GUESS (low)
    Struct_140bb4d60_entry* entry = &((Struct_140bb4d60_entry*)table)[index];  // src: GUESS (low)
    if (entry->isShared)
        entry = &((Struct_140bb4d60_entry*)table)[entry->parentIndex];
    hkString_memCpy(outData, (char*)entry, (char*)0x50);
    ((Struct_140bb4d60_outData*)outData)->updateType = 0;
}

// sub_140bb5360  name: BSOffsetAnimationGenerator::BSOffsetAnimationGenerator  // src: LE_MAP (??0BSOffsetAnimationGenerator@@AAE@ABV0@@Z, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140bb5360: BSOffsetAnimationGenerator copy-ctor (base ctor, vtable, field copy/reset), returns this
BSOffsetAnimationGenerator* BSOffsetAnimationGenerator::Construct_140bb5360(const BSOffsetAnimationGenerator* arToCopy /* name src: FO4_PDB */) {
    SKD_FN(140bb5360);
    hkbNode_ctor((void**)this, (char*)arToCopy);
    *(void**)this = BSOffsetAnimationGenerator_vftable;
    this->defaultGenerator = arToCopy->defaultGenerator;
    this->offsetClipGenerator = arToCopy->offsetClipGenerator;
    *(unsigned int*)&this->offsetVariable = *(unsigned*)&arToCopy->offsetVariable;
    *(unsigned int*)&this->offsetRangeStart = *(unsigned*)&arToCopy->offsetRangeStart;
    *(unsigned int*)&this->offsetRangeEnd = *(unsigned*)&arToCopy->offsetRangeEnd;
    this->boneOffsetAData = 0;
    this->boneOffsetASize = 0;
    this->boneOffsetACapacityAndFlags = 0x80000000;
    this->boneIndexAData = 0;
    this->boneIndexASize = 0;
    this->boneIndexACapacityAndFlags = 0x80000000;
    *(unsigned int*)&this->currentPercentage = 0;
    this->currentFrame = 0xFFFFFFFFu;
    *(unsigned short*)&this->zeroOffset = 1;
    this->userData = 0;
    return this;
}

// sub_140bb54b0  name: BSOffsetAnimationGenerator::`scalar deleting destructor'  // src: LE_MAP (??_GBSOffsetAnimationGenerator@@UAEPAXI@Z, matched by vtable slot 0x0 of BSOffsetAnimationGenerator)
// sub_140bb54b0: init-style dispatch; calls sub_140bb5400, then sub_141177a80 or TLS vtable slot 2 with size (0xB0 default).
BSOffsetAnimationGenerator* BSOffsetAnimationGenerator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb54b0_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb54b0_arg4* arg4 /* src: GUESS (low) */) {
    SKD_FN(140bb54b0);
    unsigned char flagByte = flags;  // src: GUESS (high) low byte of flags is what gets bit-tested
    BSOffsetAnimationGenerator_dtor(this, flags, arg3, arg4);
    if ((flagByte & 1) == 0)
        return this;
    if ((flagByte & 4) != 0) {
        crt_global_delete(this, 0xB0);
        return this;
    }
    unsigned short memSize = this->memSizeAndFlags;  // src: GUESS (medium) 0xFFFF means "unset", fall back to 0xB0
    unsigned int size;  // src: GUESS (medium)
    if (memSize == 0xFFFF)
        size = 0xB0;
    else
        size = memSize;
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tlsSlots->heap;  // src: GUESS (low) object in TLS slot 0xB
    obj->blockFree(this, size);
    return this;
}

// sub_140bb5400  name: BSOffsetAnimationGenerator::~BSOffsetAnimationGenerator  // src: FO4_PDB (BSOffsetAnimationGenerator::~BSOffsetAnimationGenerator, Diaphora partial match (Same constants, ratio 0.759), agrees with candidate rank 1)
// sub_140bb5400: release two arrays via allocator vtable, reset fields, call sub_140aa77d0 and sub_140ad1a70
void BSOffsetAnimationGenerator::Destruct_140bb5400() {
    SKD_FN(140bb5400);
    Obj* self = (Obj*)this;
    BSOffsetAnimationGenerator* base = (BSOffsetAnimationGenerator*)self;  // src: GUESS (low) (raw byte base, offsets not all in header)
    // size/capacity word of the 2-byte-element array at 0x88; bit 31 marks it as not owned
    int elem88Flags = base->boneIndexACapacityAndFlags;  // src: GUESS (medium) (sign checked as owned flag)
    base->boneIndexASize = 0;
    if (elem88Flags >= 0)
        ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, (void*)base->boneIndexAData, 2u * ((unsigned)elem88Flags & 0x3fffffffu));
    *(void**)&base->boneIndexAData = 0;
    base->boneIndexACapacityAndFlags = 0x80000000u;
    // size/capacity word of the 0x30-byte-element array at 0x78
    int elem78Flags = base->boneOffsetACapacityAndFlags;  // src: GUESS (medium) (sign checked as owned flag)
    base->boneOffsetASize = 0;
    if (elem78Flags >= 0)
        ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, (void*)base->boneOffsetAData, 0x30u * ((unsigned)elem78Flags & 0x3fffffffu));
    *(void**)&base->boneOffsetAData = 0;
    base->boneOffsetACapacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&base->name);
    return hkbNode_dtor_d1a70((hkbNode*)self);
}
