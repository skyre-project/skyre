// name: scePad_StoreInputState  // src: GUESS (confidence: low) (finds the controller's record and puts a new input state into its ring of states)
// Finds the connected pad with this handle and adds a new input report to its ring of samples.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "sce_pad_status.h"

namespace {
constexpr int kNumPads = 4;
constexpr int kNumSamples = 64;
constexpr int kMaxTouches = 9;

struct InputData {  // what pad::ReadInputReport (140ea9830) makes of a report
    unsigned long long time;           // 00  src: GUESS (high) (microseconds)
    unsigned char counter;             // 08  src: GUESS (medium) (as in 140ea9830)
    unsigned char battery;             // 09  src: GUESS (medium) (as in 140ea9830)
    unsigned char _pad_A[2];
    unsigned buttons;                  // 0C  src: GUESS (medium) (as in 140ea9830)
    unsigned char leftX;               // 10  src: GUESS (medium) (as in 140ea9830)
    unsigned char leftY;               // 11  src: GUESS (medium) (as in 140ea9830)
    unsigned char rightX;              // 12  src: GUESS (medium) (as in 140ea9830)
    unsigned char rightY;              // 13  src: GUESS (medium) (as in 140ea9830)
    unsigned char l2;                  // 14  src: GUESS (medium) (as in 140ea9830)
    unsigned char r2;                  // 15  src: GUESS (medium) (as in 140ea9830)
    unsigned short deviceTime;         // 16  src: GUESS (medium) (the clock of the pad)
    unsigned char unk18;               // 18
    unsigned char unk19;               // 19
    unsigned short angularSpeed[3];    // 1A  src: GUESS (medium) (as in 140ea9830)
    unsigned short acceleration[3];    // 20  src: GUESS (medium) (as in 140ea9830)
    unsigned char unk26;               // 26
    signed char touchIds[2];           // 27  src: GUESS (high) (negative: no finger there)
    struct Position {
        unsigned short x, y;
    } touchPositions[2];               // 2A  src: GUESS (high)
};
static_assert(offsetof(InputData, buttons) == 0x0C && offsetof(InputData, touchPositions) == 0x2A, "InputData layout");

struct Sample {
    unsigned long long time;           // 00  src: GUESS (high)
    unsigned char _pad_8[4];
    unsigned buttons;                  // 0C  src: GUESS (medium)
    unsigned char leftX;               // 10  src: GUESS (medium)
    unsigned char leftY;               // 11  src: GUESS (medium)
    unsigned char rightX;              // 12  src: GUESS (medium)
    unsigned char rightY;              // 13  src: GUESS (medium)
    unsigned char l2;                  // 14  src: GUESS (medium)
    unsigned char r2;                  // 15  src: GUESS (medium)
    unsigned char counter;             // 16  src: GUESS (medium)
    unsigned char unk17;               // 17
    unsigned char unk18;               // 18
    unsigned char touchCount;          // 19  src: GUESS (high)
    struct Touch {
        unsigned char id;              // 00
        unsigned short x, y;           // 02
    } touches[kMaxTouches];            // 1A  src: GUESS (medium) (at most two are used; the number is that of the free room)
    unsigned short deviceTime;         // 50  src: GUESS (medium) (written by 140ea4c40, as the next ones)
    float angularSpeed[3];             // 54  src: GUESS (medium)
    float acceleration[3];             // 60  src: GUESS (medium)
    unsigned char unk6C;               // 6C
    float orientation[4];              // 70  src: GUESS (medium)
    unsigned char battery;             // 80  src: GUESS (medium)
};
static_assert(offsetof(Sample, touches) == 0x1A && offsetof(Sample, deviceTime) == 0x50 && offsetof(Sample, battery) == 0x80, "Sample layout");
static_assert(sizeof(Sample) == 0x88, "Sample layout");

struct Pad {
    bool isUsed;                       // 0000  src: GUESS (high)
    int user;                          // 0004  src: GUESS (medium) (as in 140ea3cb0)
    int handle;                        // 0008  src: GUESS (high)
    unsigned char _pad_C[0x12C];
    int sampleCount;                   // 0138  src: GUESS (high)
    int oldestSample;                  // 013C  src: GUESS (medium)
    int nextSample;                    // 0140  src: GUESS (high)
    Sample* latestSample;              // 0148  src: GUESS (high)
    Sample samples[kNumSamples];       // 0150  src: GUESS (high)
    unsigned char _pad_2350[0x50];
    bool isSoundOn;                    // 23A0  src: GUESS (low) (as in 140ea3cb0)
    unsigned long long soundOnSince;   // 23A8  src: GUESS (low) (as in 140ea3cb0)
    unsigned char _pad_23B0[8];
};
static_assert(offsetof(Pad, samples) == 0x150 && sizeof(Pad) == 0x23B8, "Pad layout");
}  // namespace

extern "C" Pad DAT_143276910[kNumPads];
extern "C" void sub_140ea4c40(Pad* pad, Sample* sample, const InputData* data);  // the movement and the orientation
extern "C" void* crt_memset(void* memory, int value, size_t size);  // 1415a97f8

extern "C" void sub_140ea3ae0(int handle, const InputData* data) {
    if (libpadGiantLock() != 0)
        return;
    for (int i = 0; i < kNumPads; ++i) {
        Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (!pad->isUsed || pad->handle != handle)
            continue;

        Sample* sample = &pad->samples[pad->nextSample];
        crt_memset(sample, 0, sizeof(Sample));
        sample->time = data->time;
        sample->buttons = data->buttons;
        sample->leftX = data->leftX;
        sample->leftY = data->leftY;
        sample->rightX = data->rightX;
        sample->rightY = data->rightY;
        sample->l2 = data->l2;
        sample->r2 = data->r2;
        sample->counter = data->counter;
        sample->battery = data->battery;
        sample->unk17 = data->unk26;

        int touchCount = 0;
        for (int finger = 0; finger < 2; ++finger) {
            if (data->touchIds[finger] >= 0) {
                sample->touches[touchCount].id = data->touchIds[finger] & 0x7F;
                sample->touches[touchCount].x = data->touchPositions[finger].x;
                sample->touches[touchCount].y = data->touchPositions[finger].y;
                ++touchCount;
            }
        }
        sample->unk18 = 0;
        sample->touchCount = touchCount;
        sub_140ea4c40(pad, sample, data);

        if (pad->sampleCount < kNumSamples) {
            pad->nextSample = (pad->nextSample + 1) % kNumSamples;
            ++pad->sampleCount;
        } else {
            pad->nextSample = (pad->nextSample + 1) % kNumSamples;
            pad->oldestSample = pad->nextSample;
        }
        pad->latestSample = sample;
        break;
    }
    libpadGiantUnlock();
}
