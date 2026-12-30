// name: hkaDefaultAnimationControl::update  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkaAnimationControl; Havok's name for it; CommonLib: Update)
// sub_140bf5ee0: steps animation controller time/phase, evaluates cubic Bezier blend weight, and dispatches loop/fade callbacks
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" float DAT_141867468;

namespace {

struct ListenerVtbl {
    void (*OnLoopForward)(void* self, void* controller, float dt, int count);
    void (*OnLoopBackward)(void* self, void* controller, float dt, int count);
    void (*OnFadeInComplete)(void* self, void* controller, float dt);
    void (*OnFadeOutComplete)(void* self, void* controller, float dt);
};

struct Listener {
    ListenerVtbl* vtbl;
};

struct AnimDataInner {
    char pad00[0x14];
    float duration;  // +0x14
};

struct AnimData {
    char pad00[0x18];
    AnimDataInner* inner;  // +0x18
};

struct AnimController {
    char pad00[0x10];
    float localTime;                    // +0x10
    float weight;                       // +0x14
    char pad18[0x20];
    AnimData* data;  // +0x38
    char pad40[0x18];
    float baseWeight;                   // +0x58
    float speed;                        // +0x5C
    uint32_t forwardLoops;              // +0x60
    uint32_t backwardLoops;             // +0x64
    int32_t maxLoops;                   // +0x68
    uint32_t pad6C;
    float curveIn[4];                   // +0x70
    float curveOut[4];                  // +0x80
    float fadeSpeed;                    // +0x90
    float fadeTime;                     // +0x94
    uint32_t fadeState;                 // +0x98
    float startOffset;                  // +0x9C
    float endOffset;                    // +0xA0
    uint32_t padA4;
    Listener** listeners;               // +0xA8
    int32_t numListeners;               // +0xB0
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bf5ee0(AnimController* self, float dt) {
    float duration = kFloat_3p40282e38;
    AnimData* data = self->data;
    if (data && data->inner) {
        float d = (data->inner->duration - self->endOffset) - self->startOffset;
        duration = (d < 0.0f) ? 0.0f : d;
    }

    float t = self->localTime - self->startOffset;
    self->localTime = t;
    if (t < 0.0f) {
        self->localTime = 0.0f;
    }

    if (duration != 0.0f) {
        int loopDelta = 0;
        float newTime = (dt * self->speed) + self->localTime;
        self->localTime = newTime;

        if (newTime > duration) {
            loopDelta = (int)(newTime / duration);
            self->forwardLoops += loopDelta;
            float rem = newTime - ((float)loopDelta * duration);
            self->localTime = (rem < 0.0f) ? 0.0f : rem;
        } else if (newTime < 0.0f) {
            int wraps = (int)(-(newTime / duration));
            self->backwardLoops += wraps + 1;
            loopDelta = -1 - wraps;
            float rem = ((float)(wraps + 1) * duration) + newTime;
            self->localTime = (rem > duration) ? duration : rem;
        }

        int maxLoops = self->maxLoops;
        if (maxLoops > 0) {
            if (self->forwardLoops >= (uint32_t)maxLoops) {
                self->localTime = duration;
                self->speed = 0.0f;
            } else if (self->backwardLoops >= (uint32_t)(maxLoops + 1)) {
                self->localTime = 0.0f;
                self->speed = 0.0f;
            }
        }

        float fadeTime = self->fadeTime;
        bool fadeFinished = false;
        if (fadeTime < 1.0f) {
            float newFade = (fabsf(dt) * self->fadeSpeed) + fadeTime;
            self->fadeTime = newFade;
            if (newFade >= 1.0f) {
                self->fadeTime = 1.0f;
                self->fadeState = (self->fadeState == 0) ? 1u : 3u;
                fadeFinished = true;
            }
        }

        float* curve = (self->fadeState <= 1u) ? self->curveIn : self->curveOut;
        float u = self->fadeTime;
        float ctrlStart = curve[0];
        float ctrlOne = curve[1];
        float ctrlTwo = curve[2];
        float ctrlEnd = curve[3];

        float u2 = u * u;
        float u3 = u2 * u;

        float c3 = (((ctrlOne * 3.0f) - ctrlStart) - (ctrlTwo * 3.0f)) + ctrlEnd;
        float c2 = ((ctrlStart * 3.0f) - (ctrlOne * 6.0f)) + (ctrlTwo * 3.0f);
        float c1 = (ctrlOne * 3.0f) - (ctrlStart * 3.0f);

        self->weight = ((((c3 * u3) + (c2 * u2)) + (c1 * u)) + ctrlStart) * self->baseWeight;

        if (loopDelta != 0) {
            for (int i = 0; i < self->numListeners; ++i) {
                Listener* l = self->listeners[i];
                if (loopDelta > 0) {
                    l->vtbl->OnLoopForward(l, self, dt, loopDelta);
                } else {
                    l->vtbl->OnLoopBackward(l, self, dt, -loopDelta);
                }
            }
        }

        if (fadeFinished) {
            for (int i = 0; i < self->numListeners; ++i) {
                Listener* l = self->listeners[i];
                if (self->fadeState > 1u) {
                    l->vtbl->OnFadeOutComplete(l, self, dt);
                } else {
                    l->vtbl->OnFadeInComplete(l, self, dt);
                }
            }
        }
    }

    self->localTime = self->startOffset + self->localTime;
}
