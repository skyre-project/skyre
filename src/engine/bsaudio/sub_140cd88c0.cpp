// name: BSAudioManager::GetCategoryOutputVoice  // src: GUESS (confidence: medium) (indexes a small-buffer pair array by category, returns the destination voice pointer or null)
// sub_140cd88c0 -- the output (destination) voice of audio category `idx`: the small-buffer array at DAT_1420cc7e0
// (header dword: sign bit set = inline storage at DAT_1420cc7e8, else a pointer there) of 16-byte
// {key/voice, destination voice} pairs. Returns the pair's second pointer when both are set, else null.
// sub_140cd7ad0 hands it to IXAudio2Voice::SetOutputMatrix as the destination; as an unwritten trap stub it
// returned 0 and XAudio2 crashed on the audio thread (seen 2026-11-11: swinging a weapon).
#include "global_names.h"  // global names

extern "C" int DAT_1420cc7e0;
extern "C" long long DAT_1420cc7e8;

extern "C" long long sub_140cd88c0(unsigned int idx) {
    long long* inl = &g_pMonitorAPO;  // src: GUESS (medium) inline small-buffer storage
    long long* data = g_BSXAudio2Audio_data >= 0 ? (long long*)g_pMonitorAPO : inl;  // src: GUESS (medium) active pair array
    if (!data[2ull * idx])
        return 0;
    if (!data[2ull * idx + 1])
        return 0;
    return data[2ull * idx + 1];
}
