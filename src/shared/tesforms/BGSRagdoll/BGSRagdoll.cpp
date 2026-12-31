// BGSRagdoll: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRagdoll.h
#include "types/BGSRagdoll.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <malloc.h>
#include <new>
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names

struct BSStr;
extern "C" char DAT_141858140[];  // BGSRagdoll
extern "C" char DAT_141858320[];  // its TESModel part
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e8f60[];
extern "C" char DAT_1420de3d0[];
extern "C" __declspec(thread) unsigned tls_memContext;

extern "C" void FreeBlockAndNull(void* text) throw(...);  // 14010d6a0: BSString::~BSString
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve) throw(...);  // 14010d710
extern "C" void TESFile_GetChunkData(TESFile* file, char* text) throw(...);  // 1401cdf30
extern "C" long long* TESForm_ctor(void* self) throw(...);  // 1401e3020
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned formID) throw(...);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int index) throw(...);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(TESForm* form, bool initialized) throw(...);  // 1401e60b0
extern "C" void TESForm_LoadForm(TESForm* form, TESFile* file) throw(...);  // 1401e6900
extern "C" void TESForm_AddCompileIndex(unsigned* formID, TESFile* file) throw(...);  // 1401e6d00
extern "C" TESModel* TESModel_ctor(void* self) throw(...);  // 1401ea8e0
extern "C" void TESModel_dtor_ea9e0(void* self) throw(...);  // 1401ea9e0
extern "C" void TESModel_LoadModelChunk(TESModel* self, TESFile* file) throw(...);  // 1401eade0
extern "C" void BGSRagdoll_InitializeData(void* self /* src: GUESS (high) */) throw(...);  // 14039dbd0
extern "C" void SKD_MAY_THROW(14039de90)(void* self) throw(...);  // BGSRagdoll::ClearData
extern "C" void sub_14039e790(void* self) throw(...);  // destroys the lists of a FootIK
extern "C" void SKD_MAY_THROW(14039e820)(void* self) throw(...);  // BGSRagdoll::ReleaseHandles: destroys the lists of a GrabIK
extern "C" void SKD_MAY_THROW(14039e8b0)(void* self) throw(...);  // BGSRagdoll::ReleaseHolders: destroys the lists of a LookIK
extern "C" void BSTArray_resize_9ec80(void* self, unsigned count) throw(...);  // 14039ec80
extern "C" void BSTArray_resize_9ed60(void* self, unsigned count) throw(...);  // 14039ed60
extern "C" void BSTArray_resize_9ee30(void* self, unsigned count) throw(...);  // 14039ee30
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, int* fence) throw(...);  // 140cde810
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* block, bool aligned) throw(...);  // 140cde6a0
extern "C" void* MemoryManager_AutoScrapBuffer_ctor(void* self, unsigned long long size, unsigned long long align) throw(...);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* self) throw(...);  // 140cddfd0
extern "C" void BSTArrayBase_ctor(void* self) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_ctor(void* self) throw(...);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* self, unsigned want, int elemSize) throw(...);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* self, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSize) throw(...);  // 140ce0d50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* self) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* p, long k, void* from, void* to, int z) throw(...);  // 1415a97da

namespace ragdoll {
constexpr uint8_t kRagdollFormType = 0x6A;

template <class T> __forceinline void FreeArray(clib::BSTArray<T>& array) {
    if (array.data) {
        BSTArrayHeapAllocator_Deallocate(&array);
        array.size = 0;
    }
}

struct IKObject {  // what the first list of each IK part points to; the class is not known
    char unk00;
    static __forceinline void operator delete(void* object) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, object, false);
    }
};

template <class T> __forceinline T* ItemOf(const clib::BSTArray<void*>& array, const uint32_t& index) { void* const* items = array.items; return (T*)items[index]; }

// Frees the objects of a list of pointers, then both lists.
template <class Part>
__forceinline void FreeLists(BGSRagdoll* self, Part BGSRagdoll::*part, clib::BSTArray<void*> Part::*objects, clib::BSTArray<void> Part::*items) {
    for (uint32_t i = 0; i < (self->*part.*objects).size; ++i)
        delete ItemOf<IKObject>(self->*part.*objects, i);
    FreeArray(self->*part.*items);
    FreeArray(self->*part.*objects);
}

__forceinline void ResetFootIK(BGSRagdoll* self) {
    FreeLists(self, &BGSRagdoll::footIK, &BGSRagdoll::FootIK::unk20, &BGSRagdoll::FootIK::unk38);
    uint32_t* values = self->footIK.unk04;
    values[0] = 0;
    values[1] = 0;
    values[2] = 0;
    values[3] = 0;
    // number 4 keeps its value, as in the original
    values[5] = 0;
    values[6] = 0;
}

// The parts of the class, with their constructors and destructors.
struct ArrayBlock {  // BSTArrayHeapAllocator
    void* data;         // 00  src: GUESS (high)
    uint32_t capacity;  // 08  src: GUESS (high)
    __forceinline ArrayBlock() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayBlock() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize {  // BSTArrayBase
    uint32_t size;      // 00  src: GUESS (high)
    __forceinline ArraySize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArraySize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array : ArrayBlock, ArraySize {  // BSTArray
    __forceinline Array() {}
    __forceinline ~Array() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
static_assert(sizeof(Array) == 0x18, "BSTArray layout");

struct FeedbackPart {
    struct Settings : BGSRagdoll::FeedbackSettings {
        __forceinline Settings() {
            blendAmount = 0.9f;
            hierarchyGain = 0.8f;
            positionGain = 0.4f;
            velocityGain = 0.2f;
            accelerationGain = 0.1f;
            snapGain = 0.3f;
            velocityDamping = 0.0f;
            snapMaxLinearVelocity = 50.0f;
            snapMaxAngularVelocity = 50.0f;
            snapMaxLinearDistance = 25.0f;
            snapMaxAngularDistance = 25.0f;
            positionMaxLinearVelocity = 50.0f;
            positionMaxAngularVelocity = 50.0f;
            projectileMaxLinearVelocity = 10000;
            projectileMaxAngularVelocity = 30000;
        }
    };
    uint8_t enabled;                         // 00  src: GUESS (medium)
    Settings settings;                       // 04  src: GUESS (medium)
    Array bones;                             // 40  src: GUESS (medium)
    __forceinline FeedbackPart() : enabled(0) {}
};
struct FootIKPart {
    struct Values {
        uint32_t unk00[7];                   // 00
        __forceinline Values() {
            unk00[0] = 0;
            unk00[1] = 0;
            unk00[2] = 0;
            unk00[3] = 0;
            unk00[4] = 0;
            unk00[5] = 0;
            unk00[6] = 0;
        }
    };
    uint8_t enabled;                         // 00  src: GUESS (low)
    Values unk04;                            // 04
    Array unk20;                             // 20
    Array unk38;                             // 38
    __forceinline FootIKPart() : enabled(0) {}
};
struct IKPart {  // LookIK and GrabIK
    uint8_t enabled;                         // 00  src: GUESS (low)
    Array unk08;                             // 08
    Array unk20;                             // 20
    __forceinline IKPart() : enabled(0) {}
};
struct PoseMatchingPart {
    uint8_t enabled;                         // 00  src: GUESS (low)
    char* deathPose;                         // 08  src: GUESS (low)
    uint32_t deathPoseLength;                // 10  src: GUESS (medium) (length and capacity)
    uint32_t _pad_14;
    BGSRagdoll::PoseMatchingSettings settings;  // 18  src: GUESS (medium)
    __forceinline PoseMatchingPart() : enabled(0), deathPose(nullptr), deathPoseLength(0) {
        settings.bones[0] = -1;
        settings.bones[1] = -1;
        settings.bones[2] = -1;
        settings.disableOnMove = 0;
        settings.motorsStrength = 0.0f;
        settings.poseActivationDelay = 0.0f;
        settings.matchErrorAllowance = 0.1f;
        settings.displacementToDisable = 0.0f;
    }
    __forceinline ~PoseMatchingPart() { FreeBlockAndNull(&deathPose); }
};
struct FormPart {
    char data[0x20];
    __forceinline FormPart() { TESForm_ctor(this); }
    __forceinline ~FormPart() { ((TESForm*)this)->TESForm::Destruct(); }
};
struct FormMemory {  // a form that the destructors of the class destroy themselves, after all other parts
    char data[0x20];
};
struct ModelPart {
    char data[0x38];
    __forceinline ModelPart() { TESModel_ctor(this); }
    __forceinline ~ModelPart() { TESModel_dtor_ea9e0(this); }
};
template <class Form> struct Bases : Form, ModelPart {
    __forceinline void SetVirtualFunctions() {
        *(void**)static_cast<Form*>(this) = BGSRagdoll_vftable;
        *(void**)static_cast<ModelPart*>(this) = BGSRagdoll_vftable_TESModel;
    }
    __forceinline Bases() {}
    __forceinline ~Bases() {}
};

struct BasesWithFunctions : Bases<FormPart> {
    __forceinline BasesWithFunctions() { SetVirtualFunctions(); }
    __forceinline ~BasesWithFunctions() {}
};
struct Ragdoll : BasesWithFunctions {
    FeedbackPart feedback;                   // 058  src: GUESS (medium)
    FootIKPart footIK;                       // 0B0  src: GUESS (low)
    IKPart lookIK;                           // 100  src: GUESS (low)
    IKPart grabIK;                           // 138  src: GUESS (low)
    PoseMatchingPart poseMatching;           // 170  src: GUESS (medium)
    __declspec(noinline) Ragdoll() throw(...) {
        SKD_FN(14039d8d0);
        ((BGSRagdoll*)this)->formType = kRagdollFormType;
        BGSRagdoll_InitializeData(this);
    }
};
static_assert(offsetof(Ragdoll, feedback) == 0x58 && offsetof(Ragdoll, footIK) == 0xB0 && offsetof(Ragdoll, lookIK) == 0x100, "Ragdoll layout");
static_assert(offsetof(Ragdoll, grabIK) == 0x138 && offsetof(Ragdoll, poseMatching) == 0x170 && sizeof(Ragdoll) == 0x1A0, "Ragdoll layout");

struct TagScope {  // what the memory of this thread is counted for
    unsigned old;
    __forceinline explicit TagScope(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope() { tls_memContext = old; }
};

struct ScrapBuffer {  // MemoryManager::AutoScrapBuffer
    char* data;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) { MemoryManager_AutoScrapBuffer_ctor(this, size, align); }
    __forceinline ~ScrapBuffer() { MemoryManager_AutoScrapBuffer_dtor(this); }
};

constexpr int Tag(const char (&name)[5]) {
    return name[0] | name[1] << 8 | name[2] << 16 | name[3] << 24;
}

struct RagdollData {  // the sub-record DATA; it has 0xE bytes
    uint16_t feedbackBoneCount;  // 00  src: GUESS (medium)
    uint16_t footIKCount;        // 02  src: GUESS (low)
    uint16_t lookIKCount;        // 04  src: GUESS (low)
    uint16_t grabIKCount;        // 06  src: GUESS (low)
    uint8_t feedbackEnabled;     // 08  src: GUESS (medium)
    uint8_t footIKEnabled;       // 09  src: GUESS (low)
    uint8_t lookIKEnabled;       // 0A  src: GUESS (low)
    uint8_t grabIKEnabled;       // 0B  src: GUESS (low)
    uint8_t poseMatchingEnabled;  // 0C  src: GUESS (low)
    uint8_t unk0D;               // 0D
};
static_assert(sizeof(RagdollData) == 0xE, "RagdollData layout");

__forceinline void SwapBytes(volatile uint16_t& value) { value = _rotr16(value, 8); }
__forceinline void SwapBytes(int16_t& value) { SwapBytes((uint16_t&)value); }
__forceinline void SwapBytes(volatile uint32_t& value) { value = _byteswap_ulong(value); }
__forceinline void SwapBytes(int32_t& value) { SwapBytes((uint32_t&)value); }
__forceinline void SwapBytes(float& value) { SwapBytes((uint32_t&)value); }

// The new items are not set.
__forceinline void Resize(clib::BSTArray<uint16_t>& array, uint32_t size) {
    if (size != 0 && size != array.size && size > array.capacity) {
        const bool grown = array.capacity == 0 ? BSTArrayHeapAllocator_Allocate(&array, size, sizeof(uint16_t))
                                               : BSTArrayHeapAllocator_Reallocate(&array, size, array.size, 0, 0, sizeof(uint16_t));
        if (!grown)
            return;
    }
    array.size = size;
}

template <class Form> __forceinline void ReadFormID(TESFile* file, Form*& form) {  // the pointer holds it until InitItemImpl
    volatile uint32_t formID = 0;
    file->ReadData((void*)&formID, sizeof(formID));
    if (file->isBigEndian)
        SwapBytes(formID);
    form = (Form*)(uintptr_t)formID;
}
}  // namespace ragdoll
using namespace ragdoll;

// sub_14039d8d0  name: BGSRagdoll::BGSRagdoll  // src: LE_MAP (??0BGSRagdoll@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 3.8 above the next one)
void* BGSRagdoll::Construct() {
    __assume(this != nullptr);
    return new ((void*)this) Ragdoll;
}

namespace {
struct DestroyedRagdoll : Bases<FormMemory> {  // the same object with the destructors that are functions of their own
    FeedbackPart feedback;                   // 058  src: GUESS (medium)
    struct FootIKLists {
        char data[0x50];
        __forceinline ~FootIKLists() { sub_14039e790(this); }
    } footIK;                                // 0B0  src: GUESS (low)
    struct LookIKLists {
        char data[0x38];
        __forceinline ~LookIKLists() { SKD_MAY_THROW(14039e8b0)(this); }
    } lookIK;                                // 100  src: GUESS (low)
    struct GrabIKLists {
        char data[0x38];
        __forceinline ~GrabIKLists() { SKD_MAY_THROW(14039e820)(this); }
    } grabIK;                                // 138  src: GUESS (low)
    PoseMatchingPart poseMatching;           // 170  src: GUESS (medium)
    __forceinline ~DestroyedRagdoll() {
        SetVirtualFunctions();
        SKD_MAY_THROW(14039de90)(this);
    }
};
static_assert(offsetof(DestroyedRagdoll, grabIK) == 0x138 && sizeof(DestroyedRagdoll) == 0x1A0, "DestroyedRagdoll layout");
}  // namespace

// sub_14039daf0  name: BGSRagdoll::~BGSRagdoll (body)  // src: GUESS (confidence: medium) (dtor resets vtables, destroys members, tail-calls base dtor)
void BGSRagdoll::Destruct() noexcept {
    SKD_FN(14039daf0);
    ((DestroyedRagdoll*)this)->DestroyedRagdoll::~DestroyedRagdoll();
    this->TESForm::Destruct();
}

// sub_14039dbd0  name: BGSRagdoll::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// Sets the values that a ragdoll has before it is loaded.
void BGSRagdoll::InitializeData() {
    SKD_FN(14039dbd0);
    this->feedback.settings.blendAmount = 0.8f;
    this->feedback.settings.hierarchyGain = 0.17f;
    this->feedback.settings.positionGain = 0.05f;
    this->feedback.settings.velocityGain = 0.6f;
    this->feedback.settings.accelerationGain = 1.0f;
    this->feedback.settings.snapGain = 0.1f;
    this->feedback.settings.velocityDamping = 0.0f;
    this->feedback.settings.snapMaxLinearVelocity = 3.0f;
    this->feedback.settings.snapMaxAngularVelocity = 0.3f;
    this->feedback.settings.snapMaxLinearDistance = 0.3f;
    this->feedback.settings.snapMaxAngularDistance = 3.0f;
    this->feedback.settings.positionMaxLinearVelocity = 14.0f;
    this->feedback.settings.positionMaxAngularVelocity = 18.0f;
    FreeArray(this->feedback.bones);

    ResetFootIK(this);
    FreeLists(this, &BGSRagdoll::lookIK, &LookIK::unk08, &LookIK::unk20);
    FreeLists(this, &BGSRagdoll::grabIK, &GrabIK::unk08, &GrabIK::unk20);

    this->poseMatching.settings.bones[0] = -1;
    this->poseMatching.settings.bones[1] = -1;
    this->poseMatching.settings.bones[2] = -1;
    this->feedback.enabled = 0;
    this->footIK.enabled = 0;
    this->lookIK.enabled = 0;
    this->grabIK.enabled = 0;
    this->poseMatching.enabled = 0;
    this->actorBase = nullptr;
    this->bodyPartData = nullptr;
}

// sub_14039de90  name: BGSRagdoll::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Frees all lists.
void BGSRagdoll::ClearData() {
    SKD_FN(14039de90);
    FreeArray(this->feedback.bones);
    FreeLists(this, &BGSRagdoll::footIK, &FootIK::unk20, &FootIK::unk38);
    FreeLists(this, &BGSRagdoll::lookIK, &LookIK::unk08, &LookIK::unk20);
    FreeLists(this, &BGSRagdoll::grabIK, &GrabIK::unk08, &GrabIK::unk20);
}

// sub_14039e0a0  name: BGSRagdoll::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
bool BGSRagdoll::Load(TESFile* mod) {
    SKD_FN(14039e0a0);
    if (mod->GetTESForm() != kRagdollFormType)
        return false;

    TESForm_LoadForm(this, mod);
    for (int tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (medium)
        switch (tag) {
        case Tag("EDID"): {
            TagScope scope(0x65);  // src: GUESS (medium)
            ScrapBuffer editorID(mod->actualChunkSize, 8);  // src: GUESS (medium)
            mod->ReadData(editorID.data, 0x200);
            this->SetFormEditorID(editorID.data);
            break;
        }
        case Tag("VMAD"):
            this->LoadVMData(mod);
            break;
        case Tag("OBND"):
            this->LoadObjectBound(mod);
            break;
        case Tag("MODL"):
        case Tag("MODT"):
            TESModel_LoadModelChunk(static_cast<TESModel*>(this), mod);
            break;
        case Tag("ANAM"): {
            char* text = (char*)_alloca(mod->actualChunkSize);  // src: GUESS (medium)
            TESFile_GetChunkData(mod, text);
            BSString_Set_0d710((BSStr*)&this->poseMatching.deathPose, text, 0);
            break;
        }
        case Tag("DATA"): {
            volatile RagdollData data;  // src: GUESS (medium)
            mod->ReadData((void*)&data, sizeof(data));
            if (mod->isBigEndian) {  // files of the consoles
                SwapBytes(data.feedbackBoneCount);
                SwapBytes(data.footIKCount);
                SwapBytes(data.lookIKCount);
                SwapBytes(data.grabIKCount);
            }
            const uint32_t feedbackBoneCount = data.feedbackBoneCount;  // src: GUESS (medium)
            Resize(this->feedback.bones, feedbackBoneCount);
            BSTArray_resize_9ec80(&this->footIK.unk38, data.footIKCount);
            BSTArray_resize_9ee30(&this->lookIK.unk20, data.lookIKCount);
            BSTArray_resize_9ed60(&this->grabIK.unk20, data.grabIKCount);
            this->feedback.enabled = data.feedbackEnabled;
            this->footIK.enabled = data.footIKEnabled;
            this->lookIK.enabled = data.lookIKEnabled;
            this->grabIK.enabled = data.grabIKEnabled;
            this->poseMatching.enabled = data.poseMatchingEnabled;
            break;
        }
        case Tag("RAFD"): {
            FeedbackSettings& settings = this->feedback.settings;  // src: GUESS (medium)
            mod->ReadData(&settings, sizeof(settings));
            if (mod->isBigEndian) {
                SwapBytes(settings.blendAmount);
                SwapBytes(settings.hierarchyGain);
                SwapBytes(settings.positionGain);
                SwapBytes(settings.velocityGain);
                SwapBytes(settings.accelerationGain);
                SwapBytes(settings.snapGain);
                SwapBytes(settings.velocityDamping);
                SwapBytes(settings.snapMaxLinearVelocity);
                SwapBytes(settings.snapMaxAngularVelocity);
                SwapBytes(settings.snapMaxLinearDistance);
                SwapBytes(settings.snapMaxAngularDistance);
                SwapBytes(settings.positionMaxLinearVelocity);
                SwapBytes(settings.positionMaxAngularVelocity);
                SwapBytes(settings.projectileMaxLinearVelocity);
                SwapBytes(settings.projectileMaxAngularVelocity);
            }
            break;
        }
        case Tag("RAFB"): {
            clib::BSTArray<uint16_t>& bones = this->feedback.bones;  // src: GUESS (medium)
            mod->ReadData(bones.items, sizeof(uint16_t) * bones.size);
            const uint32_t count = bones.size;  // src: GUESS (medium)
            if (mod->isBigEndian) {
                for (uint32_t i = 0; i < count; ++i)
                    SwapBytes(bones.items[i]);
            }
            break;
        }
        case Tag("RAPS"): {
            PoseMatchingSettings& settings = this->poseMatching.settings;  // src: GUESS (medium)
            mod->ReadData(&settings, sizeof(settings));
            if (mod->isBigEndian) {
                SwapBytes(settings.bones[0]);
                SwapBytes(settings.bones[1]);
                SwapBytes(settings.bones[2]);
                SwapBytes(settings.motorsStrength);
                SwapBytes(settings.poseActivationDelay);
                SwapBytes(settings.matchErrorAllowance);
                SwapBytes(settings.displacementToDisable);
            }
            break;
        }
        case Tag("TNAM"):
            ReadFormID(mod, this->bodyPartData);
            break;
        case Tag("XNAM"):
            ReadFormID(mod, this->actorBase);
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_14039e610  name: BGSRagdoll::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Replaces the form IDs of the body part data and the actor by the forms, once all are loaded.
unsigned int BGSRagdoll::InitItemImpl_14039e610() {
    SKD_FN(14039e610);
    unsigned int flagsShifted = this->formFlags >> 3;  // src: GUESS (low)
    if (flagsShifted & 1)
        return flagsShifted;  // src: GUESS (low)
    unsigned formId = *(unsigned*)&this->bodyPartData;  // src: GUESS (medium)
    if (formId) {
        TESForm_AddCompileIndex(&formId, TESForm_GetFile(this, -1));
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        this->bodyPartData = (BGSBodyPartData*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSBodyPartData_TypeDescriptor, 0);
    }
    formId = *(unsigned*)&this->actorBase;
    if (formId) {
        TESForm_AddCompileIndex(&formId, TESForm_GetFile(this, -1));
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        this->actorBase = (TESActorBase*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESActorBase_TypeDescriptor, 0);
    }
    return TESForm_SetInitialized(this, true);
}

// sub_14039e9b0  name: BGSRagdoll::~BGSRagdoll  // src: COMMONLIB (vtable slot 0x0: ~BGSRagdoll() override)
BGSRagdoll* BGSRagdoll::DeletingDtor(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14039e9b0);
    ((DestroyedRagdoll*)this)->DestroyedRagdoll::~DestroyedRagdoll();
    this->TESForm::Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, sizeof(BGSRagdoll));
    return this;
}

// sub_14039e950  name: BGSRagdoll::ClearPhysicsState  // src: GUESS (confidence: low) (releases the +0x40 sub-object, zeroes the int at +0x50, then tail-calls a release routine)
// Destroys the list of bones of a Feedback, which is what this function gets as its object.
namespace ragdoll {
struct FeedbackPartFunction : FeedbackPart {  // its destructor as a function
    __declspec(noinline) ~FeedbackPartFunction() { SKD_FN(14039e950); }
};
}  // namespace ragdoll
void BGSRagdoll::ClearPhysicsState() {
    ((FeedbackPartFunction*)this)->FeedbackPartFunction::~FeedbackPartFunction();
}
