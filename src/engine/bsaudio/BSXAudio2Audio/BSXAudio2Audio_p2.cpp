// BSXAudio2Audio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2Audio.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSXAudio2Audio.cpp.
#include "public_slots.h"
#include "types/BSXAudio2AudioListener.h"
#include "types/BSXAudio2Audio.h"
#include <stddef.h>
#include <string.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd7090_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7090_this {
    unsigned char _pad_0[0x1C];
    unsigned int sampleRate;                 // 1C  src: GUESS (medium)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char isInitialized;                // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140cd7090_this) == 0x48, "Struct_140cd7090_this layout");
}

namespace {
// Struct_140cd7090_sv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd7090_sv {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cd7090_sv) == 0x8, "Struct_140cd7090_sv layout");
}

extern "C" void ReverbConvertI3DL2ToNative_d89f0(void* src, void* dst);  // 140cd89f0
extern "C" __declspec(dllimport) long __stdcall CoInitializeEx(void*, unsigned long);
extern "C" __declspec(dllimport) long __stdcall CoCreateInstance(const void* rclsid, void* outer, unsigned long ctx,
                                                                 const void* riid, void** ppv);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) long __cdecl X3DAudioInitialize(unsigned mask, float speed, void* inst);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* DAT_143273ad0;
extern "C" void* DAT_143273ad8;
extern "C" void* DAT_143273ae0;
extern "C" long long DAT_143273b28;
extern "C" long long DAT_143273b30;
extern "C" char str_141a20e18[];
extern "C" char DAT_141a20c78[];
extern "C" char DAT_141a20c88[];
extern "C" char DAT_141a20d18[];
extern "C" char DAT_141a20cf8[];
extern "C" char DAT_1420cc368[];
extern "C" char DAT_1420cc7d0[];
namespace {
typedef long(__fastcall* F3)(void*, unsigned, unsigned);
typedef void(__fastcall* F1)(void*);
typedef void(__fastcall* Fq)(void*, unsigned*);
typedef void(__fastcall* Fd)(void*, unsigned, void*);
typedef long(__fastcall* Fm)(void*, void*, unsigned, unsigned, unsigned, unsigned, void*);
typedef long(__fastcall* Fs)(void*, void*, unsigned, unsigned, unsigned, unsigned, void*, void*);
typedef void(__fastcall* Fv)(void*, unsigned, void*, unsigned, unsigned);
typedef void(__fastcall* Fe)(void*, void*);
// XAudio2 2.7 structures are byte-packed (xaudio2.h: #pragma pack(push, 1)): the chain's descriptor pointer is at
// +4, not +8 (retail stores it at [rsp+0x44])
#pragma pack(push, 1)
struct EffectDescriptor {
    void* pEffect;
    unsigned InitialState;
    unsigned OutputChannels;
};
struct EffectChain {
    unsigned EffectCount;
    EffectDescriptor* pEffectDescriptors;
};
#pragma pack(pop)
}

// sub_140cd7090  name: BSXAudio2Audio::Init  // src: COMMONLIB (vtable slot 0x1: bool Init(REX::W32::HWND* a_wnd) override)
// sub_140cd7090: XAudio2 engine initialisation (create engine, pick the first non-default device, create the
// mastering voice, X3DAudio instance, the reverb submix voice and the global effect chain).
unsigned long long BSXAudio2Audio::Init() {
    SKD_FN(140cd7090);
    AutoMemContext tag(MC_AUDIO_SYSTEM);
    unsigned long long dev[0x460 / 8];  // src: GUESS (medium)
    unsigned char fx[56];  // src: GUESS (low)
    unsigned* d = (unsigned*)dev;  // src: GUESS (medium)
    memset(d, 0, 0x42C);
    CoInitializeEx(0, 0);
    if (!CreateGraphs_hXAudio2Dll)
        CreateGraphs_hXAudio2Dll = LoadLibraryA(str_XAudio2_7Dll);
    unsigned deviceIndex = 1;  // src: GUESS (medium)
    void* eng = 0;  // src: GUESS (medium)
    long hr = CoCreateInstance(Table_BSXAudio2Audio_Init_d7090, 0, 1, Table_BSXAudio2Audio_Init_d7090_2, &eng);  // src: GUESS (medium)
    if (hr >= 0) {
        hr = ((long (*)(void*, unsigned int, unsigned int))(*(IXAudio2_vtbl**)eng)->Initialize)(eng, 0, 0xFFFFFFFF);  // class: GUESS (confidence: medium) (read, not recorded)
        if (hr < 0)
            ((void (*)(void*))(*(IUnknown_vtbl**)eng)->Release)(eng);  // class: GUESS (confidence: medium) (read, not recorded)
        else
            this->XAudio = eng;
    }
    bool ok = hr >= 0;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    if (ok) {
        void* x = this->XAudio;  // src: GUESS (medium)
        ((void (*)(void*, unsigned int*))(*(IXAudio2_vtbl**)x)->GetDeviceCount)(x, &count);  // class: GUESS (confidence: medium) (read, not recorded)
        ok = count != 0;
    }
    unsigned selectedDevice = 0;  // src: GUESS (medium)
    if (ok) {
        void* x = this->XAudio;  // src: GUESS (medium)
        ((void (*)(void*, unsigned int, void*))(*(IXAudio2_vtbl**)x)->GetDeviceDetails)(x, 0, d);  // class: GUESS (confidence: medium) (read, not recorded)
        bool found = (d[0x100] & 8) != 0;  // src: GUESS (medium)
        if (!found) {
            while (deviceIndex < count) {
                x = this->XAudio;
                ((void (*)(void*, unsigned int, void*))(*(IXAudio2_vtbl**)x)->GetDeviceDetails)(x, deviceIndex, d);  // class: GUESS (confidence: medium) (read, not recorded)
                if ((d[0x100] & 8) != 0) found = true;
                unsigned candidate = deviceIndex;  // src: GUESS (low)
                if ((d[0x100] & 8) == 0) candidate = selectedDevice;
                selectedDevice = candidate;
                ++deviceIndex;
                if (found) break;
            }
        }
        if (found) {
            if ((char*)this == (char*)0xFFFFFFFFFFFFFFE8ull) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                *(unsigned long long*)&this->outputFormat = *(unsigned long long*)&d[0x101];
                ((Struct_140cd7090_this*)this)->unk20 = *(unsigned long long*)&d[0x103];
                ((Struct_140cd7090_this*)this)->unk28 = *(unsigned long long*)&d[0x105];
                ((Struct_140cd7090_this*)this)->unk30 = *(unsigned long long*)&d[0x107];
                ((Struct_140cd7090_this*)this)->unk38 = *(unsigned long long*)&d[0x109];
            }
        }
    }
    unsigned rate = ((Struct_140cd7090_this*)this)->sampleRate;  // src: GUESS (medium)
    unsigned reverbRate = 0xBB80;  // src: GUESS (medium)
    if (rate <= 0xBB80) {
        if (rate < 0x4E20) {
            ((Struct_140cd7090_this*)this)->sampleRate = 0x4E20;
            rate = 0x4E20;
        }
    } else {
        ((Struct_140cd7090_this*)this)->sampleRate = 0xBB80;
        rate = 0xBB80;
    }
    unsigned char initOk;  // src: GUESS (medium)
    void* x = this->XAudio;  // src: GUESS (medium)
    if (ok && ((long (*)(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int, void*))(*(IXAudio2_vtbl**)x)->CreateMasteringVoice)(x, &this->masteringVoice, this->speakerChannels, rate, 0, selectedDevice, 0) >= 0) {  // class: GUESS (confidence: medium) (read, not recorded)
        initOk = 1;
        X3DAudioInitialize(0x3F, 24041.564453125f, &this->X3DAudioHandle);
        ((Struct_140cd7090_this*)this)->isInitialized = 1;
        BSXAudio2AudioListener* mem = (BSXAudio2AudioListener*)MMAlloc(0x78);  // src: GUESS (medium)
        BSXAudio2AudioListener* mgr = mem ? mem->Construct() : 0;  // src: GUESS (medium)
        this->audioListener = mgr;
        BSXAudio2GameSound_pAudioImplementation = (long long)this;
        BSXAudio2GameSound_pXAudioListener = (long long)this->audioListener + 0x40;
        if (CoCreateInstance(Table_BSXAudio2Audio_Init_d7090_3, 0, 1, str_Empty_13, &g_BSXAudio2Audio_Init_d7090_data) >= 0) {
            EffectDescriptor send;  // the reverb effect, enabled, stereo out  // src: GUESS (medium)
            EffectChain sl;  // src: GUESS (medium)
            send.pEffect = g_BSXAudio2Audio_Init_d7090_data;
            send.InitialState = 1;
            send.OutputChannels = 2;
            sl.EffectCount = 1;
            sl.pEffectDescriptors = &send;
            if (d[0x102] <= 0xBB80) {
                reverbRate = d[0x102];
                if (d[0x102] < 0x4E20) reverbRate = 0x4E20;
            }
            x = this->XAudio;
            if (((long (*)(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int, void*, void*))(*(IXAudio2_vtbl**)x)->CreateSubmixVoice)(x, &pReverbSend, 2, reverbRate, 0, 0xFFFFFFFF, 0, &sl) >= 0) {  // class: GUESS (confidence: medium) (read, not recorded)
                ReverbConvertI3DL2ToNative_d89f0(g_BSXAudio2Audio_float, fx);
                Struct_140cd7090_sv* sv = (Struct_140cd7090_sv*)pReverbSend;  // src: GUESS (medium)
                ((Fv)(*(const IXAudio2Voice_vtbl**)sv)->SetEffectParameters)(sv, 0, fx, 0x34, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                x = this->XAudio;
                ((void (*)(void*, void*))(*(IXAudio2_vtbl**)x)->RegisterForCallbacks)(x, g_ReverbModCallback);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    } else {
        initOk = 0;
    }
    return initOk;  // src: GUESS (low)
}
