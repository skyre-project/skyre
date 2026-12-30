// name: hkbClipGenerator::UpdateSync  // src: COMMONLIB (vtable slot 0x19: void UpdateSync(const hkbContext& a_context) override)
// sub_140ae8d00: hkbClipGenerator::updateSync
#include "types/Struct_140acbb50.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkbClipTriggerArray.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ae8d00_trigArray: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ae8d00_trigArray {
    unsigned char _pad_0[0x8];
    int eventId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned char isRelativeToEnd;                // 18  src: GUESS (medium)
    unsigned char isRawTime;                // 19  src: GUESS (low)
};
}

namespace {
// Struct_140ae8d00_a3_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae8d00_a3_el {
    int eventId;                          // 00  src: GUESS (medium)
    float time;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae8d00_a3_el) == 0x8, "Struct_140ae8d00_a3_el layout");
}

namespace {
// Struct_140ae8d00_idMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae8d00_idMap {
    unsigned char _pad_0[0x10];
    void* mapArr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ae8d00_idMap) == 0x18, "Struct_140ae8d00_idMap layout");
}

namespace {
// Struct_140ae8d00_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae8d00_ptr {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae8d00_ptr) == 0x18, "Struct_140ae8d00_ptr layout");
}

namespace {
// Struct_140ae8d00_ptrEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae8d00_ptrEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae8d00_ptrEnd) == 0x18, "Struct_140ae8d00_ptrEnd layout");
}

namespace {
// Struct_140ae8d00_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae8d00_a3 {
    unsigned char _pad_0[0x40];
    float freq;                        // 40  src: GUESS (low)
    float phase;                        // 44  src: GUESS (low)
    float unk48;                        // 48
    unsigned char numPoints;                // 4C  src: GUESS (low)
    unsigned char isCyclic;                // 4D  src: GUESS (low)
    unsigned char unk4E;                // 4E
    unsigned char isAdditive;                // 4F  src: GUESS (medium)
    unsigned char _pad_50[0x18];
    int index;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isDelegated;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140ae8d00_a3) == 0x90, "Struct_140ae8d00_a3 layout");
}

namespace {
// Struct_140ae8d00_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae8d00_tls {
    unsigned char _pad_0[0x8];
    unsigned long long ptrEnd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae8d00_tls) == 0x20, "Struct_140ae8d00_tls layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e35f8[];
extern "C" char DAT_1419c09c0[];

extern "C" __int64 hkbGeneratorSyncInfo_mirrorSyncInfo(char* self, void** context);  // 140adcb40
extern "C" float hkbClipGenerator_getDurationLocalTime(hkbClipGenerator* self);  // 140ae9710
extern "C" float hkbClipGenerator_computeStartTime(char* self_);  // 140aea620

extern "C" void sub_140ae8d00(hkbClipGenerator* self, hkbContext* context /* src: GUESS (medium) */, Struct_140ae8d00_a3* syncOut /* src: GUESS (medium) */) {
    Struct_140ae8d00_tls* tls = (Struct_140ae8d00_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ae8d00_ptr* ptr = (Struct_140ae8d00_ptr*)tls->ptrEnd;
    if ((uint64_t)ptr < tls->timerEnd) {
        ptr->label = str_TthkbClipGeneratorUpdateSync;
        uint64_t tsc = __rdtsc();
        ptr->tsc = tsc;
        tls->ptrEnd = (uint64_t)&ptr->unk10;
    }

    if (syncOut->isDelegated != 0) {
        hkbCharacter* b0 = context->character;
        hkbBehaviorGraph* b1 = b0->behaviorGraph;
        int64_t idx = syncOut->index;
        Struct_140acbb50* b2 = b1->activeNodes;
        syncOut = &((Struct_140ae8d00_a3*)b2->unk00)[idx];
    }

    syncOut->numPoints = 0;
    syncOut->unk48 = 1.0f;
    syncOut->isCyclic = (self->mode == 1);

    if (self->userData != 8) {
        float speed = self->computeSpeed();
        if (speed != 0.0f) {
            float absSpeed = fabsf(speed);
            float duration = hkbClipGenerator_getDurationLocalTime(self);
            float invSpeed = 1.0f / absSpeed;
            hkaDefaultAnimationControl* animCtrl = self->animationControl;
            float dt = self->localTime - animCtrl->cropStartAmountLocalTime;
            float scaledDur = invSpeed * duration;
            float phase = (dt - hkbClipGenerator_computeStartTime((char*)self)) * invSpeed;

            if (phase < 0.0f)
                phase += scaledDur;

            if (self->mode == 3 && (self->flags & 2) == 0)
                scaledDur *= 2.0f;

            if (speed < 0.0f)
                phase = scaledDur - phase;

            if (phase >= scaledDur)
                phase = scaledDur;

            float freq = (scaledDur > 0.0f) ? (1.0f / scaledDur) : 0.0f;
            syncOut->phase = phase;
            syncOut->freq = freq;

            hkbClipTriggerArray* triggers = self->triggers;
            if (triggers) {
                hkbBehaviorGraph* ctx = context->behavior;
                int64_t count = triggers->triggers.size;
                float invCropSpeed = 1.0f / fabsf(self->playbackSpeed);
                hkbBehaviorGraphData* eventMap = ctx->data;
                Struct_140ae8d00_idMap* idMap = (Struct_140ae8d00_idMap*)ctx->eventIDMap.unk00;
                bool hasEventMap = (eventMap != nullptr);

                int64_t i = 0;
                if (count > 0) {
                    int64_t offset = 0;
                    do {
                        int8_t numPoints = syncOut->numPoints;
                        if (numPoints >= 8)
                            break;

                        char* trigArray = (char*)self->triggers->triggers.data;
                        int64_t id = *(int32_t*)&((Struct_140ae8d00_trigArray*)((char*)trigArray + offset))->eventId;
                        if (hasEventMap) {
                            uint32_t flags = 0;
                            if ((int32_t)id < eventMap->eventInfos.size) {
                                uint32_t* flagArr = (uint32_t*)eventMap->eventInfos.data;
                                flags = flagArr[id];
                            }
                            if ((uint8_t)(flags >> 1) & 1) {
                                int64_t slot = numPoints;
                                if (idMap && (int32_t)id >= 0) {
                                    int32_t* mapArr = (int32_t*)idMap->mapArr;
                                    id = mapArr[id];
                                }
                                ((Struct_140ae8d00_a3_el*)syncOut)[slot].eventId = id;

                                float t;
                                if (*(uint8_t*)&((Struct_140ae8d00_trigArray*)((char*)trigArray + offset))->isRawTime != 0) {
                                    t = *(float*)(trigArray + offset);
                                } else {
                                    float raw = *(float*)(trigArray + offset);
                                    if (*(uint8_t*)&((Struct_140ae8d00_trigArray*)((char*)trigArray + offset))->isRelativeToEnd != 0)
                                        raw = duration + raw;
                                    __m128 v = _mm_set_ss(raw);
                                    v = _mm_max_ss(v, _mm_setzero_ps());
                                    v = _mm_min_ss(v, _mm_set_ss(duration));
                                    t = _mm_cvtss_f32(v);
                                }
                                ((Struct_140ae8d00_a3_el*)syncOut)[slot].time = t * invCropSpeed;
                                syncOut->numPoints += 1;
                            }
                        }
                        ++i;
                        offset += 0x20;
                    } while (i < count);
                }
            }
            goto done_sync;
        }
    }

    *(uint32_t*)&syncOut->freq = 0;

done_sync:
    syncOut->unk4E = 0;
    hkaAnimationBinding* binding = (hkaAnimationBinding*)*(char**)&self->animationControl->binding;
    syncOut->isAdditive = (binding != nullptr) ? ((uint8_t)binding->blendHint == 1) : 0;

    if ((self->flags & 4) != 0)
        hkbGeneratorSyncInfo_mirrorSyncInfo((char*)syncOut, (void**)context);

    Struct_140ae8d00_tls* tlsEnd = (Struct_140ae8d00_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ae8d00_ptrEnd* ptrEnd = (Struct_140ae8d00_ptrEnd*)tlsEnd->ptrEnd;
    if ((uint64_t)ptrEnd < tlsEnd->timerEnd) {
        ptrEnd->label = str_Et;
        uint64_t tsc = __rdtsc();
        ptrEnd->tsc = tsc;
        tlsEnd->ptrEnd = (uint64_t)&ptrEnd->unk10;
    }
}
