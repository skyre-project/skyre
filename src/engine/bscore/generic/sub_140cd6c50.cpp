// name: `anonymous namespace'::ReverbModCallback::OnProcessingPassEnd  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of `anonymous namespace'::ReverbModCallback; the LE vtable of the class has the same number of slots and this function there)
// sub_140cd6c50: per-frame tick of a timed 13-dword settings blend.
#include <windows.h>
#include "public_slots.h"
#include "global_names.h"  // global names

extern "C" long long ReverbConvertI3DL2ToNative_d89f0(void* settings /* src: GUESS (medium) */, void* packed /* src: GUESS (low) */);  // 140cd89f0

namespace {
struct BlendParams {
    float f00;
    int i04;
    int i08;
    float f0c;
    float f10;
    float f14;
    int i18;
    float f1c;
    int i20;
    float f24;
    float f28;
    float f2c;
    float f30;
};
}  // namespace

extern "C" unsigned int DAT_143273ae8;
extern "C" unsigned int DAT_143273aec;
extern "C" BlendParams DAT_1420cc330;
extern "C" BlendParams DAT_1420cc368;
extern "C" void* DAT_143273ae0;

extern "C" void sub_140cd6c50() {
    if (g_ReverbModCallback_OnProcessingPassEnd_int != 0) {
        DWORD now = GetTickCount();
        BlendParams blended;  // src: GUESS (medium)
        char packed[56];  // src: GUESS (low)
        float* blendSrc;  // src: GUESS (medium)
        if (now < g_ReverbModCallback_OnProcessingPassEnd_int) {
            // Blend in progress: interpolate between the stored start and target sets.
            float blendT = (float)(now - g_ReverbModCallback_OnProcessingPassEnd_int_2) / (float)(g_ReverbModCallback_OnProcessingPassEnd_int - g_ReverbModCallback_OnProcessingPassEnd_int_2);  // src: GUESS (medium)
            blended.f00 = 100.0f;
            blended.i04 = ((float)g_BSXAudio2Audio_float.i04 - (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i04) * blendT + (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i04;
            blended.i08 = ((float)g_BSXAudio2Audio_float.i08 - (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i08) * blendT + (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i08;
            blended.f0c = 0.0f;
            blended.f10 = (g_BSXAudio2Audio_float.f10 - g_ReverbModCallback_OnProcessingPassEnd_vector.f10) * blendT + g_ReverbModCallback_OnProcessingPassEnd_vector.f10;
            blended.f14 = (g_BSXAudio2Audio_float.f14 - g_ReverbModCallback_OnProcessingPassEnd_vector.f14) * blendT + g_ReverbModCallback_OnProcessingPassEnd_vector.f14;
            blended.i18 = ((float)g_BSXAudio2Audio_float.i18 - (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i18) * blendT + (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i18;
            blended.f1c = (g_BSXAudio2Audio_float.f1c - g_ReverbModCallback_OnProcessingPassEnd_vector.f1c) * blendT + g_ReverbModCallback_OnProcessingPassEnd_vector.f1c;
            blended.i20 = ((float)g_BSXAudio2Audio_float.i20 - (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i20) * blendT + (float)g_ReverbModCallback_OnProcessingPassEnd_vector.i20;
            blended.f24 = (g_BSXAudio2Audio_float.f24 - g_ReverbModCallback_OnProcessingPassEnd_vector.f24) * blendT + g_ReverbModCallback_OnProcessingPassEnd_vector.f24;
            blended.f28 = (g_BSXAudio2Audio_float.f28 - g_ReverbModCallback_OnProcessingPassEnd_vector.f28) * blendT + g_ReverbModCallback_OnProcessingPassEnd_vector.f28;
            blended.f2c = (g_BSXAudio2Audio_float.f2c - g_ReverbModCallback_OnProcessingPassEnd_vector.f2c) * blendT + g_ReverbModCallback_OnProcessingPassEnd_vector.f2c;
            blended.f30 = (g_BSXAudio2Audio_float.f30 - g_ReverbModCallback_OnProcessingPassEnd_vector.f30) * blendT + g_ReverbModCallback_OnProcessingPassEnd_vector.f30;
            blendSrc = &blended.f00;
        } else {
            // Blend finished: clear the timer and commit the target set.
            g_ReverbModCallback_OnProcessingPassEnd_int = 0;
            g_ReverbModCallback_OnProcessingPassEnd_int_2 = 0;
            g_ReverbModCallback_OnProcessingPassEnd_vector = g_BSXAudio2Audio_float;
            blendSrc = &g_ReverbModCallback_OnProcessingPassEnd_vector.f00;
        }
        ReverbConvertI3DL2ToNative_d89f0(blendSrc, packed);
        ((void(__fastcall*)(void*, int, char*, int, int))(*(const IXAudio2Voice_vtbl**)pReverbSend)->SetEffectParameters)(  // class: GUESS (confidence: medium) (read, not recorded)
            pReverbSend, 0, packed, 0x34, 0);
    }
}
