// NiPSysSphereEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysSphereEmitter.h
#include "types/MemoryManager.h"
#include "types/NiPSysVolumeEmitter.h"
#include "types/NiPSysSphereEmitter.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiNode.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysModifier.h"
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysVolumeEmitter_CopyMembers(char* a, char* b, void* c);  // 140fc0300
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a66df8[];
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    TagScope() {
        old = cellaudit_tls768;
        cellaudit_tls768 = 0x42;
    }
    ~TagScope() { cellaudit_tls768 = old; }
};
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" float DAT_14331c6f0[];
extern "C" float DAT_14331cef0[];
extern "C" char DAT_141a24258[];
extern "C" char DAT_141a600d8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140fb9c40 {
    unsigned old;  // src: GUESS (medium)
    TagScope_140fb9c40(unsigned v /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fb9c40() { core1_tlsAllocTag = old; }
};
}
// 140cde250
namespace {
struct TagScope_140fba040 {
    unsigned old;
    TagScope_140fba040(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fba040() { core1_tlsAllocTag = old; }
};
}

// sub_140fb9a00  name: NiPSysSphereEmitter::CreateClone  // src: FO4_PDB (NiPSysSphereEmitter::CreateClone, vttail_end sim 0.74)
// sub_140fb9a00: allocate NiPSysSphereEmitter (0x80 bytes), init it, call sub_140fc0300 under TLS tag 0x42.
NiObject* NiPSysSphereEmitter::CreateClone(void* initArg /* src: GUESS (low) */) {
    SKD_FN(140fb9a00);
    TagScope tag;  // src: GUESS (high) (RAII guard around the allocation tag word)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysSphereEmitter* alloc = (NiPSysSphereEmitter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
    NiPSysSphereEmitter* obj;  // src: GUESS (medium)
    if (alloc) {
        obj = alloc;
        obj->Construct_140fc05f0();  // src: GUESS (low)
        (*(void**)obj) = NiPSysSphereEmitter_vftable;
        *(int*)&obj->emitterRadius = 0;
    } else {
        obj = nullptr;
    }
    NiPSysVolumeEmitter_CopyMembers((char*)this, (char*)obj, initArg);  // src: GUESS (low)
    obj->emitterRadius = this->emitterRadius;
    return obj;  // src: GUESS (low)
}

// sub_140fb9b10  name: NiPSysSphereEmitter::LoadBinary  // src: FO4_PDB (NiPSysSphereEmitter::LoadBinary, vttail_end sim 0.89)
// sub_140fb9b10: calls sub_140fc0310, then vcall slot +0x10 on a2->[0x298] with (a1+0x78, 4, &v, 1); adds result to obj+8.
void NiPSysSphereEmitter::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fb9b10);
    this->NiPSysVolumeEmitter::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;
    int count = 4;  // src: GUESS (low) element count passed by pointer
    // _readFn is called directly; the slot signature differs from the header's seek(), so keep the raw call
    int result = ((int (*)(void*, void*, int, int*, int))binStream->_readFn)(binStream, &this->emitterRadius, 4, &count, 1);  // src: GUESS (low) result of the stream call
    *(int*)&binStream->_absoluteCurrentPos += result;
    return;
}

// sub_140fb9b90  name: NiPSysSphereEmitter::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysSphereEmitter@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void NiPSysSphereEmitter::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb9b90);
    this->NiPSysVolumeEmitter::SaveBinary(kStream);
    NiBinaryStream* obj = kStream->oStr;  // src: GUESS (low) raw stream object reached through oStr
    int count = 4;  // src: GUESS (low) element count passed by pointer
    int written = ((int (*)(void*, void*, int, int*, int))obj->_writeFn)(obj, &this->emitterRadius, 4, &count, 1);  // src: GUESS (low)
    obj->_absoluteCurrentPos += written;  // accumulates bytes written into the stream position
    return;  // src: GUESS (low)
}

// sub_140fb9bf0  name: NiPSysSphereEmitter::IsEqual  // src: FO4_PDB (NiPSysSphereEmitter::IsEqual, vttail_end sim 0.71)
bool NiPSysSphereEmitter::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fb9bf0);
    NiPSysSphereEmitter* other = (NiPSysSphereEmitter*)pkObject;
    return this->NiPSysVolumeEmitter::IsEqual(other) && other->emitterRadius == this->emitterRadius;
}

// sub_140fb9d00  name: NiPSysSphereEmitter::NiPSysSphereEmitter  // src: GUESS (confidence: high) (Sets the object's vtable, stores a float at +0x78, and forwards args to the base emitter constructor)
// sub_140fb9d00: NiPSysSphereEmitter ctor; forwards args to base ctor sub_140fc0500, stores float at +0x78, sets vtable.
NiPSysSphereEmitter* NiPSysSphereEmitter::Construct_140fb9d00(const char* name /* src: GUESS (medium) */, NiNode* baseArg3 /* src: GUESS (low) */, float unk78Value /* src: GUESS (medium) */, float baseArg5 /* src: GUESS (low) */, float baseArg6 /* src: GUESS (low) */, float baseArg7 /* src: GUESS (low) */, float baseArg8 /* src: GUESS (low) */, float baseArg9 /* src: GUESS (low) */, float baseArg10 /* src: GUESS (low) */, void* vecSource /* src: GUESS (medium) */, float baseArg12 /* src: GUESS (low) */, float baseArg13 /* src: GUESS (low) */, float baseArg14 /* src: GUESS (low) */, float baseArg15 /* src: GUESS (low) */) {
    SKD_FN(140fb9d00);
    __m128 tmpVec = _mm_loadu_ps((const float*)vecSource);  // src: GUESS (medium)
    this->Construct_140fc0500(name, baseArg3, baseArg5, baseArg6, baseArg7, baseArg8, baseArg9, baseArg10, &tmpVec, baseArg12, baseArg13, baseArg14, baseArg15);  // src: GUESS (low)
    this->emitterRadius = unk78Value;
    (*(void**)this) = NiPSysSphereEmitter_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb9e00  name: NiPSysSphereEmitter::NiPSysSphereEmitter  // src: GUESS (confidence: high) (calls base NiPSysVolumeEmitter ctor, zeroes +0x78 field, sets vtable, returns this)
// sub_140fb9e00: NiPSysSphereEmitter ctor -- base ctor call, zero +0x78, set vptr, return this
NiPSysSphereEmitter* NiPSysSphereEmitter::Construct_140fb9e00() {
    SKD_FN(140fb9e00);
    this->Construct_140fc05f0();
    // unk78 is a float in the header, but the ctor stores an integer zero
    *(unsigned int*)&this->emitterRadius = 0;
    (*(void**)this) = NiPSysSphereEmitter_vftable;
    return this;
}

// sub_140fb9e30  name: NiPSysSphereEmitter::ComputeVolumeInitialPositionAndVelocity  // src: LE_MAP (?ComputeVolumeInitialPositionAndVelocity@NiPSysSphereEmitter@@MAEXAAVNiTransform@@AAVNiPoint3@@1@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Builds a transformed pair of float vectors from two random samples and a 3x4 matrix.
__int64 NiPSysSphereEmitter::ComputeVolumeInitialPositionAndVelocity(float* kEmitterToPSys /* name src: FO4_PDB */, float* kPosition /* name src: FO4_PDB */, float* kVelocity /* name src: FO4_PDB */) {
    SKD_FN(140fb9e30);
    // Radius-scaled random magnitude shared by both table samples.
    float scaledRand = (float)((float)rand() * this->emitterRadius) * (*(float*)kFloat_3p051851em5);  // src: GUESS (medium)
    float randA = rand();  // src: GUESS (low)
    int randB = rand();  // src: GUESS (low)
    __int64 indexA = (int)(float)(randA * (*(float*)kFloat_0p01562548)) & 0x1FF;  // src: GUESS (low)
    __int64 indexB = (int)(float)((float)randB * (*(float*)kFloat_0p01562548)) & 0x1FF;  // src: GUESS (low)
    float sampleZ = g_UpdateBranchAnimations_Impl_data[indexB] * scaledRand;  // src: GUESS (low)
    float scaledSample = scaledRand * g_TESObjectLIGH_Update_data[indexB];  // src: GUESS (low)
    float sampleY = scaledSample * g_TESObjectLIGH_Update_data[indexA];  // src: GUESS (low)
    float sampleX = scaledSample * g_UpdateBranchAnimations_Impl_data[indexA];  // src: GUESS (low)
    kPosition[1] = sampleY;
    kPosition[2] = sampleZ;
    *kPosition = sampleX;
    // Transform the sampled point by the 3x4 matrix into outVec.
    float yMat4 = sampleY * kEmitterToPSys[4];  // src: GUESS (low)
    float yMat1 = sampleY * kEmitterToPSys[1];  // src: GUESS (low)
    float matScale = kEmitterToPSys[0xC];  // src: GUESS (low)
    float outZ = (float)((float)((float)((float)(sampleY * kEmitterToPSys[7]) + (float)(sampleX * kEmitterToPSys[6])) + (float)(sampleZ * kEmitterToPSys[8])) * matScale) + kEmitterToPSys[0xB];  // src: GUESS (low)
    float outY = (float)((float)((float)(yMat4 + (float)(sampleX * kEmitterToPSys[3])) + (float)(sampleZ * kEmitterToPSys[5])) * matScale) + kEmitterToPSys[0xA];  // src: GUESS (low)
    *kPosition = (float)((float)((float)((float)(sampleX * *kEmitterToPSys) + yMat1) + (float)(sampleZ * kEmitterToPSys[2])) * matScale) + kEmitterToPSys[9];
    kPosition[2] = outZ;
    kPosition[1] = outY;
    // Transform inVec in place by the same matrix.
    float inZMat5 = kVelocity[2] * kEmitterToPSys[5];  // src: GUESS (low)
    float inYMat3 = (float)(*kVelocity * kEmitterToPSys[3]) + (float)(kVelocity[1] * kEmitterToPSys[4]);  // src: GUESS (low)
    float inZMat8 = kVelocity[2] * kEmitterToPSys[8];  // src: GUESS (low)
    float inXMat6 = (float)(*kVelocity * kEmitterToPSys[6]) + (float)(kVelocity[1] * kEmitterToPSys[7]);  // src: GUESS (low)
    *kVelocity = (float)((float)(kVelocity[1] * kEmitterToPSys[1]) + (float)(*kVelocity * *kEmitterToPSys)) + (float)(kVelocity[2] * kEmitterToPSys[2]);
    kVelocity[1] = inYMat3 + inZMat5;
    kVelocity[2] = inXMat6 + inZMat8;
    return indexB;  // src: GUESS (low)
}

// sub_140fba0f0  name: NiPSysSphereEmitter::~NiPSysSphereEmitter  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysSphereEmitter, by order between named slots)
// sub_140fba0f0: base dtor, then conditional free (flag bit 0) of 0x80-byte object; returns this
NiPSysSphereEmitter* NiPSysSphereEmitter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fba0f0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x80);
    return this;
}

// sub_140fb9c40  name: NiPSysSphereEmitter::CreateObject  // src: FO4_PDB (NiPSysSphereEmitter::CreateObject, grow rv6 G3)
// sub_140fb9c40: cloned from sub_140fba040 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiPSysSphereEmitter (0x80 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysSphereEmitter* NiPSysSphereEmitter::CreateObject() {
    SKD_FN(140fb9c40);
    try {
        TagScope_140fb9c40 scope(0x42);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysSphereEmitter* self = (NiPSysSphereEmitter*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
        if (self) {
            self->Construct_140fc05f0();
            (*(void**)self) = NiPSysSphereEmitter_vftable;
            *(unsigned int*)&self->emitterRadius = 0;  // zero the trailing field (unk78) after construction
        }
        return self;
    } catch (...) {
        throw;
    }
}

// sub_140fba040  name: NiPSysSphereEmitter::Create  // src: GUESS (confidence: medium) (allocates 0x80-byte object, calls the NiPSysVolumeEmitter constructor, sets the vtable, returns the )
// Allocates and constructs a NiPSysSphereEmitter (0x80 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysSphereEmitter* NiPSysSphereEmitter::Create() {
    SKD_FN(140fba040);
    try {
        TagScope_140fba040 scope(0x42);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysSphereEmitter* emitter = (NiPSysSphereEmitter*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
        if (emitter) {
            emitter->Construct_140fc05f0();  // src: GUESS (low)
            (*(void**)emitter) = NiPSysSphereEmitter_vftable;
            *(unsigned int*)&emitter->emitterRadius = 0;  // reset the field at 0x78 to zero
        }
        return emitter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
