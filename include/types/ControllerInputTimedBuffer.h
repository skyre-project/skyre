// ControllerInputTimedBuffer: the movement input of the last moments, a ring of 32 samples. The handler of the player's movement
// takes its direction and speed from the oldest sample, so that quick changes of the stick are known before they are used.
// Name and the names of the two records src: LE_MAP (AddSample(const InputFrameData&, float, float, OutputFrameData&)).
#pragma once
#include <stddef.h>

struct ControllerInputTimedBuffer {
    enum EVENT {  // src: GUESS (medium) (what the handler does for each)
        kDirectionChangeStart = 0,
        kDirectionChangeEnd = 1,
        kSpeedChangeStart = 2,
        kSpeedChangeEnd = 3,
    };
    struct InputFrameData {
        float direction;  // 00  src: GUESS (high) (the angle that UpdateSmallDelta passes)
        float speed;      // 04  src: GUESS (high)
        float deltaTime;  // 08  src: GUESS (high)
    };
    struct EventArray {  // BSTSmallArray<EVENT, 4>
        int capacity;     // 00  src: GUESS (high) (bit 31: the events are in place)
        union {
            int* heap;    // 08  src: GUESS (high)
            int local[4]; // 08  src: GUESS (high)
        };
        unsigned size;    // 18  src: GUESS (high)
        __forceinline int* Data() { return capacity < 0 ? local : heap; }
    };
    struct OutputFrameData {
        float direction;    // 00  src: GUESS (high)
        float speed;        // 04  src: GUESS (high)
        EventArray events;  // 08  src: GUESS (high)
    };
    struct Sample {
        InputFrameData input;           // 00  src: GUESS (high)
        bool startsDirectionChange : 1;  // 0C  src: GUESS (high)
        bool endsDirectionChange : 1;    // src: GUESS (high)
        bool startsSpeedChange : 1;      // src: GUESS (high)
        bool endsSpeedChange : 1;        // src: GUESS (high)
        bool eventsSent : 1;             // src: GUESS (high)
        __forceinline Sample() {
            input.direction = input.speed = 0.0f;
            input.deltaTime = 0.0f;
            ClearMarks();
        }
        __forceinline explicit Sample(const InputFrameData& newInput) : input(newInput) { ClearMarks(); }
        __forceinline void ClearMarks() {
            startsDirectionChange = endsDirectionChange = startsSpeedChange = endsSpeedChange = eventsSent = false;
        }
    };
    static constexpr unsigned kSampleCount = 32;
    static constexpr unsigned kNoSample = 0xFFFFFFFF;

    Sample samples[kSampleCount];  // 000  src: GUESS (high)
    unsigned firstSample;          // 200  src: GUESS (high)
    unsigned nextSample;           // 204  src: GUESS (high)
    unsigned changeStart;          // 208  src: GUESS (medium) (sample where the input began to change quickly)
    unsigned changeEnd;            // 20C  src: GUESS (medium)
    float totalTime;               // 210  src: GUESS (high)
    bool isChanging;               // 214  src: GUESS (medium)

    ControllerInputTimedBuffer() : firstSample(0), nextSample(1), changeStart(kNoSample), changeEnd(kNoSample), totalTime(0.0f), isChanging(false) { samples[0] = Sample(); }
    __forceinline unsigned LastSample() const {
        if (nextSample == 0)
            return kSampleCount - 1;
        return nextSample - 1;
    }
};
static_assert(sizeof(ControllerInputTimedBuffer::InputFrameData) == 0xC, "InputFrameData layout");
static_assert(sizeof(ControllerInputTimedBuffer::OutputFrameData) == 0x28, "OutputFrameData layout");
static_assert(sizeof(ControllerInputTimedBuffer::Sample) == 0x10, "input sample layout");
static_assert(offsetof(ControllerInputTimedBuffer, firstSample) == 0x200, "ControllerInputTimedBuffer layout");
static_assert(sizeof(ControllerInputTimedBuffer) == 0x218, "ControllerInputTimedBuffer layout");

