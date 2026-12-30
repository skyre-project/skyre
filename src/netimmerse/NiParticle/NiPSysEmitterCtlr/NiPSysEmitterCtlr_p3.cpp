// NiPSysEmitterCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterCtlr.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiPSysEmitterCtlr.cpp.
#include "types/NiRefObject.h"
#include "types/NiCloningProcess.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/NiInterpolator.h"
#include "types/NiPSysEmitterCtlr.h"
#include <intrin.h>
#include "types/NiPSysMeshEmitter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f9bcf0_cfg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9bcf0_cfg {
    unsigned char _pad_0[0x180];
    float birthRate;                       // 180  src: GUESS (medium)
    float previousBirthRate;                       // 184  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9bcf0_cfg) == 0x188, "Struct_140f9bcf0_cfg layout");
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" float DAT_141a5f220;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" uint16_t DAT_1420cf408;

// sub_140f9a3f0  name: NiPSysEmitterCtlr::CopyMembers  // src: FO4_PDB (NiPSysEmitterCtlr::CopyMembers, name bridge: our GUESS name, sim 0.94, call graph consistent)
int NiPSysEmitterCtlr::CopyMembers(NiPSysEmitterCtlr* ctlr /* src: GUESS (medium) */, NiCloningProcess* context /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f9a3f0);
    long long ret = (long long)((NiPSysModifierCtlr*)this)->CopyMembers((NiPSysModifierCtlr*)ctlr, context);  // src: GUESS (low)
    NiInterpolator* refObj = this->emitterActiveInterpolator;  // src: GUESS (medium)
    if (refObj) {
        // vcall slot 0x17 (CreateClone) on the referenced object yields the new pointer to store in ctlr->unk60
        ret = (long long)refObj->CreateClone(context);
        volatile long* oldRef = *(volatile long**)&ctlr->emitterActiveInterpolator;  // src: GUESS (medium)
        if ((long long)oldRef != ret) {
            if (ret)
                _InterlockedIncrement((volatile long*)(ret + 8));
            *(long long*)&ctlr->emitterActiveInterpolator = ret;
            if (oldRef) {
                ret = _InterlockedExchangeAdd(oldRef + 2, -1);
                if ((int)ret == 1)
                    ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
            }
        }
    }
    // seed phase with a random value when the controller has no active flags and phase is unset
    if ((*(unsigned char*)&ctlr->flags & 6) == 0 && ctlr->phase == 0.0f) {
        ret = rand();
        ctlr->phase = (float)(int)ret * kFloat_0p003051851;
    }
    return ret;
}

// sub_140f9bcf0  name: NiPSysEmitterCtlr::EmitParticles  // src: LE_MAP (?EmitParticles@NiPSysEmitterCtlr@@IAEXMMMMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f9bcf0: computes emission step timestamps into a dynamic float buffer and dispatches vfunc +0x150
void NiPSysEmitterCtlr::EmitParticles(float time /* src: GUESS (medium) */, float intervalEnd /* src: GUESS (low) */, float intervalStart /* src: GUESS (low) */, float windowStart /* src: GUESS (low) */, float windowEnd /* src: GUESS (low) */, float rateScale /* src: GUESS (low) */) {
    SKD_FN(140f9bcf0);
    if (rateScale <= 0.0f || windowStart >= windowEnd || intervalEnd <= windowStart || intervalStart >= windowEnd)
        return;

    float end = (intervalEnd > windowEnd) ? windowEnd : intervalEnd;  // src: GUESS (medium)
    float dtEnd = end - windowStart;  // src: GUESS (medium)
    float dtStart = (intervalStart >= windowStart) ? (intervalStart - windowStart) : 0.0f;  // src: GUESS (medium)

    Struct_140f9bcf0_cfg* cfg = (Struct_140f9bcf0_cfg*)this->target;  // src: GUESS (medium)
    float rate1 = cfg->birthRate;  // src: GUESS (medium)
    float rate2 = cfg->previousBirthRate;  // src: GUESS (medium)

    float scaledRate1 = rate1 * rateScale;  // src: GUESS (medium)
    float val = (scaledRate1 * dtEnd) - ((rate2 * rateScale) * dtStart);  // src: GUESS (medium)
    __m128 vVal = _mm_max_ss(_mm_set_ss(val), _mm_setzero_ps());  // clamp to non-negative
    float clamped = _mm_cvtss_f32(vVal);  // src: GUESS (medium)

    float flr = clamped;  // src: GUESS (medium)
    int trunc = _mm_cvtt_ss2si(vVal);  // src: GUESS (medium)
    if (trunc != (int)0x80000000 && (float)trunc != clamped) {
        int signBit = _mm_movemask_ps(_mm_unpacklo_ps(vVal, vVal)) & 1;  // src: GUESS (low)
        flr = trunc - signBit;
    }

    float rem = (clamped - flr) + this->fracParticle;  // src: GUESS (medium)
    this->fracParticle = rem;
    if (rem >= 1.0f) {
        if (rate2 > 0.0f && rate1 > 0.0f)
            flr += 1.0f;
        this->fracParticle = rem - 1.0f;
    }

    uint16_t count = (uint16_t)(int)flr;  // src: GUESS (medium)
    float invScaledRate1 = 1.0f / scaledRate1;  // src: GUESS (medium)
    if (count > NiPSysEmitterCtlr_sLimitParticlesS)
        count = NiPSysEmitterCtlr_sLimitParticlesS;

    this->emitTimeCount = 0;
    for (uint16_t i = 0; i < count; ++i) {  // src: GUESS (medium)
        float item = (float)i * invScaledRate1;  // src: GUESS (medium)
        uint32_t size = this->emitTimeCount;  // src: GUESS (medium)
        uint32_t cap = this->emitTimeCapacity;  // src: GUESS (medium)
        if (size == cap) {
            uint32_t newCap = cap ? (cap * 2) : 1;  // src: GUESS (medium)
            if (newCap != cap) {
                float* newBuf = nullptr;  // src: GUESS (medium)
                if (newCap) {
                    newBuf = (float*)crt_NiMalloc(4LL * newCap);
                    for (uint32_t j = 0; j < this->emitTimeCount; ++j) {  // src: GUESS (medium)
                        newBuf[j] = ((float*)this->emitTimes)[j];
                    }
                }
                crt_NiFree((char*)this->emitTimes);
                this->emitTimes = newBuf;
                this->emitTimeCapacity = newCap;
                size = this->emitTimeCount;
            }
        }
        ((float*)this->emitTimes)[size] = item;
        this->emitTimeCount = size + 1;
    }

    // unk58 is already typed NiPSysMeshEmitter*; the dispatch goes through its vtbl slot 0x150
    NiPSysMeshEmitter* target = this->modifier;  // src: GUESS (medium)
    ((void (*)(void*, float, uint32_t, void*))(*(NiPSysMeshEmitter_vtbl**)(target))->EmitParticles)(
        target, time, count, this->emitTimes);
}
