// BSAudioUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioUtil.h
#include "types/BSAudioUtil.h"
#include <stdint.h>
#include "types/BSAudio.h"
#include "types/hkLoader.h"

// sub_140cd4860  name: BSAudioUtil::ClampFadeTimeSeconds  // src: FO4_PDB (?ClampFadeTimeSeconds@BSAudioUtil@@YAGM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.1)
// sub_140cd4860 -- seconds -> clamped milliseconds: (unsigned)(int)(x * 1000.0f), saturated to 0xFFFF.
// static
unsigned BSAudioUtil::ClampFadeTimeSeconds(float x) {
    SKD_FN(140cd4860);
    unsigned ms = (unsigned)(int)(x * 1000.0f);  // src: GUESS (medium) milliseconds from seconds
    if (ms > 0xFFFF) ms = 0xFFFF;  // clamp to 16-bit max
    return ms;  // src: GUESS (low)
}

// sub_140cd48c0  name: BSAudioUtil::ClampAttenDecibels  // src: FO4_PDB (?ClampAttenDecibels@BSAudioUtil@@YAGM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.0 above the next one)
// Scales a float by 100.0f and clamps the unsigned 16-bit integer result to 10000.
// static
uint16_t BSAudioUtil::ClampAttenDecibels(float decibels /* src: GUESS (medium) */) {
    SKD_FN(140cd48c0);
    uint16_t v = (uint16_t)(int)(decibels * 100.0f);
    if (v > 0x2710u)
        v = 0x2710u;
    return v;
}

// sub_140cd48a0  name: BSAudioUtil::DecibelsToMillibels  // src: FO4_PDB (?DecibelsToMillibels@BSAudioUtil@@YAGM@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 3.8 above the next one)
// sub_140cd48a0: scale a float by 100 and truncate to int (returned zero-extended in eax).
// static
unsigned BSAudioUtil::DecibelsToMillibels(float fraction /* src: GUESS (medium) */) {
    SKD_FN(140cd48a0);
    return (unsigned)(int)(fraction * 100.0f);
}

// sub_140cd4840  name: BSAudioUtil::ClampFadeTimeMS  // src: FO4_PDB (BSAudioUtil::ClampFadeTimeMS; confidence: high; stands at the same place in 2 paired functions; size 0.8)
// static
unsigned short BSAudioUtil::ClampFadeTimeMS(char* a) {
    SKD_FN(140cd4840);
    return (((unsigned int)((unsigned int)(unsigned long long)(a)) <= (unsigned int)(0xffffu)) ? (unsigned short)(unsigned long long)(a) : (unsigned short)(0xffffu));
}

// sub_140cd4820  name: BSAudioUtil::SecondsToMilliseconds  // src: GUESS (confidence: high) (multiplies float by 1000 and truncates to int; a pure unit conversion called from music track update)
// Converts seconds (float) to milliseconds (int).
// static
int BSAudioUtil::BSAudioUtil_SecondsToMilliseconds(float seconds /* src: GUESS (high) */) {
    SKD_FN(140cd4820);
    return (int)(seconds * 1000.0f);
}
