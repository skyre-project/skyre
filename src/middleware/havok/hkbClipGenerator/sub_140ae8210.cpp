// name: hkbClipGenerator::Update  // src: COMMONLIB (vtable slot 0x5: void Update(const hkbContext& a_context, float a_timestep) override)
// sub_140ae8210: hkbClipGenerator::update
#include "types/IAnimationClipLoaderSingleton.h"
#include "types/hkbCharacter.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/Struct_140ae8210.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "types/hkaDefaultAnimationControl.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae8210_arr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ae8210_arr {
    unsigned char _pad_0[0x4];
    float weight;                        // 04  src: GUESS (low)
    float weightRate;                        // 08  src: GUESS (low)
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" void* DAT_14325bb90;
extern "C" char str_1419e3638[];
extern "C" char DAT_1419c09c0[];

extern "C" void* hkbClipGenerator_activateInternal(void* clip);  // 140aeb420

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140ae8210(hkbClipGenerator* self /* src: LE_MAP */, Struct_140ae8210* context /* src: GUESS (low) */, float deltaTime /* src: GUESS (low) */) {
    hkbClipGenerator* const self_ = self;
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = str_TthkbClipGeneratorUpdate;
        uint64_t tsc = __rdtsc();
        cur->timeStamp = tsc;
        tls->end = (char *)(uint64_t)&cur->next;
    }

    if (self_->userData == 8) {
        void* g = IAnimationClipLoaderSingleton_pInstance;
        if (!g || ((IAnimationClipLoaderSingleton*)g)->Load(context, self, 0)) {
            self_->Activate(context);
        }
    }

    float speed = self_->playbackSpeed;
    if (fabsf(speed) < 0.001f) {
        self_->playbackSpeed = (speed > 0.0f) ? 0.001f : -0.001f;
    }

    self_->animationControl->localTime = self->localTime;

    if (*(char*)&self_->atEnd != 0 && self_->mode != 0) {
        hkbClipGenerator_activateInternal(self);
    }

    int i = 0;
    if ((char)self_->mode == 2) {
        float t = self_->userControlledTimeFraction;
        if (t < 0.0f) {
            *(int*)&self->userControlledTimeFraction = 0;
        } else if (t > 1.0f) {
            *(uint32_t*)&self->userControlledTimeFraction = 0x3f800000;
        }
    }

    self_->checkAtEnd();

    unsigned int rangeFlags;
    float beginTime;
    char atEndFlag;
    float endTime;
    self_->computeBeginAndEndLocalTime(deltaTime, &beginTime, &endTime, &rangeFlags, (bool*)&atEndFlag);

    if (*(char*)&self_->atEnd == 0) {
        float t = endTime;
        hkaDefaultAnimationControl* animControl = self_->animationControl;
        self_->localTime = t;
        animControl->localTime = t;
    }

    float t0 = beginTime;
    __m128 motionPose[3];
    self_->computeExtractedMotion((char*)context, t0, endTime, rangeFlags, (char*)motionPose);

    __m128 m0 = motionPose[0];
    __m128 m1 = motionPose[1];
    *(__m128*)&self->extractedMotion = m0;
    __m128 m2 = motionPose[2];
    *(__m128*)&self->extractedMotion.scale = m2;
    *(__m128*)&self->extractedMotion.rotation = m1;

    if (*(char*)&self_->atEnd == 0) {
        *(char*)&self_->atEnd = atEndFlag;
        void* ctx = context->unk18;
        if (!ctx) {
            ctx = ((hkbCharacter*)context->unk00)->eventQueue;
        }
        self_->processCyclicTriggers(t0, endTime, rangeFlags, (long long)ctx, (long long)context);
        if (rangeFlags & 1) {
            if ((char)self_->mode == 2) {
                goto done;
            }
            *(char*)&self_->pingPongBackward = (*(char*)&self_->pingPongBackward == 0);
        }
    }

    if ((char)self_->mode != 2) {
        hkaDefaultAnimationControl* animControl = self_->animationControl;
        float delta = deltaTime * animControl->playbackSpeed;
        void* ctx = context->unk18;
        if (!ctx) {
            ctx = ((hkbCharacter*)context->unk00)->eventQueue;
        }
        float curTime = self_->time;
        self_->processAcyclicTriggers(curTime, curTime + delta, ctx, (char**)context);
        self_->time = delta + self_->time;

        if (self_->echos.size > 0) {
            int64_t off = 0;
            do {
                char* arr = (char*)self_->echos.data;
                float val = (deltaTime * ((Struct_140ae8210_arr*)((char*)arr + off))->weightRate) + ((Struct_140ae8210_arr*)((char*)arr + off))->weight;
                ((Struct_140ae8210_arr*)((char*)arr + off))->weight = val;
                if (val <= 0.0f) {
                    --self_->echos.size;
                    int rem = (self_->echos.size - i) << 4;
                    uint64_t* dst = (uint64_t*)((char*)self_->echos.data + off);
                    if (rem > 0) {
                        uint64_t cnt = ((unsigned int)(rem - 1) >> 3) + 1;
                        do {
                            *dst = dst[2];
                            ++dst;
                            --cnt;
                        } while (cnt);
                    }
                    --i;
                    off -= 0x10;
                }
                ++i;
                off += 0x10;
            } while (i < self_->echos.size);
        }
    }

done:
    self->previousUserControlledTimeFraction = self->userControlledTimeFraction;

    hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)tls2->end;
    if ((uint64_t)cur2 < ((unsigned long long)tls2->capacityMinusPadding)) {
        cur2->name = str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->timeStamp = tsc2;
        tls2->end = (char *)(uint64_t)&cur2->next;
    }
}
