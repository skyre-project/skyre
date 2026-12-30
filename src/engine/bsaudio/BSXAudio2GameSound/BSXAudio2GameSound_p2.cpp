// BSXAudio2GameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2GameSound.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSXAudio2GameSound.cpp.
#include "public_slots.h"
#include "types/BSISoundOutputModel.h"
#include "types/BSXAudio2GameSound.h"
#include <windows.h>
#include "types/BSGameSound.h"
#include "types/BSXAudio2DataSrc.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cda740_idx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cda740_idx {
    unsigned char _pad_0[0x4];
    unsigned int dataOffset;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x10120];
    char* audioData;  // 10128  src: GUESS (medium)
};
}

namespace {
// Struct_140cda9d0_packet: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cda9d0_packet {
    unsigned char _pad_0[0x4];
    unsigned int dataOffset;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x10120];
    void* audioData;  // 10128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cda9d0_packet) == 0x10130, "Struct_140cda9d0_packet layout");
}

namespace {
// Struct_140cdb0d0_voiceState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdb0d0_voiceState {
    unsigned char _pad_0[0xC];
    unsigned int samplesPlayed;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdb0d0_voiceState) == 0x10, "Struct_140cdb0d0_voiceState layout");
}

namespace {
// Struct_140cdc2e0_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc2e0_inner {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140cdc2e0_inner) == 0x1C, "Struct_140cdc2e0_inner layout");
}

namespace {
// Struct_140cdc2e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc2e0_this {
    unsigned char _pad_0[0x2C];
    unsigned short unk2C;  // 2C
};
static_assert(sizeof(Struct_140cdc2e0_this) == 0x2E, "Struct_140cdc2e0_this layout");
}

namespace {
// Struct_140cdc2e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc2e0_obj {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_140cdc2e0_obj) == 0x11, "Struct_140cdc2e0_obj layout");
}

// Opaque_140cda740_srcBytes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cda740_srcBytes;

namespace {
// Struct_140cda740_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cda740_buf {
    unsigned int halfBytes;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140cda740_buf) == 0x8, "Struct_140cda740_buf layout");
}
extern "C" char BSXAudio2GameSound_SubmitStreamPacket(BSXAudio2GameSound* self, char* buf);  // 140cda9d0
extern "C" unsigned BSXAudio2DataSrc_GetPlayBegin(BSXAudio2DataSrc* snd);  // 140cdc210
extern "C" unsigned long long BSGameSound_OpenResult(BSGameSound* self, unsigned char on);  // 140cd53d0
struct SubmitBuf {
    unsigned flags;
    unsigned bytes;
    char* data;
    unsigned playBegin;
    unsigned playLength;
    unsigned loopBegin;
    unsigned loopLength;
    unsigned loopCount;
    unsigned ctx;
};
struct WmaInfo {
    unsigned long long p;
    unsigned n;
};
extern "C" unsigned char sub_140cdc440(char* src /* src: GUESS (low) */, char* packet /* src: GUESS (low) */);
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
namespace {
#pragma pack(push, 1)
struct XAudio2Buffer {
    uint32_t Flags;
    uint32_t AudioBytes;
    const uint8_t* pAudioData;
    uint32_t PlayBegin;
    uint32_t PlayLength;
    uint32_t LoopBegin;
    uint32_t LoopLength;
    uint32_t LoopCount;
    void* pContext;
};
struct XAudio2BufferWma {
    const uint32_t* pDecodedPacketCumulativeBytes;
    uint32_t PacketCount;
};
#pragma pack(pop)
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct OuterTagScope {
    unsigned* slot;
    unsigned old;
    __forceinline OuterTagScope(unsigned* s, unsigned tag) : slot(s), old(*s) { *s = tag; }
    __forceinline ~OuterTagScope() { *slot = old; }
};

struct InnerTagScope {
    unsigned old;
    __forceinline InnerTagScope(unsigned* s, unsigned tag) : old(*s) { *s = tag; }
    __forceinline ~InnerTagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5be00[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_14182d624[];
// 0.75f
namespace {
struct Obj {
    void** vtable;
    char pad_08[0x6C];
    float f74;
    float f78;
    char pad_7C[0x78];
    float fF4;
    int pad_F8;
    float fFC;
    int pad_100;
    float f104;
    int pad_108;
    float f10C;
    int pad_110;
    float f114;
    char pad_118[0xC8];
    float f1E0;
};

__forceinline float clamp01(float val /* src: GUESS (medium) */) {
    val = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(val), _mm_setzero_ps()));
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(val), _mm_set_ss(*(const float*)kFloat_1_copy10)));
}
}

// sub_140cda740  name: BSXAudio2GameSound::InitialSubmit  // src: LE_MAP (?InitialSubmit@BSXAudio2GameSound@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140cda740: XAudio2 game-sound (re)submit. If the source's flag bit 25 is set, split the sample
// data into two halves and prime the two streaming buffers; otherwise submit the whole sample as a
// single end-of-stream XAUDIO2-style buffer through the voice vtable (+0xa8), re-queueing via
// sub_140cd53d0 on failure.
char BSXAudio2GameSound::InitialSubmit() {
    SKD_FN(140cda740);
    BSXAudio2DataSrc* dataSrc = this->src;  // src: GUESS (medium)
    if ((dataSrc->flags >> 25) & 1) {
        // streaming path: two halves primed into the streaming packet buffers
        char* voice = (char*)this->sourceVoice;  // src: GUESS (medium)
        ((BSXAudio2GameSound*)voice)->PauseImpl();
        this->flags &= ~2u;
        char** bufs = (char**)this->streamPackets;  // src: GUESS (medium)
        BSXAudio2DataSrc* snd = this->src;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (low)
        this->tickCount = 0;
        char* base = (char*)snd->audioData;  // src: GUESS (medium)
        unsigned halfBytes = snd->audioBytes >> 1;  // src: GUESS (medium)
        this->dataOffset = 0;
        char lastResult;  // src: GUESS (low)
        do {
            Struct_140cda740_buf* buf = (Struct_140cda740_buf*)bufs[idx];  // src: GUESS (low)
            buf->halfBytes = halfBytes;
            Opaque_140cda740_srcBytes* srcBytes = (Opaque_140cda740_srcBytes*)(base + halfBytes * idx);  // src: GUESS (low)
            memcpy_s(bufs[idx] + 0x108, 0x10000, srcBytes, halfBytes);
            ((Struct_140cda740_idx*)bufs[idx])->audioData = bufs[idx] + 0x108;
            ((Struct_140cda740_idx*)bufs[idx])->dataOffset = this->dataOffset;
            this->dataOffset += halfBytes;
            lastResult = BSXAudio2GameSound_SubmitStreamPacket(this, bufs[idx]);  // src: GUESS (low)
            ++idx;
        } while (idx < 2);
        return lastResult;  // src: GUESS (low)
    }

    // single-buffer path: submit the whole sample as one buffer through the voice vtable
    SubmitBuf sb;  // src: GUESS (medium)
    sb.loopBegin = 0;
    sb.loopLength = 0;
    sb.loopCount = 0;
    sb.ctx = 0;
    sb.data = (char*)dataSrc->audioData;
    sb.flags = 0x40;
    sb.bytes = dataSrc->audioBytes;
    unsigned playPos = this->playbackPosition;  // src: GUESS (medium)
    if (!playPos)
        playPos = BSXAudio2DataSrc_GetPlayBegin(dataSrc);
    bool hasRange = (this->soundType & 0x3800) != 0;  // src: GUESS (medium)
    sb.playBegin = playPos;
    sb.playLength = 0;
    if (hasRange) {
        int loopStart;  // src: GUESS (low)
        unsigned loopEnd;  // src: GUESS (low)
        this->src->GetLoopRange((unsigned*)&loopStart, &loopEnd);
        if (sb.playBegin < loopEnd) {
            sb.loopLength = loopEnd - loopStart;
            sb.loopCount = 0xFF;
            sb.loopBegin = loopStart;
        } else {
            sb.loopBegin = 0;
            sb.loopLength = 0;
            sb.loopCount = 0;
        }
    }
    char* voice = (char*)this->sourceVoice;  // src: GUESS (medium)
    if (!voice)
        return BSGameSound_OpenResult(this, 0);
    WmaInfo wma;  // src: GUESS (medium)
    WmaInfo* pw = 0;  // src: GUESS (medium)
    if (*(unsigned short*)dataSrc->riffDataFormatData == 0x161) {
        BSXAudio2DataSrc* wmaSrc = this->src;  // src: GUESS (medium)
        if (wmaSrc->riffDataDpdsPackets) {
            unsigned short packetBytes = wmaSrc->format.unk0C;  // src: GUESS (low)
            if (packetBytes) {
                pw = &wma;
                wma.n = dataSrc->audioBytes / (unsigned)packetBytes;
                wma.p = (unsigned long long)wmaSrc->decodedPacketCumulativeBytes;
            }
        }
    }
    int hr = ((int (*)(char*, SubmitBuf*, WmaInfo*))(*(IXAudio2SourceVoice_vtbl**)voice)->SubmitSourceBuffer)(voice, &sb, pw);  // src: GUESS (medium)
    if (hr < 0)
        return BSGameSound_OpenResult(this, 0);
    ++this->buffersQueued;
    ++this->buffersSubmitted;
    return 1;
}

// sub_140cda9d0  name: BSXAudio2GameSound::SubmitStreamPacket  // src: LE_MAP (?SubmitStreamPacket@BSXAudio2GameSound@@AAEXPAUStreamPacket@BSXAudio2DataSrc@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 8.3)
// Submits a streaming XMA/WMA audio packet and seek table to the hardware source voice.
void BSXAudio2GameSound::SubmitStreamPacket(char* packet /* src: GUESS (medium) */) {
    SKD_FN(140cda9d0);
    if (!packet) {
        return;
    }
    if (!this->sourceVoice) {
        return;
    }
    BSXAudio2DataSrc* src = this->src;  // src: GUESS (medium) (data source of this sound)
    if (*(unsigned short*)src->riffDataFormatData != 0x161) {
        return;
    }
    if (!((src->flags >> 25) & 1)) {
        return;
    }

    const uint8_t* audioData = (const uint8_t*)((Struct_140cda9d0_packet*)packet)->audioData;  // src: GUESS (medium) (packet audio payload)
    XAudio2Buffer buf;  // src: GUESS (medium) (buffer submitted to the source voice)
    buf.pAudioData = audioData;
    buf.PlayBegin = 0;
    buf.PlayLength = 0;
    buf.LoopBegin = 0;
    buf.LoopLength = 0;
    buf.LoopCount = 0;

    unsigned char isEnd = sub_140cdc440((char*)src, packet);  // src: GUESS (medium) (nonzero for the final packet)
    BSXAudio2DataSrc* srcRef = this->src;  // src: GUESS (low) (re-read after the call)

    XAudio2BufferWma wma;  // src: GUESS (medium) (WMA seek table descriptor)
    wma.pDecodedPacketCumulativeBytes = nullptr;

    uint32_t audioBytes = *(uint32_t*)packet;  // src: GUESS (medium) (byte count from packet header)
    uint32_t flags = isEnd ? 0x40u : 0u;  // src: GUESS (medium) (end-of-stream flag)
    buf.Flags = flags;
    buf.AudioBytes = audioBytes;
    buf.pContext = (void*)(isEnd ? 0x40ULL : 0ULL);

    uint32_t blockAlign = srcRef->format.unk0C;  // src: GUESS (medium) (source block size)
    uint32_t packetCount = audioBytes / blockAlign;  // src: GUESS (medium) (number of decoded packets)
    uint32_t offsetBytes = ((Struct_140cda9d0_packet*)packet)->dataOffset;  // src: GUESS (medium) (stream offset from packet header)
    wma.PacketCount = packetCount;

    const uint32_t* seekTable = (const uint32_t*)srcRef->decodedPacketCumulativeBytes;  // src: GUESS (medium) (cumulative packet byte table)
    uint32_t startPacket = offsetBytes / srcRef->format.unk0C;  // src: GUESS (medium) (first packet index in view)
    if (startPacket != 0) {
        uint32_t* localTable = (uint32_t*)(packet + 8);  // src: GUESS (medium) (rebased local seek table)
        memset(localTable, 0, 0x100);
        crt_memcpy_s_0c240(localTable, 0x100, seekTable + startPacket, (size_t)packetCount * 4);
        uint32_t count = wma.PacketCount;  // src: GUESS (medium) (packet count to rebase)
        uint32_t baseVal = seekTable[startPacket - 1];  // src: GUESS (medium) (offset subtracted from each entry)
        if (count != 0) {
            uint32_t* cursor = localTable;  // src: GUESS (medium) (walks the local table)
            uintptr_t remaining = count;  // src: GUESS (medium) (loop counter)
            do {
                *cursor++ -= baseVal;
                --remaining;
            } while (remaining);
        }
        wma.pDecodedPacketCumulativeBytes = localTable;
    } else {
        wma.pDecodedPacketCumulativeBytes = seekTable;
    }

    BSXAudio2GameSound* voice = this->sourceVoice;  // src: GUESS (medium) (IXAudio2SourceVoice)
    int hr = ((int (*)(void*, XAudio2Buffer*, XAudio2BufferWma*))(*(BSXAudio2GameSound_vtbl**)voice)->PlayImpl)(voice, &buf, &wma);  // src: GUESS (medium) (HRESULT of submit)
    if (hr < 0) {
        this->SetSoundFinished(true);
    } else {
        ++this->buffersQueued;
        ++this->buffersSubmitted;
    }
}

// sub_140cdb0d0  name: BSXAudio2GameSound::StartXAudio2Voice  // src: LE_MAP (?StartXAudio2Voice@BSXAudio2GameSound@@AAEJXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140cdb0d0: cache dword from obj->+0x128 vcall(+0xC8) out-buffer into +0x120, then vcall(+0x98)(0,0)
int BSXAudio2GameSound::StartXAudio2Voice() {
    SKD_FN(140cdb0d0);
    BSXAudio2GameSound* voice = this->sourceVoice;  // src: GUESS (low)
    if (!voice)
        return 0x80004005;
    alignas(8) char voiceState[0x18];  // src: GUESS (medium) packed XAUDIO2_VOICE_STATE (ctx 8, BuffersQueued 4, SamplesPlayed 8 at +0xC); GetState writes 0x14 bytes
    ((void (*)(void*, void*))(*(IXAudio2SourceVoice_vtbl**)voice)->GetState)(voice, voiceState);
    BSXAudio2GameSound* voiceAgain = this->sourceVoice;  // src: GUESS (low)
    this->samplesPlayed = ((Struct_140cdb0d0_voiceState*)voiceState)->samplesPlayed;
    return ((int (*)(void*, int, int))(*(BSXAudio2GameSound_vtbl**)voiceAgain)->DoApplyFrequency)(voiceAgain, 0, 0);
}

// sub_140cda3e0  name: BSXAudio2GameSound::SetMinMaxDistance  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSGameSound; the LE vtable of the class has the same number of slots and this function there)
// sub_140cda3e0: stores two floats, derives clamped 0..1 fractions of a/b at 0, 25, 50, 75 percent, then calls vfunc +0x68
uint64_t BSXAudio2GameSound::SetMinMaxDistance_140cda3e0(float current /* src: GUESS (medium) */, float maxValue /* src: GUESS (medium) */) {
    SKD_FN(140cda3e0);
    Obj* self = (Obj*)this;
    self->f74 = maxValue;
    self->f1E0 = maxValue;
    self->f78 = current;
    self->fF4 = clamp01(current / maxValue);

    // Each threshold is interpolated between current and max, then clamped to 0..1.
    float totalAt25 = self->f74;  // src: GUESS (medium)
    self->fFC = clamp01(((totalAt25 - self->f78) * *(const float*)kFloat_0p25 + self->f78) / totalAt25);

    float totalAt50 = self->f74;  // src: GUESS (medium)
    self->f104 = clamp01(((totalAt50 - self->f78) * *(const float*)kFloat_0p5_copy3 + self->f78) / totalAt50);

    float totalAt75 = self->f74;  // src: GUESS (medium)
    float fraction75 = ((totalAt75 - self->f78) * *(const float*)kFloat_0p75 + self->f78) / totalAt75;  // src: GUESS (medium)
    self->f114 = 1.0f;
    self->f10C = clamp01(fraction75);

    return ((unsigned long long (*)(Obj*))(*(const BSGameSound_vtbl**)self)->UpdateEmitterPosition)(self);
}
