// name: scePad_StoreInputState  // src: GUESS (confidence: low) (finds the controller's record and puts a new input state into its ring of states)
// Finds the connected pad with this handle and adds a new input report to its ring of samples.
#include "sce_pad_state.h"
#include "sce_pad_status.h"
#include "global_names.h"  // global names

extern "C" void sub_140ea4c40(pad::Pad* pad, pad::Sample* sample, const pad::InputData* data);  // the movement and the orientation
extern "C" void* crt_memset(void* memory, int value, size_t size);  // 1415a97f8

extern "C" void sub_140ea3ae0(int device, const pad::InputData* data) {
    constexpr int kNumSamples = sizeof(pad::Pad::samples) / sizeof(pad::Sample);
    if (libpadGiantLock() != 0)
        return;
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (!pad->isUsed || pad->device != device)
            continue;

        pad::Sample* sample = &pad->samples[pad->nextSample];
        crt_memset(sample, 0, sizeof(*sample));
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
