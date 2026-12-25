// audio_mix_job.h -- job record shared by the generic (runtime channel-count) int16->float mixers.
#pragma once
#pragma pack(push, 1)
struct MixJobN {
    short*  src;                    // 0x00
    float*  dst;                    // 0x08
    float*  gain;                   // 0x10  nout x nin gain matrix
    float*  ramp;                   // 0x18  optional per-frame gain slope matrix
    char    pad0[4];                // 0x20
    unsigned long long count;       // 0x24  total input samples
    unsigned long long nin;         // 0x2c  input channels
    unsigned long long nout;        // 0x34  output channels
    int     accumulate;             // 0x3c
    int     forceMono;              // 0x40
};
#pragma pack(pop)
