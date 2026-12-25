// name: BSXAudio2GameSound::SetSpeakerLevelPair  // src: GUESS (confidence: medium) (calls XAudio2 SetOutputMatrix slot 16 with level/65535 per channel; takes {category, level} pair; si)
// sub_140cd7ad0: send one extra per-speaker level to a source voice: a3 = {u16 category, u16 level}. When the
// category has an output voice (sub_140cd88c0) and the voice has at most 2 input channels, IXAudio2Voice::
// SetOutputMatrix(dest, channels, 2, {level/65535 x4}). GetVoiceDetails (slot 0) fills a 12-byte
// XAUDIO2_VOICE_DETAILS {flags, InputChannels, InputSampleRate}: retail keeps it as ONE object at rsp+0x30..+0x3b.
// It was a u64 plus a separate int, so the sample rate landed on the caller's saved rsi (2026-11-11: weapon swing
// crash in sub_140cdadb0 reading 0x21b_00007d00 -- 0x7d00 = 32000 Hz).
#include "types/BSXAudio2GameSound.h"
#include "types/BSXAudio2Audio.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long BSAudioManager_GetCategoryOutputVoice(unsigned int);  // 140cd88c0
extern "C" long long DAT_1420cc7e8;
extern "C" int DAT_1420cc7e0;

extern "C" void sub_140cd7ad0(BSXAudio2Audio* self /* src: GUESS (low) */,
                              BSXAudio2GameSound* sourceVoice /* src: GUESS (medium) */,
                              unsigned short* levelPair /* src: GUESS (medium) */) {
    (void)((void*)self);
    if (sourceVoice) {
        struct VoiceDetails {
            unsigned CreationFlags, InputChannels, InputSampleRate;
        } det = {0, 0, 0};  // src: GUESS (medium)
        static_assert(sizeof(VoiceDetails) == 12, "XAUDIO2_VOICE_DETAILS (XAudio2 2.7)");
        // slot 0 = GetVoiceDetails
        ((void (*)(void*, VoiceDetails*))(*(BSXAudio2GameSound_vtbl**)sourceVoice)->OutputModelChangedImpl)(sourceVoice, &det);
        long long* voiceTableB = &g_pMonitorAPO;  // src: GUESS (low)
        long long* voiceTableA = &g_pMonitorAPO;  // src: GUESS (low)
        if (g_BSXAudio2Audio_data >= 0)
            voiceTableA = (long long*)g_pMonitorAPO;
        if (voiceTableA[2 * *levelPair]) {
            if (g_BSXAudio2Audio_data >= 0)
                voiceTableB = (long long*)g_pMonitorAPO;
            if (voiceTableB[2 * *levelPair + 1]) {
                unsigned inputChannels = det.InputChannels;  // src: GUESS (medium)
                if (inputChannels <= 2) {
                    unsigned category = *levelPair;  // src: GUESS (medium)
                    __m128 levelVec = _mm_cvtsi32_ss(_mm_setzero_ps(), levelPair[1]);  // src: GUESS (medium)
                    levelVec = _mm_mul_ss(levelVec, _mm_set_ss(0.000015259022f));
                    __m128 matrixLevels = _mm_shuffle_ps(levelVec, levelVec, 0);  // src: GUESS (medium)
                    long long outputVoice = BSAudioManager_GetCategoryOutputVoice(category);  // src: GUESS (medium)
                    // slot 16 = SetOutputMatrix(dest, srcChannels, dstChannels, outputVoice, levels, flags)
                    ((void (*)(void*, long long, unsigned, long long, void*, int))(*(BSXAudio2GameSound_vtbl**)sourceVoice)->GetEmitterPositionImpl)(
                        sourceVoice, outputVoice, inputChannels, 2, &matrixLevels, 0);
                }
            }
        }
    }
}
