// name: ControllerInputTimedBuffer::AddSample  // src: LE_MAP (?AddSample@ControllerInputTimedBuffer@@QAEXABUInputFrameData@@MMAAUOutputFrameData@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 6.3 above the next one)
// Adds the input of a frame. When the input stops changing quickly, the samples where the change began and ended are marked if the
// direction or the speed differs by more than its limit. Samples older than the buffer's depth are dropped after their events have
// been handed out; the oldest one that is left is the result.
#include <math.h>
#include "controller_input_events.h"
#include "global_names.h"  // global names

extern "C" const float DAT_1417ed6a0;
extern "C" const float DAT_1417ed6a8;
extern "C" const float DAT_1417ed6b0;
extern "C" const float DAT_141b5be28;
extern "C" const float DAT_141b5be64;
extern "C" float DAT_1420b80c8;
extern "C" float DAT_1420b80e0;

extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* array);  // 140ce2900
extern "C" void ControllerInputTimedBuffer_SendEventsOfSample(ControllerInputTimedBuffer* buffer, ControllerInputTimedBuffer::OutputFrameData* output, ControllerInputTimedBuffer::Sample* sample) throw(...);  // 1407a5390

namespace {
__forceinline float LimitPerSecond(float limit, float threshold) {
    float rate = limit;
    if (rate != kFloat_Max)
        rate = limit / threshold;
    return rate;
}

__forceinline float WrapAngle(float angle) {  // to -pi .. pi
    if (angle > kFloat_3p141593)
        return fmodf(angle - kFloat_Neg3p141593, kFloat_6p283185) - kFloat_3p141593;
    if (angle < kFloat_Neg3p141593)
        return fmodf(angle - kFloat_Neg3p141593, kFloat_6p283185) + kFloat_3p141593;
    return angle;
}

// Steps an index to the sample before or after it.
__forceinline void StepBack(unsigned* index) {
    if (*index == 0)
        *index = ControllerInputTimedBuffer::kSampleCount - 1;
    else
        --*index;
}

__forceinline void StepForward(unsigned* index) {
    if (++*index == ControllerInputTimedBuffer::kSampleCount)
        *index = 0;
}
}  // namespace

extern "C" void sub_1407a4e50(ControllerInputTimedBuffer* self, const ControllerInputTimedBuffer::InputFrameData* input /* src: GUESS (high) */,
                              float directionLimit /* src: GUESS (medium) */, float speedLimit /* src: GUESS (medium) */,
                              ControllerInputTimedBuffer::OutputFrameData* output /* src: GUESS (high) */) throw(...) {
    ControllerInputTimedBuffer::Sample sample(*input);

    // The limits are for one interval of the setting; here they are needed for a second.
    const float directionRate = LimitPerSecond(directionLimit, fControllerSampleThreshold_Controls);
    const float speedRate = LimitPerSecond(speedLimit, fControllerSampleThreshold_Controls);

    const ControllerInputTimedBuffer::Sample& last = self->samples[self->LastSample()];
    const float perSecond = kFloat_1_copy10 / sample.input.deltaTime;
    const float directionChange = (sample.input.direction - last.input.direction) * perSecond;
    const float speedChange = (sample.input.speed - last.input.speed) * perSecond;
    const bool isChanging = fabsf(directionChange) >= directionRate || fabsf(speedChange) >= speedRate;
    bool changeEnded = false;
    if (isChanging != self->isChanging) {
        if (isChanging) {
            self->changeStart = self->nextSample;
            StepBack(&self->changeStart);
        } else {
            changeEnded = true;
            self->changeEnd = self->nextSample;
            StepBack(&self->changeEnd);
        }
    }
    self->isChanging = isChanging;

    if (self->nextSample == self->firstSample) {  // full: drop the oldest one
        self->totalTime -= self->samples[self->firstSample].input.deltaTime;
        if (self->changeStart == self->firstSample)
            self->changeStart = ControllerInputTimedBuffer::kNoSample;
        StepForward(&self->firstSample);
    }
    self->samples[self->nextSample] = sample;
    self->totalTime += input->deltaTime;
    StepForward(&self->nextSample);

    ControllerInputTimedBuffer::EventArray* const events = &output->events;
    if (events->Data()) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(events);
        events->size = 0;
    }
    float timeOfOthers = self->totalTime - self->samples[self->firstSample].input.deltaTime;  // without the oldest sample
    while (timeOfOthers > fControllerBufferDepth_Controls) {
        self->totalTime = timeOfOthers;
        if (self->changeStart == self->firstSample)
            self->changeStart = ControllerInputTimedBuffer::kNoSample;
        input_events::Send(output, &self->samples[self->firstSample]);
        StepForward(&self->firstSample);
        timeOfOthers = self->totalTime - self->samples[self->firstSample].input.deltaTime;
    }

    if (changeEnded && self->changeStart != ControllerInputTimedBuffer::kNoSample) {
        if (fabsf(WrapAngle(self->samples[self->changeStart].input.direction - self->samples[self->changeEnd].input.direction)) > directionLimit) {
            self->samples[self->changeStart].startsDirectionChange = true;
            self->samples[self->changeEnd].endsDirectionChange = true;
        }
        if (fabsf(self->samples[self->changeStart].input.speed - self->samples[self->changeEnd].input.speed) > speedLimit) {
            self->samples[self->changeStart].startsSpeedChange = true;
            self->samples[self->changeEnd].endsSpeedChange = true;
        }
    }

    output->direction = self->samples[self->firstSample].input.direction;
    output->speed = self->samples[self->firstSample].input.speed;
    ControllerInputTimedBuffer_SendEventsOfSample(self, output, &self->samples[self->firstSample]);
}
