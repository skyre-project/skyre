// name: BSXAudio2Audio::GetCompatableSourceVoice  // src: LE_MAP (?GetCompatableSourceVoice@BSXAudio2Audio@@QAEPAUIXAudio2SourceVoice@@PBUtWAVEFORMATEX@@ABV?$BSTSmallArray@VMonitorRequest@BSISoundDescriptor@@$01@@PAUIXAudio2VoiceCallback@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 17.3, gap 16.2)
// sub_140cd7630: IXAudio2::CreateSourceVoice wrapper under the recursive audio spin lock (DAT_143273af8/afc) with alloc tag 0x2c:
// builds a packed XAUDIO2_VOICE_SENDS (main bus a1+0x58, DAT_143273ae0 and one send per entry of the a3 small array, voices from
// the DAT_1420cc7e8 table), creates the voice (a1+0x50 vtbl+0x40, flags a5<<4, max freq ratio 2.0), then zeroes the matrix to
// DAT_143273ae0 and sets per-send gain (hiword/65535 splatted) via voice vtbl+0x80. Returns the voice.
#include "types/BSXAudio2Audio.h"
#include "public_slots.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd7630_format: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd7630_format {
    unsigned char _pad_0[0x2];
    unsigned short channels;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140cd7630_format) == 0x8, "Struct_140cd7630_format layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0

extern "C" int DAT_1420cc7e0;
extern "C" uint64_t* DAT_1420cc7e8;
extern "C" uint64_t DAT_143273ae0;
extern "C" volatile long DAT_143273af8;
extern "C" volatile long DAT_143273afc;

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock {
    volatile long owner;
    volatile long count;

    __forceinline void Lock() {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (owner == (long)tid) {
            _InterlockedIncrement(&count);
        } else {
            unsigned spins = 0;
            if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                    do {
                        ++spins;
                        Sleep(spins >= 0x2710 ? 1 : 0);
                    } while (_InterlockedCompareExchange(&count, 1, 0) != 0);
                }
                _mm_lfence();
            }
            owner = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() {
        _mm_lfence();
        if (owner == (long)GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) : lock(l) {
        l->Lock();
    }
    __forceinline ~SpinLockGuard() {
        lock->Unlock();
    }
};

struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

#pragma pack(push, 1)
struct SendDesc {
    uint32_t flags;
    uint64_t pOutputVoice;
};

struct VoiceSends {
    uint32_t sendCount;
    SendDesc* pSends;
};
#pragma pack(pop)

struct SmallArray {
    int32_t capacity;
    int32_t pad04;
    union {
        uint32_t* heap;
        uint32_t inlineData[2];
    };
    uint32_t size;

    __forceinline uint32_t* data() {
        return capacity < 0 ? inlineData : heap;
    }
};

__forceinline uint64_t* GetGlobalTable() {
    return g_BSXAudio2Audio_data < 0 ? (uint64_t*)&g_pMonitorAPO : g_pMonitorAPO;
}

__forceinline bool HasValidEntry(uint16_t idx) {
    if (!GetGlobalTable()[(size_t)idx * 2])
        return false;
    if (!GetGlobalTable()[(size_t)idx * 2 + 1])
        return false;
    return true;
}

__forceinline uint64_t GetEntryVoice(uint16_t idx) {
    if (!GetGlobalTable()[(size_t)idx * 2])
        return 0;
    if (!GetGlobalTable()[(size_t)idx * 2 + 1])
        return 0;
    return GetGlobalTable()[(size_t)idx * 2 + 1];
}

}  // namespace

extern "C" void* sub_140cd7630(BSXAudio2Audio* self /* src: GUESS (low) */, Struct_140cd7630_format* format /* src: GUESS (medium) */,
                               SmallArray* sendTargets /* src: GUESS (medium) */, u64 callbackCtx /* src: GUESS (low) */,
                               uint8_t voiceFlags /* src: GUESS (low) */) {
    TagScope tagScope(0x2C);
    void* voice = nullptr;
    if (format) {
        SpinLockGuard lockGuard((SpinLock*)(&g_BSXAudio2Audio_pSpinLock));
        uint32_t sendCount = sendTargets->size + 2;
        size_t byteSize = (size_t)sendCount * sizeof(SendDesc);
        ScrapBuffer scrap(byteSize, 8);
        SendDesc* sends = reinterpret_cast<SendDesc*>(scrap.ptr);
        memset(sends, 0, byteSize);

        VoiceSends sendList;
        sendList.sendCount = sendCount;
        sendList.pSends = sends;

        sends[0].flags = 0x80;
        sends[0].pOutputVoice = *(uint64_t*)&self->masteringVoice;
        sends[1].flags = 0x80;
        sends[1].pOutputVoice = pReverbSend;

        for (uint32_t i = 0; i < sendTargets->size; ++i) {
            uint32_t elem = sendTargets->data()[i];
            if (HasValidEntry(elem)) {
                sends[i + 2].pOutputVoice = GetEntryVoice(elem);
            }
        }

        void* xaudio = self->XAudio;
        auto createSourceVoice = ((int (*)(void*, void**, uint64_t, uint32_t, float, uint64_t, VoiceSends*, void*))(*(const IXAudio2_vtbl**)xaudio)->CreateSourceVoice);  // class: GUESS (confidence: medium) (read, not recorded)

        if (createSourceVoice(xaudio, &voice, (uint64_t)format, static_cast<uint32_t>(voiceFlags) << 4, 2.0f, callbackCtx, &sendList, nullptr) >= 0) {
            __m128 zeroMatrix = _mm_setzero_ps();
            auto setOutputMatrix = ((void (*)(void*, uint64_t, uint32_t, uint32_t, const void*, uint32_t))(*(const IXAudio2Voice_vtbl**)voice)->SetOutputMatrix);  // class: GUESS (confidence: medium) (read, not recorded)
            setOutputMatrix(voice, pReverbSend, format->channels, 2, &zeroMatrix, 0);

            for (uint32_t i = 0; i < sendTargets->size; ++i) {
                uint32_t elem = sendTargets->data()[i];
                if (HasValidEntry(elem)) {
                    unsigned scaleBits = 0x37800080;  // 1.0f / 65535.0f (0.000015259022f)
                    float scale = *reinterpret_cast<float*>(&scaleBits);
                    __m128 v = _mm_cvtepi32_ps(_mm_cvtsi32_si128(elem >> 16));
                    v = _mm_mul_ss(v, _mm_set_ss(scale));
                    __m128 mat = _mm_shuffle_ps(v, v, 0);

                    u64 targetVoice = GetEntryVoice(elem);
                    auto setMat = ((void (*)(void*, uint64_t, uint32_t, uint32_t, const void*, uint32_t))(*(const IXAudio2Voice_vtbl**)voice)->SetOutputMatrix);  // class: GUESS (confidence: medium) (read, not recorded)
                    setMat(voice, targetVoice, format->channels, 2, &mat, 0);
                }
            }
        }
    }
    return voice;
}
