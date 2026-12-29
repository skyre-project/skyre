// BSPSysMultiTargetEmitterCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysMultiTargetEmitterCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysMultiTargetEmitterCtlr.cpp.
#include "types/NiPSysEmitterCtlr.h"
#include "types/BSPSysMultiTargetEmitterCtlr.h"
#include "types/NiNode.h"
#include "types/NiPSysVolumeEmitter.h"
#include "types/BSMasterParticleSystem.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct BSMasterParticleSystem;
struct NiPSysEmitterCtlr;
struct NiPSysVolumeEmitter;
extern "C" int NiPSysEmitterCtlr_CopyMembers(NiPSysEmitterCtlr* self, NiPSysEmitterCtlr* ctlr, void* a3);  // 140f9a3f0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" unsigned long long BSMasterParticleSystem_EmitParticles(BSMasterParticleSystem* self, NiPSysVolumeEmitter* a2, float a3, unsigned long long a4, void* a5, unsigned int nodeCount);  // 140ffba30
extern "C" unsigned short DAT_1420cfa68;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a70b88[];
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* s) : p(s), old(*s) { *s = 0x3d; }
    __forceinline ~TagScope() { *p = old; }
};
}

// sub_140ff4f40  name: BSPSysMultiTargetEmitterCtlr::CopyMembers  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_140ff4f40: call sub_140f9a3f0(a1,a2,a3), then copy word [a1+0x98] -> [a2+0x98], return it.
unsigned short BSPSysMultiTargetEmitterCtlr::CopyMembers(BSPSysMultiTargetEmitterCtlr* pDest /* name src: FO4_PDB */, void* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140ff4f40);
    NiPSysEmitterCtlr_CopyMembers(this, pDest, arCloneData);
    unsigned short result = this->maxFullEmitters;  // src: GUESS (medium)
    pDest->maxFullEmitters = result;
    return result;
}

// sub_140ff56b0  name: BSPSysMultiTargetEmitterCtlr::EmitParticles  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::EmitParticles, obj order: same position between paired neighbours, sim 0.94)
// sub_140ff56b0: computes sample offsets in range, grows float array at +0x80, and dispatches sub_140ffba30 + vfunc +0x160
void BSPSysMultiTargetEmitterCtlr::EmitParticles(float weight /* src: GUESS (low) */, float segEnd /* src: GUESS (low) */, float segStart /* src: GUESS (low) */, float windowStart /* src: GUESS (low) */, float windowEnd /* src: GUESS (low) */, float sampleRate /* src: GUESS (medium) */) {
    SKD_FN(140ff56b0);
    BSMasterParticleSystem* particleSys = this->masterParticleSystem;  // src: GUESS (medium)
    float clampedEnd = segEnd;  // src: GUESS (medium)
    if (!particleSys)
        return;

    float startOffset = 0.0f;  // src: GUESS (medium)
    if (sampleRate <= 0.0f || windowStart >= windowEnd || segEnd <= windowStart || segStart >= windowEnd)
        return;

    if (segEnd > windowEnd)
        clampedEnd = windowEnd;
    float span = clampedEnd - windowStart;  // src: GUESS (medium)
    if (segStart >= windowStart)
        startOffset = segStart - windowStart;

    unsigned short maxSamples = particleSys->activeEmitterObjCount;  // src: GUESS (medium)
    if (!maxSamples)
        return;

    unsigned int firstIndex = startOffset * sampleRate;  // src: GUESS (low)
    unsigned int numSamples = (unsigned int)(span * sampleRate) - firstIndex;  // src: GUESS (low)
    if (!numSamples)
        return;

    unsigned int maxCount = maxSamples;  // src: GUESS (low)
    unsigned int slotCount = this->maxFullEmitters;  // src: GUESS (low)
    unsigned int sampleBudget = BSPSysMultiTargetEmitterCtlr_usMaxParticlesPerEmitterS;  // src: GUESS (low)
    float invRate = 1.0f / sampleRate;  // src: GUESS (medium)
    unsigned int stepCount = maxCount;  // src: GUESS (low)
    if (slotCount * numSamples < maxCount * numSamples)
        stepCount = slotCount;

    this->emitTimeCount = 0;
    unsigned int scaledCount = (stepCount * numSamples) / maxCount;  // src: GUESS (low)
    if (scaledCount <= sampleBudget)
        sampleBudget = scaledCount;
    if (!sampleBudget)
        sampleBudget = 1;

    if (sampleBudget) {
        unsigned int idx = 0;  // src: GUESS (low)
        u64 remaining = sampleBudget;  // src: GUESS (low)
        do {
            ++firstIndex;
            float sampleTime = span - ((float)(long long)firstIndex * invRate);  // src: GUESS (medium)
            unsigned int capacity = this->emitTimeCapacity;  // src: GUESS (medium)
            if (idx == capacity) {
                unsigned int newCapacity = capacity ? (2 * capacity) : 1;  // src: GUESS (medium)
                if (newCapacity != capacity) {
                    float* newBuf = nullptr;  // src: GUESS (medium)
                    if (newCapacity) {
                        newBuf = (float*)crt_NiMalloc(4ULL * newCapacity);
                        for (unsigned int i = 0; i < this->emitTimeCount; ++i)  // src: GUESS (medium)
                        {
                            newBuf[i] = ((float*)this->emitTimes)[i];
                        }
                    }
                    crt_NiFree((char*)this->emitTimes);
                    idx = this->emitTimeCount;
                    this->emitTimes = newBuf;
                    this->emitTimeCapacity = newCapacity;
                }
            }
            ((float*)this->emitTimes)[idx] = sampleTime;
            idx = ++(this->emitTimeCount);
            --remaining;
        } while (remaining);
    }

    unsigned short slots = this->maxFullEmitters;  // src: GUESS (low)
    NiPSysVolumeEmitter* emitterObj = (NiPSysVolumeEmitter*)(this->modifier);  // src: GUESS (medium)
    NiNode* savedData = emitterObj->emitterObj;  // src: GUESS (low)
    float savedScale = emitterObj->scale;  // src: GUESS (low)

    BSMasterParticleSystem_EmitParticles(this->masterParticleSystem, emitterObj, weight, sampleBudget, this->emitTimes, slots);  // a5: the full pointer (retail [rsp+0x20] = qword)
    ((void (*)(char*, void*))(*(NiPSysVolumeEmitter_vtbl**)(emitterObj))->SetEmitterObj)((char*)emitterObj, savedData);
    emitterObj->scale = savedScale;
}

// sub_140ff5970  name: BSPSysMultiTargetEmitterCtlr::Create  // src: GUESS (confidence: medium) (allocates 0xA0 bytes via MemoryManager, runs base ctor, stores vtable, zeroes tail fields, returns o)
// static
BSPSysMultiTargetEmitterCtlr* BSPSysMultiTargetEmitterCtlr::Create() {
    SKD_FN(140ff5970);
    TagScope ts(&cellaudit_tls768);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysMultiTargetEmitterCtlr* obj = (BSPSysMultiTargetEmitterCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xa0, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f9ba70();
        (*(void**)obj) = BSPSysMultiTargetEmitterCtlr_vftable;
        obj->masterParticleSystem = nullptr;
        obj->maxFullEmitters = 0;
        return obj;
    }
    return nullptr;
}
