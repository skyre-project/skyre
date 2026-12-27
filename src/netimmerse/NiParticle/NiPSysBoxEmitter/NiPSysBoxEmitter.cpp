// NiPSysBoxEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysBoxEmitter.h
#include "types/MemoryManager.h"
#include "types/NiPSysVolumeEmitter.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/NiPSysBoxEmitter.h"
#include "types/NiBinaryStream.h"
#include <intrin.h>
#include "types/NiPSysModifier.h"
#include "global_names.h"  // global names

struct MemoryManager;
struct NiPSysVolumeEmitter;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a621d8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int NiPSysVolumeEmitter_CopyMembers(NiPSysVolumeEmitter* aw1, NiPSysVolumeEmitter* aw2, void* aw3);  // 140fc0300
extern "C" NiPSysVolumeEmitter* NiPSysVolumeEmitter_ctor_c05f0(void* self);  // 140fc05f0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPSysBoxEmitter_140fa9180 {
    void* vftable;
    char pad08[0x70];
    uint64_t f78;
    uint32_t f80;
    uint32_t pad84;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysBoxEmitter_140fa9180() {
        NiPSysVolumeEmitter_ctor_c05f0(this);
        vftable = vtbl_141a621d8;
        f78 = 0;
        f80 = 0;
    }
};
}
extern "C" char DAT_141a621d8[];
// 140cde250
namespace {
struct TagScope_140fa94c0 {
    unsigned old;
    TagScope_140fa94c0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fa94c0() { core1_tlsAllocTag = old; }
};
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" char DAT_141a24258[];
extern "C" char DAT_141b5be14[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// 140cde250
namespace {
struct TagScope_140fa98b0 {
    unsigned old;
    TagScope_140fa98b0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fa98b0() { core1_tlsAllocTag = old; }
};
}

// sub_140fa9180  name: NiPSysBoxEmitter::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a621d8 (RTTI NiPSysBoxEmitter) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysBoxEmitter::CreateClone
NiObject* NiPSysBoxEmitter::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140fa9180);
    __int64 cloning = (__int64)cloning__p;
    NiPSysBoxEmitter* self = this;
    TagScope scope(0x42);  // src: GUESS (medium)
    uint32_t* dst = (uint32_t*)new NiPSysBoxEmitter_140fa9180();  // src: GUESS (medium) clone target
    NiPSysVolumeEmitter_CopyMembers(self, (NiPSysVolumeEmitter*)dst, (void*)cloning);
    // copy trailing fields as raw dwords (header types there are float; copied bitwise)
    dst[0x1E] = *(uint32_t*)&self->emitterWidth;
    dst[0x1F] = *(uint32_t*)&self->emitterHeight;
    dst[0x20] = *(uint32_t*)&self->emitterDepth;
    return (NiObject*)(dst);
}

// sub_140fa92c0  name: NiPSysBoxEmitter::LoadBinary  // src: FO4_PDB (NiPSysBoxEmitter::LoadBinary, vttail_end sim 0.69)
void NiPSysBoxEmitter::LoadBinary(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(140fa92c0);
    int elemSize;  // src: GUESS (medium) (passed as element size, always 4)
    this->NiPSysVolumeEmitter::LoadBinary(ctx);
    NiBinaryStream* streamObj = ctx->iStr;  // src: GUESS (medium) (stream object read from ctx->iStr; +0x10 holds the read function, +8 a byte counter)
    elemSize = 4;
    int bytesRead = (((int (*)(void*, void*, int, int*, int))streamObj->_readFn))(streamObj, &this->emitterWidth, 4, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&streamObj->_absoluteCurrentPos += bytesRead;
    streamObj = ctx->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))streamObj->_readFn))(streamObj, &this->emitterHeight, 4, &elemSize, 1);
    elemSize = 4;
    *(int*)&streamObj->_absoluteCurrentPos += bytesRead;
    streamObj = ctx->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))streamObj->_readFn))(streamObj, &this->emitterDepth, 4, &elemSize, 1);
    *(int*)&streamObj->_absoluteCurrentPos += bytesRead;
    return;  // src: GUESS (low)
}

// sub_140fa93a0  name: NiPSysBoxEmitter::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysBoxEmitter@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa93a0: calls sub_140fc0390, then three indirect calls via obj+0x18 accumulating results into obj+8
void NiPSysBoxEmitter::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fa93a0);
    int size;  // src: GUESS (low)
    this->NiPSysVolumeEmitter::SaveBinary(kStream);
    NiBinaryStream* streamObj = kStream->oStr;  // src: GUESS (medium)
    size = 4;
    int written = ((int (*)(char*, char*, unsigned, int*, int))streamObj->_writeFn)((char*)streamObj, (char*)&this->emitterWidth, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&streamObj->_absoluteCurrentPos += written;
    NiBinaryStream* streamObj2 = kStream->oStr;  // src: GUESS (medium)
    int written2 = ((int (*)(char*, char*, unsigned, int*, int))streamObj2->_writeFn)((char*)streamObj2, (char*)&this->emitterHeight, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&streamObj2->_absoluteCurrentPos += written2;
    NiBinaryStream* streamObj3 = kStream->oStr;  // src: GUESS (medium)
    int result = ((int (*)(char*, char*, unsigned, int*, int))streamObj3->_writeFn)((char*)streamObj3, (char*)&this->emitterDepth, 4, &size, 1);
    *(int*)&streamObj3->_absoluteCurrentPos += result;
    return;
}

// sub_140fa9460  name: NiPSysBoxEmitter::IsEqual  // src: FO4_PDB (NiPSysBoxEmitter::IsEqual, vttail_end sim 0.96)
// sub_140fa9460: returns true if sub_140fc03d0((NiPSysVolumeEmitter*)self) is nonzero and other/a2 share equal floats at +0x78,+0x7c,+0x80.
bool NiPSysBoxEmitter::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fa9460);
    float* other = (float*)pkObject;
    return (this->NiPSysVolumeEmitter::IsEqual((NiObject*)other) != 0) && other[0x1E] == this->emitterWidth && other[0x1F] == this->emitterHeight && other[0x20] == this->emitterDepth;
}

// sub_140fa94c0  name: NiPSysBoxEmitter::CreateObject  // src: FO4_PDB (order: between 140fa9460 and 140fa96a0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 170, here 178)
// sub_140fa94c0: cloned from sub_140fa98b0 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiPSysBoxEmitter (0x88 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysBoxEmitter* NiPSysBoxEmitter::CreateObject() {
    SKD_FN(140fa94c0);
    try {
        TagScope_140fa94c0 scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysBoxEmitter* emitter = (NiPSysBoxEmitter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (high) (allocation size 0x88 = sizeof NiPSysBoxEmitter)
        if (emitter) {
            emitter->Construct_140fc05f0();  // src: GUESS (low)
            // install NiPSysBoxEmitter vtable
            (*(void**)emitter) = NiPSysBoxEmitter_vftable;
            *(unsigned long long*)&emitter->emitterWidth = 0;
            *(unsigned int*)&emitter->emitterDepth = 0;
        }
        return emitter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fa96e0  name: NiPSysBoxEmitter::ComputeVolumeInitialPositionAndVelocity  // src: LE_MAP (?ComputeVolumeInitialPositionAndVelocity@NiPSysBoxEmitter@@MAEXAAVNiTransform@@AAVNiPoint3@@1@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa96e0: random point transform (3x rand scale, rotate by matrix a2, store to a3; transform a4 in place)
int NiPSysBoxEmitter::ComputeVolumeInitialPositionAndVelocity_140fa96e0(float* kEmitterToPSys /* name src: FO4_PDB */, float* kPosition /* name src: FO4_PDB */, float* kVelocity /* name src: FO4_PDB */) {
    SKD_FN(140fa96e0);
    float randX = (float)rand() * (*(float*)kFloat_3p051851em5);  // src: GUESS (medium)
    float randY = (float)rand() * (*(float*)kFloat_3p051851em5);  // src: GUESS (medium)
    int randZ = rand();  // src: GUESS (medium) also the return value
    float scaledY = (float)(randY - (*(float*)kFloat_0p5_copy3)) * this->emitterHeight;  // src: GUESS (medium)
    float scaledZ = (float)(randX - (*(float*)kFloat_0p5_copy3)) * this->emitterDepth;  // src: GUESS (medium)
    float scaledX = (float)((float)((float)randZ * (*(float*)kFloat_3p051851em5)) - (*(float*)kFloat_0p5_copy3)) * this->emitterWidth;  // src: GUESS (medium)
    kPosition[1] = scaledY;
    kPosition[2] = scaledZ;
    kPosition[0] = scaledX;
    float yTimesM4 = scaledY * kEmitterToPSys[4];  // src: GUESS (low)
    float yTimesM1 = scaledY * kEmitterToPSys[1];  // src: GUESS (low)
    float scale = kEmitterToPSys[0xC];  // src: GUESS (low)
    float outZ = (float)((float)((float)((float)(scaledY * kEmitterToPSys[7]) + (float)(scaledX * kEmitterToPSys[6])) + (float)(scaledZ * kEmitterToPSys[8])) * scale) + kEmitterToPSys[0xB];  // src: GUESS (low)
    float outY = (float)((float)((float)(yTimesM4 + (float)(scaledX * kEmitterToPSys[3])) + (float)(scaledZ * kEmitterToPSys[5])) * scale) + kEmitterToPSys[0xA];  // src: GUESS (low)
    kPosition[0] = (float)((float)((float)((float)(scaledX * kEmitterToPSys[0]) + yTimesM1) + (float)(scaledZ * kEmitterToPSys[2])) * scale) + kEmitterToPSys[9];
    kPosition[2] = outZ;
    kPosition[1] = outY;
    float pointY = kVelocity[1];  // src: GUESS (medium)
    float yTimesM7 = pointY * kEmitterToPSys[7];  // src: GUESS (low)
    float newY = (float)((float)(kVelocity[0] * kEmitterToPSys[3]) + (float)(pointY * kEmitterToPSys[4])) + (float)(kVelocity[2] * kEmitterToPSys[5]);  // src: GUESS (low)
    float xTimesM6 = kVelocity[0] * kEmitterToPSys[6];  // src: GUESS (low)
    float zTimesM8 = kVelocity[2] * kEmitterToPSys[8];  // src: GUESS (low)
    kVelocity[0] = (float)((float)(pointY * kEmitterToPSys[1]) + (float)(kVelocity[0] * kEmitterToPSys[0])) + (float)(kVelocity[2] * kEmitterToPSys[2]);
    kVelocity[1] = newY;
    kVelocity[2] = (float)(yTimesM7 + xTimesM6) + zTimesM8;
    return randZ;  // src: GUESS (low)
}

// sub_140fa9970  name: NiPSysBoxEmitter::~NiPSysBoxEmitter  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysBoxEmitter, by order between named slots)
// Calls sub_140fa1360((NiPSysModifier*)self); if (flags & 1) releases self via sub_1415a743c(self, 0x88); returns self.
NiPSysBoxEmitter* NiPSysBoxEmitter::Destruct_140fa9970(unsigned int flags) {
    SKD_FN(140fa9970);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_140fa98b0  name: NiPSysBoxEmitter::Create  // src: GUESS (confidence: medium) (allocates 0x88-byte emitter, sets vtable, zeroes tail fields)
// Allocates and constructs a NiPSysBoxEmitter (0x88 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysBoxEmitter* NiPSysBoxEmitter::Create() {
    SKD_FN(140fa98b0);
    try {
        TagScope_140fa98b0 scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysBoxEmitter* emitter = (NiPSysBoxEmitter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
        if (emitter) {
            emitter->Construct_140fc05f0();  // src: GUESS (low)
            (*(void**)emitter) = NiPSysBoxEmitter_vftable;
            // tail fields are zeroed as raw integers, not floats
            *(unsigned long long*)&emitter->emitterWidth = 0;
            *(unsigned*)&emitter->emitterDepth = 0;
        }
        return emitter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
