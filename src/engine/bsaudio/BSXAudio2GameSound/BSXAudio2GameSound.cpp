// BSXAudio2GameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2GameSound.h
#include "public_slots.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/LipSynchAnimDB__LipAudioInterface.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSResource__AsyncStream.h"
#include "types/MemoryManager.h"
#include "types/BSGameSound.h"
#include "types/BSXAudio2GameSound.h"
#include <string.h>
#include <windows.h>
#include <intrin.h>
#include "types/BSXAudio2DataSrc.h"
#include <stdint.h>
#include "types/BSXAudio2Audio.h"
#include <stddef.h>
#include "types/BSISoundOutputModel.h"
#include <math.h>
#include <emmintrin.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "xaudio27.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/_nested.h"

namespace {
// Struct_140cd95f0_BSAudioManager_GetSingleton_ca610: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd95f0_BSAudioManager_GetSingleton_ca610 {
    unsigned char _pad_0[0x138];
    char* lipAudioInterface;  // 138  src: GUESS (medium)
};
}

namespace {
// Struct_BSXAudio2GameSound_requests_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSXAudio2GameSound_requests_unk08_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140cd9b60_DAT_143273b30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd9b60_DAT_143273b30 {
    unsigned char _pad_0[0x18];
    unsigned char position[0x8];  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd9b60_DAT_143273b30) == 0x20, "Struct_140cd9b60_DAT_143273b30 layout");
}

namespace {
// Struct_140cd90c0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd90c0_o {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cd90c0_o) == 0x10, "Struct_140cd90c0_o layout");
}

namespace {
// Struct_140cd90c0_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd90c0_o2 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cd90c0_o2) == 0x10, "Struct_140cd90c0_o2 layout");
}

namespace {
// Struct_140cd9790_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd9790_base {
    unsigned char _pad_0[0xC8];
    unsigned char unkC8[0x8];  // C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd9790_base) == 0xD0, "Struct_140cd9790_base layout");
}

namespace {
// Struct_140cd9940_newRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd9940_newRes {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd9940_newRes) == 0xC, "Struct_140cd9940_newRes layout");
}

namespace {
// Struct_140cd9940_oldRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd9940_oldRes {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cd9940_oldRes) == 0x10, "Struct_140cd9940_oldRes layout");
}

namespace {
// Struct_140cd8e00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd8e00_this {
    unsigned char _pad_0[0xE8];
    unsigned int curvePointCount;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x84];
    unsigned long long unk170;          // 170
    unsigned long long unk178;          // 178
    unsigned long long unk180;          // 180
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned long long unk198;          // 198
};
static_assert(sizeof(Struct_140cd8e00_this) == 0x1A0, "Struct_140cd8e00_this layout");
}

namespace {
// Struct_140cd8e00_coneData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd8e00_coneData_2 {
    unsigned char _pad_0[0xC];
    unsigned int outerVolume;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int outerLpf;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned int outerReverb;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd8e00_coneData_2) == 0x20, "Struct_140cd8e00_coneData_2 layout");
}

namespace {
// Struct_140cd9940_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd9940_this {
    unsigned char _pad_0[0xE8];
    unsigned int curvePointCount;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd9940_this) == 0xEC, "Struct_140cd9940_this layout");
}

namespace {
// Struct_140cda120_voiceState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cda120_voiceState {
    unsigned char _pad_0[0x8];
    unsigned int buffersQueued;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cda120_voiceState) == 0xC, "Struct_140cda120_voiceState layout");
}

namespace {
// Struct_140cda120_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cda120_entry {
    unsigned char _pad_0[0x4];
    unsigned int offset;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140cda120_entry) == 0x8, "Struct_140cda120_entry layout");
}

namespace {
// Struct_140cda2e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cda2e0_this {
    unsigned char _pad_0[0x188];
    unsigned int emitterX;                // 188  src: GUESS (low)
    unsigned int emitterZ;                // 18C  src: GUESS (low)
    unsigned int emitterY;                // 190  src: GUESS (low)
};
static_assert(sizeof(Struct_140cda2e0_this) == 0x194, "Struct_140cda2e0_this layout");
}

namespace {
// Struct_140cda2e0_position: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cda2e0_position {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cda2e0_position) == 0xC, "Struct_140cda2e0_position layout");
}

namespace {
// Struct_140cd8e00_curvePoints: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd8e00_curvePoints {
    unsigned int firstDistance;                 // 00  src: GUESS (low)
    unsigned int firstSetting;                 // 04  src: GUESS (medium)
    unsigned int secondDistance;                 // 08  src: GUESS (low)
    unsigned int secondSetting;                 // 0C  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned int thirdSetting;                 // 14  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140cd8e00_curvePoints) == 0x30, "Struct_140cd8e00_curvePoints layout");
}

namespace {
// Struct_140cd9220_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd9220_q {
    void* text;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd9220_q) == 0x8, "Struct_140cd9220_q layout");
}

// Opaque_140cd90c0_q: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd90c0_q;

// Opaque_140cdadb0_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdadb0_dest;

namespace {
// Struct_140cda2e0_soundGlobals: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cda2e0_soundGlobals {
    unsigned char _pad_0[0x18];
    double listenerPosition;                       // 18  src: GUESS (low)
    unsigned int tailWord;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140cda2e0_soundGlobals) == 0x28, "Struct_140cda2e0_soundGlobals layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a21110[];
extern "C" char vtbl_141a211e0[];
extern "C" int DAT_143273b08;
extern "C" char DAT_143273b10[];
typedef unsigned long long QW;
extern "C" char DAT_141a21110[];
extern "C" char DAT_141a211e0[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143273b28;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* BSXAudio2Audio_ReleaseSourceVoice(BSXAudio2Audio* self, BSXAudio2GameSound* sound);  // 140cd7a60
extern "C" unsigned BSXAudio2_FreeBlock(char* item);  // 140cdc470
extern "C" void BSGameSound_dtor_d57b0(BSGameSound* self);  // 140cd57b0
namespace {
struct Frame {
    ~Frame() {}
};
}
extern "C" char byte_1420cc908;
extern "C" char DAT_141a21218[];
extern "C" unsigned long long BSGameSound_OpenResult(BSGameSound* self, unsigned char on);  // 140cd53d0
extern "C" void* BSFixedString_QEmptyString(void);  // 140cdb420
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned char BSXAudio2DataSrc_DoQueuedSyncOpen(void* obj, void* out);  // 140cdb780
extern "C" void DebugPrint_Stripped_c9850(int a, const char* b, ...);  // 1401c9850
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_141a21238[];
extern "C" bool BSXAudio2DataSrc_DoStartAsyncOpen(BSXAudio2DataSrc* obj, void* arg);  // 140cdbb60
namespace {
struct TagScope_140cd9380 {
    int* p;
    int old;
    TagScope_140cd9380(int* q) : p(q), old(*q) { *q = 0x2C; }
    ~TagScope_140cd9380() { *p = old; }
};
}
extern "C" char DAT_1420cc908;
extern "C" bool BSXAudio2DataSrc_DoFinishAsyncOpen(char* self);  // 140cdbd80
namespace {
struct TagScope_140cd9510 {
    unsigned* slot;
    unsigned old;
    TagScope_140cd9510(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope_140cd9510() { *slot = old; }
};
}
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned char BSXAudio2DataSrc_InitWithExternalData(void* obj, unsigned long long v);  // 140cdbff0
extern "C" void sub_140cd95f0_dummy_unused_guard();
extern "C" char DAT_141a21260[];
extern "C" uint32_t BSXAudio2DataSrc_GetTotalSamples(BSXAudio2DataSrc* self);  // 140cdc1b0
extern "C" uint32_t BSXAudio2DataSrc_SamplesToMilliseconds(BSXAudio2DataSrc* self, uint32_t value);  // 140cdc240
extern "C" void* BSXAudio2Audio_GetCompatableSourceVoice(BSXAudio2Audio* mgr /* src: GUESS (low) */, char* fmt /* src: GUESS (low) */, char* cb /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */);  // 140cd7630
extern "C" unsigned long long* BSXAudio2_AllocateBlock();  // 140cdc630
namespace {
struct TagScope_140cd9790 {
    unsigned old;
    __forceinline TagScope_140cd9790(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_140cd9790() { core1_tlsAllocTag = old; }
};

struct FloatElem {
    float v;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};
}
extern "C" void BSGameSound_Copy(char* self, char* other, bool flag);  // 140cd5910
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
namespace {
struct TagScope_140cd9940 {
    unsigned old;
    __forceinline TagScope_140cd9940(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_140cd9940() { core1_tlsAllocTag = old; }
};
}
extern "C" long long BSGameSound_SetVolume(float* self, float v);  // 140cd5ab0
extern "C" unsigned long long GetGlobal_d7620();  // 140cd7620
extern "C" uint16_t sub_140cd48a0(float v);
extern "C" __declspec(dllimport) void X3DAudioCalculate(
    const void* pInstance,
    const void* pListener,
    const void* pEmitter,
    uint32_t Flags,
    void* pDSPSettings);
extern "C" char* DAT_143273b30;
extern "C" float DAT_1417f4248;
extern "C" bool BSXAudio2DataSrc_StartReadFromStream(void* obj, void* entry);  // 140cdc2e0
extern "C" bool BSXAudio2DataSrc_TestReadFromStream(BSXAudio2DataSrc* self);  // 140cdc3d0
extern "C" __declspec(dllimport) unsigned long GetTickCount(void);
extern "C" void BSAudioManager_GetListenerPosition();  // 140cccf30
extern "C" unsigned int BSXAudio2DataSrc_MillisecondsToSamples(void* p, long long);  // 140cdc280
extern "C" void BSXAudio2DataSrc_AlignXMA2SeekSample(BSXAudio2DataSrc* p, void*);  // 140cdc2b0
namespace {
struct Buf16 {
    char voiceStateHead[12];  // src: GUESS (medium) (pCurrentBufferContext + BuffersQueued of XAUDIO2_VOICE_STATE)
    int samplesPlayedLo;  // src: GUESS (medium) (low dword of SamplesPlayed, XAUDIO2_VOICE_STATE offset 12)
    int samplesPlayedHi;  // src: GUESS (medium) (high dword of SamplesPlayed; GetState writes 0x14 bytes, packed)
};
}
extern "C" char DAT_141a212b0[];
namespace {
__forceinline bool test_bit(unsigned int v, unsigned int b) {
    return ((v >> b) & 1) != 0;
}
}
extern "C" char DAT_141a20eb8[];
extern "C" char DAT_141a20ed0[];
extern "C" float DAT_1418350a8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1418350ac;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void BSXAudio2GameSound_SetSpeakerLevelPair(BSXAudio2Audio* g, BSXAudio2GameSound* voice, void* data);  // 140cd7ad0
namespace {
typedef void (*SetOutputMatrixFn)(void* voice, void* dest, unsigned srcCh, unsigned dstCh, const void* matrix, unsigned opSet);

__forceinline void SetMatrix(char* voice, void* dest, unsigned srcCh, unsigned dstCh, const void* matrix) {
    ((SetOutputMatrixFn)(*(const IXAudio2Voice_vtbl**)voice)->SetOutputMatrix)(voice, dest, srcCh, dstCh, matrix, 0);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" void BSAudioManager_FadeTo(int* audioManager /* src: GUESS (medium) */, int eventParam /* src: GUESS (low) */, unsigned short volumeParam /* src: GUESS (low) */, unsigned short fadeParam /* src: GUESS (low) */, unsigned priorityParam /* src: GUESS (low) */);  // 140ccb9a0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct BaseSound {
    __forceinline ~BaseSound() {
        BSGameSound_dtor_d57b0((BSGameSound*)this);
    }
};

struct SmartPtrMember {
    RefObj* p;
    __forceinline ~SmartPtrMember() {
        RefObj* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

struct GameSound : BaseSound {
    char pad_00[0xc8];
    void* vtbl_c8;
    SmartPtrMember sp_d0;
    char pad_d8[0x50];
    void* field_128;
    void* field_130;
    char pad_138[0xd8];
    char* arr_210[2];

    __forceinline ~GameSound() {
        *reinterpret_cast<void**>(this) = vtbl_141a21110;
        vtbl_c8 = vtbl_141a211e0;

        unsigned* tagPtr = &core1_tlsAllocTag;
        unsigned oldTag = *tagPtr;
        *tagPtr = 0x2c;

        --(*(volatile long*)&g_BSXAudio2GameSound_count);

        void* v6 = field_128;
        if (v6) {
            BSXAudio2Audio_ReleaseSourceVoice((BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation, (BSXAudio2GameSound*)v6);
            field_128 = nullptr;
        }

        RefObj* v7 = sp_d0.p;
        if (v7) {
            sp_d0.p = nullptr;
            refs::Release((refs::CountedObject*)v7);
        }

        void* v8 = field_130;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(v8, false);

        for (int i = 0; i < 2; ++i) {
            if (arr_210[i]) {
                BSXAudio2_FreeBlock(arr_210[i]);
            }
        }

        *tagPtr = oldTag;
    }
};

}

// sub_140cd8e00  name: BSXAudio2GameSound::BSXAudio2GameSound  // src: FO4_PDB (BSXAudio2GameSound::BSXAudio2GameSound, callerprop (fixpoint) sim 0.74)
// sub_140cd8e00: BSXAudio2GameSound constructor (base ctor sub_140cd56b0(this, a2), vtables at +0 and +0xC8, default
// 6-entry level table at +0xE0 (inline at +0xEC), two level vectors at +0x168/+0x1B0, misc defaults).  Runs with the
// thread alloc tag set to 0x2C and bumps the global sound counter DAT_143273b08.
BSXAudio2GameSound* BSXAudio2GameSound::Construct_140cd8e00(unsigned* ctorParam /* src: GUESS (low) */) {
    SKD_FN(140cd8e00);
    this->Construct(ctorParam);  // src: GUESS (low)
    (*(void**)this) = vtbl_141a21110;
    this->__vftable_IXAudio2VoiceCallback_ = vtbl_141a211e0;
    this->src = nullptr;
    *(unsigned long long*)&this->buffersSubmitted = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    this->lastUpdateTime = 0xFFFFFFFFu;
    *(unsigned long long*)&this->samplesPlayed = 0;
    this->sourceVoice = nullptr;
    this->dataOffset = 0;
    ++g_BSXAudio2GameSound_count;
    unsigned oldTag /* src: GUESS (medium) */ = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x2C;
    ((Struct_140cd8e00_this*)this)->curvePointCount = 6;
    *(char**)&this->volumeCurve = (char*)this->curvePoints;
    // inline 6-entry level/curve table at +0xEC
    Struct_140cd8e00_curvePoints* curvePoints /* src: GUESS (medium) */ = (Struct_140cd8e00_curvePoints*)this->curvePoints;
    curvePoints->firstDistance = 0;
    curvePoints->firstSetting = 0x3F800000;
    curvePoints->secondDistance = 0x3E4CCCCD;
    curvePoints->secondSetting = 0x3F4CCCCD;
    curvePoints->unk10 = 0x3ECCCCCD;
    curvePoints->thirdSetting = 0x3F19999A;
    curvePoints->unk18 = 0x3F19999A;
    curvePoints->unk1C = 0x3ECCCCCD;
    curvePoints->unk20 = 0x3F4CCCCD;
    curvePoints->unk24 = 0x3E4CCCCD;
    curvePoints->unk28 = 0x3F800000;
    curvePoints->unk2C = 0;
    memset(&this->emitter, 0, 0x80);
    this->emitter.pVolumeCurve = &this->volumeCurve;
    this->emitter.pChannelAzimuths = BSXAudio2GameSound_EmitterAzimuths;
    this->emitter.pLFECurve = nullptr;
    this->emitter.pLPFDirectCurve = nullptr;
    this->emitter.pLPFReverbCurve = nullptr;
    this->emitter.pReverbCurve = nullptr;
    this->emitter.CurveDistanceScalar = 1.0f;
    this->emitter.DopplerScalar = 1.0f;
    ((Struct_140cd8e00_this*)this)->unk170 = 0;
    ((Struct_140cd8e00_this*)this)->unk178 = 0x3F800000ULL;
    ((Struct_140cd8e00_this*)this)->unk180 = 0x3F800000ULL;
    ((Struct_140cd8e00_this*)this)->unk188 = 0;
    ((Struct_140cd8e00_this*)this)->unk190 = 0;
    ((Struct_140cd8e00_this*)this)->unk198 = 0;
    // cone block at +0x1E8, pointer stored into the level vector at +0x168
    clib::X3DAUDIO_CONE* coneData /* src: GUESS (low) */ = (clib::X3DAUDIO_CONE*)&this->cone;
    (*(unsigned long long*)&coneData->InnerAngle) = 0;
    (*(unsigned long long*)&coneData->InnerVolume) = 0;
    (*(unsigned long long*)&coneData->InnerLPF) = 0;
    (*(unsigned long long*)&coneData->InnerReverb) = 0;
    *(char**)&this->emitter.pCone = (char*)coneData;
    *(unsigned int*)&(*(unsigned long long*)&coneData->InnerVolume) = 0x3F800000;
    ((Struct_140cd8e00_coneData_2*)coneData)->outerVolume = 0x3F800000;
    *(unsigned int*)&(*(unsigned long long*)&coneData->InnerLPF) = 0x3F800000;
    ((Struct_140cd8e00_coneData_2*)coneData)->outerLpf = 0x3F800000;
    *(unsigned int*)&(*(unsigned long long*)&coneData->InnerReverb) = 0x3F800000;
    ((Struct_140cd8e00_coneData_2*)coneData)->outerReverb = 0x3F800000;
    this->emitter.InnerRadius = 69.99f;
    this->emitter.InnerRadiusAngle = 3.1415927f;
    *(unsigned long long*)&this->emitter.ChannelCount = 1;
    this->dspSettings.pDelayTimes = nullptr;
    *(unsigned long long*)&this->dspSettings.SrcChannelCount = 0;
    *(unsigned long long*)&this->dspSettings.LPFDirectCoefficient = 0;
    *(unsigned long long*)&this->dspSettings.ReverbLevel = 0;
    *(unsigned long long*)&this->dspSettings.EmitterToListenerAngle = 0;
    *(unsigned long long*)&this->dspSettings.EmitterVelocityComponent = 0;
    this->distanceAttenuation = 0x2710;
    this->dspSettings.pMatrixCoefficients = nullptr;
    this->buffersQueued = 0;
    this->buffersSubmitted = 0;
    this->lastUpdateTime = 0;
    this->streamPackets[0] = nullptr;
    this->streamPackets[1] = nullptr;
    core1_tlsAllocTag = oldTag;
    return this;  // src: GUESS (low)
}

// sub_140cd90c0  name: BSXAudio2GameSound::~BSXAudio2GameSound  // src: FO4_PDB (BSXAudio2GameSound::~BSXAudio2GameSound, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSXAudio2GameSound destructor body: vtable reset, TLS-tag scope, member releases, tail-call base dtor.
void BSXAudio2GameSound::Destruct() {
    SKD_FN(140cd90c0);
    BSXAudio2GameSound* voice = this;
    Frame f;
    ((QW*)voice)[0] = (QW)BSXAudio2GameSound_vftable;
    ((QW*)voice)[0x19] = (QW)BSXAudio2GameSound_vftable_IXAudio2VoiceCallback;
    ModuleTlsBlock** tlsarr = (ModuleTlsBlock**)__readgsqword(0x58);
    int* tag = (int*)&tlsarr[g_tls_index]->memContext;
    int saved = *tag;
    *tag = 0x2c;
    --g_BSXAudio2GameSound_count;
    BSXAudio2GameSound* p = voice->sourceVoice;
    if (p) {
        BSXAudio2Audio_ReleaseSourceVoice((BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation, p);
        voice->sourceVoice = 0;
    }
    Struct_140cd90c0_o* o = (Struct_140cd90c0_o*)voice->src;
    if (o) {
        voice->src = 0;
        if (_InterlockedExchangeAdd((volatile long*)&o->refCount, -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
    Opaque_140cd90c0_q* q = (Opaque_140cd90c0_q*)voice->dspSettings.pMatrixCoefficients;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(q, false);
    QW* packetSlot = (QW*)&voice->streamPackets[0];
    int n = 2;
    do {
        if (*packetSlot)
            BSXAudio2_FreeBlock((char*)*packetSlot);
        ++packetSlot;
        --n;
    } while (n);
    *tag = saved;
    Struct_140cd90c0_o2* srcRef = (Struct_140cd90c0_o2*)voice->src;
    if (srcRef && _InterlockedExchangeAdd((volatile long*)&srcRef->refCount, -1) == 1)
        ((PolymorphicObject*)srcRef)->DeletingDtor(1);
    voice->BSGameSound::Destruct();
}

// sub_140cd9220  name: BSXAudio2GameSound::SyncOpen  // src: COMMONLIB (vtable slot 0x6: bool SyncOpen() override)
// sub_140cd9220: TLS-tagged state update on an object with a refcounted sub-object at +0xD0; then sub_140cd53d0.
unsigned long long BSXAudio2GameSound::SyncOpen_140cd9220() {
    SKD_FN(140cd9220);
    unsigned long long idx = g_tls_index;  // src: GUESS (medium) (TLS slot index)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + idx * 8);  // src: GUESS (medium) (per-thread TLS block)
    TagScope tag((int*)&tls->memContext, 0x2C);  // src: GUESS (low) (restores the tag slot on exit)
    unsigned char playFlag = 0;  // src: GUESS (low) (passed as 'on' to sub_140cd53d0)
    this->flags |= 0x1000u;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSXAudio2DataSrc* newSrc = (BSXAudio2DataSrc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, 0);  // src: GUESS (medium) (new data source from MemoryManager)
    if (newSrc)
        newSrc = newSrc->Construct();
    BSXAudio2DataSrc* oldSrc = this->src;  // src: GUESS (low)
    if (newSrc != (void*)oldSrc) {
        if (newSrc)
            _InterlockedIncrement((volatile long*)&newSrc->_refCount);
        this->src = newSrc;
        // Release the old source; free it when this was the last reference.
        if (oldSrc && _InterlockedExchangeAdd((volatile long*)(&oldSrc->_refCount), -1) == 1)
            ((void (*)(void*, int))(*(BSXAudio2DataSrc_vtbl**)(oldSrc))->__vecDelDtor)(oldSrc, 1);
    }
    if (BSXAudio2DataSrc_DoQueuedSyncOpen(this->src, &this->resourceID)) {
        playFlag = 1;
        BSXAudio2DataSrc* dataSrc = this->src;  // src: GUESS (low)
        this->audioBytes = dataSrc->audioBytes;
        if ((dataSrc->flags & 0x2000000u) != 0)
            this->soundType |= 0x80u;
    } else if (byte_1420cc908) {
        Struct_140cd9220_q* q = (Struct_140cd9220_q*)BSFixedString_QEmptyString();  // src: GUESS (low) (static string lookup for the log message)
        DebugPrint_Stripped_c9850(0x14, str_UnableToOpenAudioFileS, q->text);
    }
    return BSGameSound_OpenResult(this, playFlag);
}

// sub_140cd9380  name: BSXAudio2GameSound::StartAsyncOpen  // src: COMMONLIB (vtable slot 0x7: bool StartAsyncOpen() override)
unsigned int BSXAudio2GameSound::StartAsyncOpen_140cd9380() {
    SKD_FN(140cd9380);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) (per-thread block from gs:0x58)
    TagScope_140cd9380 tag((int*)&tls->memContext);  // src: GUESS (medium) (scoped tag written at TLS+0x768)
    unsigned char linked = 0;  // src: GUESS (medium) (return flag, set when handle is linked)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    BSXAudio2DataSrc* newSrc = (BSXAudio2DataSrc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, false);  // src: GUESS (medium) (new handle for +0xD0)
    if (newSrc)
        newSrc = newSrc->Construct();

    BSXAudio2DataSrc* oldSrc = this->src;  // src: GUESS (medium) (previous handle at +0xD0)
    if ((void*)newSrc != (void*)oldSrc) {
        if (newSrc)
            _InterlockedIncrement((volatile long*)&newSrc->_refCount);
        this->src = newSrc;
        if (oldSrc && _InterlockedExchangeAdd((volatile long*)&oldSrc->_refCount, -1) == 1)
            ((PolymorphicObject*)oldSrc)->DeletingDtor(1);
    }

    BSXAudio2DataSrc* curSrc = this->src;  // src: GUESS (medium) (handle after refresh)
    if (curSrc && BSXAudio2DataSrc_DoStartAsyncOpen(curSrc, &this->resourceID)) {
        this->flags |= 0x41000u;
        linked = 1;
    } else {
        if ((byte_1420cc908)) {
            u64* payload = (u64*)((void* (*)(void* self))BSFixedString_QEmptyString)(this);  // src: GUESS (low) (debug log payload pointer)
            ((void (*)(unsigned int, const char* fmt, unsigned long long v))DebugPrint_Stripped_c9850)(0x14, str_UnableToTriggerAsyncReadS, *payload);
        }
        BSGameSound_OpenResult(this, 0);
    }
    return (unsigned int)(unsigned char)(linked);
}

// sub_140cd94c0  name: BSXAudio2GameSound::TestAsyncOpenReady  // src: COMMONLIB (vtable slot 0x8: bool TestAsyncOpenReady() override)
bool BSXAudio2GameSound::TestAsyncOpenReady() {
    SKD_FN(140cd94c0);
    BSXAudio2DataSrc* src = this->src;
    if (!src)
        return 0;
    BSResource__AsyncStream* asyncRequest = src->stream;  // src: GUESS (low)
    int status = 1;  // src: GUESS (medium)
    if (asyncRequest) {
        char outByte;  // src: GUESS (low)
        status = ((int (*)(void*, char*, unsigned long long))(*(BSResource__AsyncStream_vtbl**)asyncRequest)->DoWait)(asyncRequest, &outByte, 0);
    }
    return status == 0;  // src: GUESS (low)
}

// sub_140cd9510  name: BSXAudio2GameSound::FinishAsyncOpen  // src: COMMONLIB (vtable slot 0x9: bool FinishAsyncOpen() override)
// sub_140cd9510: BSXAudio2GameSound flag refresh from the source object at +0xD0, under alloc tag 0x2C.
unsigned long long BSXAudio2GameSound::FinishAsyncOpen_140cd9510() {
    SKD_FN(140cd9510);
    TagScope_140cd9510 allocTagScope(0x2C);  // src: GUESS (medium) scoped alloc tag for the call
    unsigned char on = 0;  // src: GUESS (medium) set when the source is accepted
    BSXAudio2DataSrc* src = this->src;  // src: GUESS (medium) source object from +0xD0
    if (src && BSXAudio2DataSrc_DoFinishAsyncOpen((char*)src)) {
        this->flags &= 0xFFFBEFFFu;
        on = 1;
        src = this->src;
        this->audioBytes = src->audioBytes;
        if (src->flags & 0x2000000u)
            this->soundType |= 0x80u;
    } else if (bShowMissingAudioWarnings_MESSAGES) {
        // error report: fetch the name slot for the failure message
        Struct_140cd9220_q* nameSlot = (Struct_140cd9220_q*)((void** (*)(void* self))BSFixedString_QEmptyString)(this);  // src: GUESS (low) error-report helper result
        ((long long (*)(unsigned int, const char*, unsigned long long))DebugPrint_Stripped_c9850)(0x14, str_UnableToOpenAudioFileS, (unsigned long long)nameSlot->text);
    }
    return BSGameSound_OpenResult(this, on);
}

// sub_140cd95f0  name: BSXAudio2GameSound::HandleExternalOpen  // src: COMMONLIB (vtable slot 0xa: bool HandleExternalOpen() override)
// sub_140cd95f0: TLS-tagged init/attach routine; swaps a refcounted object at a1+0xd0 and logs on failure.
unsigned long long BSXAudio2GameSound::HandleExternalOpen_140cd95f0() {
    SKD_FN(140cd95f0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + tlsIndex);  // src: GUESS (medium)
    TagScope tag((int*)&tlsBase->memContext, 0x2C);

    unsigned char loaded = 0;  // src: GUESS (medium)
    BSXAudio2DataSrc* newSrc = 0;  // src: GUESS (medium) [retyped newSrc -> BSXAudio2DataSrc: GUESS (confidence: medium), read off the code]
    unsigned long long sourceInfo = 0;  // src: GUESS (medium)
    int openResult;  // src: GUESS (medium)
    char* logObj;  // src: GUESS (low)
    const char* logFmt;  // src: GUESS (low)

    LipSynchAnimDB__LipAudioInterface* requestHandle = (LipSynchAnimDB__LipAudioInterface*)((Struct_140cd95f0_BSAudioManager_GetSingleton_ca610*)(BSAudioManager_GetSingleton_ca610()))->lipAudioInterface;  // src: GUESS (low) [retyped requestHandle -> LipSynchAnimDB__LipAudioInterface: GUESS (confidence: medium), read off the code]
    if (requestHandle) {
        openResult = requestHandle->Request((BSResource__ID*)&this->resourceID, &sourceInfo);
        if (!openResult) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            BSXAudio2DataSrc* mmBlock = (BSXAudio2DataSrc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, false);  // src: GUESS (low)
            if (mmBlock)
                newSrc = mmBlock->Construct();
            BSXAudio2DataSrc* oldSrc = this->src;  // src: GUESS (medium)
            if (newSrc != oldSrc) {
                if (newSrc)
                    _InterlockedIncrement((volatile long*)&newSrc->_refCount);
                this->src = newSrc;
                if (oldSrc && _InterlockedExchangeAdd((volatile long*)&oldSrc->_refCount, -1) == 1)
                    oldSrc->__vecDelDtor(1);
            }
            if (BSXAudio2DataSrc_InitWithExternalData(this->src, sourceInfo)) {
                this->flags &= 0xFFFBEFFFu;
                loaded = 1;
                this->audioBytes = this->src->audioBytes;
            }
        }
        if ((bShowMissingAudioWarnings_MESSAGES) && !loaded && openResult != 6) {
            logObj = (char*)((void* (*)(char* self))BSFixedString_QEmptyString)((char*)this);
            logFmt = str_UnableToOpenAudioFileS;
            goto LABEL_20;
        }
    } else if ((bShowMissingAudioWarnings_MESSAGES)) {
        logObj = (char*)((void* (*)(char* self))BSFixedString_QEmptyString)((char*)this);
        logFmt = str_UnableToOpenAudioFileSBecause;
    LABEL_20:
        ((void (*)(int ecx, const char* fmt, void* r8))DebugPrint_Stripped_c9850)(0x14, logFmt, *(void**)logObj);
    }

    unsigned long long ret = BSGameSound_OpenResult(this, loaded);  // src: GUESS (low)
    return ret;  // src: GUESS (low)
}

// sub_140cd9790  name: BSXAudio2GameSound::Prepare  // src: COMMONLIB (vtable slot 0xb: bool Prepare() override)
// Allocates channel buffer array and creates the underlying hardware source voice.
unsigned int BSXAudio2GameSound::Prepare_140cd9790() {
    SKD_FN(140cd9790);
    TagScope_140cd9790 scope(0x2C);  // src: GUESS (medium) RAII tag restore
    unsigned char ok = 0;  // src: GUESS (medium) success flag returned in al
    BSXAudio2GameSound* res = (BSXAudio2GameSound*)(this->src);  // src: GUESS (medium) raw data source bytes
    unsigned int dataSize = BSXAudio2DataSrc_GetTotalSamples((BSXAudio2DataSrc*)res);  // src: GUESS (low) size read from source
    this->durationMilliseconds = BSXAudio2DataSrc_SamplesToMilliseconds((BSXAudio2DataSrc*)res, dataSize);

    unsigned int ch = this->src->format.unk02;  // src: GUESS (medium) source channel count
    this->dspSettings.SrcChannelCount = ch;
    unsigned int outCh = ((BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation)->speakerChannels;  // src: GUESS (medium) destination channel count
    this->dspSettings.DstChannelCount = outCh;

    this->dspSettings.pMatrixCoefficients = new FloatElem[ch * outCh];
    this->emitter.ChannelCount = this->dspSettings.SrcChannelCount;

    BSXAudio2DataSrc* r = this->src;  // src: GUESS (low) source bytes, reused for flag tests
    Struct_140cd9790_base* base = (Struct_140cd9790_base*)(((r->flags >> 25) & 1) ? (char*)this : nullptr);  // src: GUESS (low) owner pointer when flag set
    char* extra = base ? (char*)&base->unkC8 : nullptr;  // src: GUESS (low) optional extra argument
    bool flag = ((this->soundType >> 5) & 1) != 0;  // src: GUESS (medium) soundType bit 5

    void* voice = BSXAudio2Audio_GetCompatableSourceVoice(((BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation), (char*)&r->format, (char*)&this->requests, extra, flag);  // src: GUESS (medium) created hardware source voice (BSXAudio2Audio::CreateSourceVoice)
    *(void**)&this->sourceVoice = voice;
    if (voice) {
        if ((this->src->flags >> 25) & 1) {
            unsigned long long** dst = (unsigned long long**)&this->streamPackets[0];  // src: GUESS (medium) streamPackets cursor
            u64 count = 2;  // src: GUESS (high) streamPackets array length
            do {
                *dst++ = BSXAudio2_AllocateBlock();  // BSXAudio2::AllocateBlock
                --count;
            } while (count);
        }
        (*(const BSXAudio2GameSound_vtbl**)(this))->OutputModelChangedImpl(this);
        this->flags |= 0x900u;
        ok = 1;
    } else {
        BSGameSound_OpenResult(this, 0);
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_140cd9940  name: BSXAudio2GameSound::Copy  // src: COMMONLIB (vtable slot 0xc: void Copy(BSGameSound* a_other, bool a_update) override)
// Copies voice configuration and resource reference from a source voice instance.
void BSXAudio2GameSound::Copy(BSGameSound* other__p, bool reinit /* src: GUESS (medium) */) {
    SKD_FN(140cd9940);
    BSXAudio2GameSound* other = (BSXAudio2GameSound*)other__p;
    TagScope_140cd9940 scope(0x2C);  // src: GUESS (low)
    BSGameSound_Copy((char*)this, (char*)other, true);
    this->sourceVoice = nullptr;
    ((Struct_140cd9940_this*)this)->curvePointCount = ((Struct_140cd9940_this*)other)->curvePointCount;

    size_t copySize = (size_t)(((Struct_140cd9940_this*)other)->curvePointCount) << 3;  // src: GUESS (medium)
    char* arrField = (char*)&this->volumeCurve;  // src: GUESS (medium)
    crt_memcpy_s_0c240(*(void**)arrField, copySize, *(const void**)&other->volumeCurve, copySize);
    this->emitter.pVolumeCurve = arrField;

    this->emitter.CurveDistanceScalar = other->emitter.CurveDistanceScalar;
    this->emitter.DopplerScalar = other->emitter.DopplerScalar;
    this->emitter.InnerRadius = other->emitter.InnerRadius;
    this->emitter.InnerRadiusAngle = other->emitter.InnerRadiusAngle;
    this->emitter.ChannelCount = other->emitter.ChannelCount;
    this->emitter.ChannelRadius = other->emitter.ChannelRadius;
    this->emitter.pChannelAzimuths = BSXAudio2GameSound_EmitterAzimuths;

    // the 0x38-byte X3DAUDIO_DSP_SETTINGS block at +0x130 (retail: three movups + one movsd). Not a struct of __m128i: its
    // sizeof rounds up to 0x40, and the extra 8 bytes are +0x168 -- the emitter's cone pointer, which then pointed into the
    // SOURCE sound and dangled once that was freed (X3DAudio read freed memory; caught by BOOT_GUARDHEAP, 2026-11-07)
    memcpy(&this->dspSettings, &other->dspSettings, 0x38);
    this->dspSettings.pMatrixCoefficients = nullptr;

    Struct_140cd9940_newRes* newRes = (Struct_140cd9940_newRes*)*(char**)&other->src;  // src: GUESS (medium)
    BSXAudio2DataSrc* oldRes = this->src;  // src: GUESS (medium)
    if ((char*)newRes != (char*)oldRes) {
        if (newRes) {
            _InterlockedIncrement((volatile long*)&newRes->refCount);
        }
        *(char**)&this->src = (char*)newRes;
        if (oldRes) {
            if (_InterlockedExchangeAdd((volatile long*)(int*)&oldRes->_refCount, -1) == 1) {
                ((PolymorphicObject*)oldRes)->DeletingDtor(1);
            }
        }
    }

    BSXAudio2DataSrc* curRes = this->src;  // src: GUESS (medium)
    if (curRes) {
        unsigned int flags = curRes->flags;  // src: GUESS (medium)
        if (!((flags >> 27) & 1) && (flags & 0x3000000u) != 0) {
            this->buffersQueued = 0;
            unsigned int st;  // src: GUESS (medium)
            if (reinit) {
                this->Prepare();
                this->UpdateEmitterPosition();
                this->SetSoundFinished(false);
                st = this->flags & 0xFFFFDDFFu;
            } else {
                st = this->flags;
            }
            this->flags = st | 0x101u;
        }
    }
}

namespace emitter_update {

enum : unsigned int { kIsValidBeam = 1 << 15,
                      kPositionSet = 1 << 20 };  // flags; src: COMMONLIB
enum : unsigned int { kAtListener = 1 << 10,
                      kBeam = 1 << 14 };  // soundType; src: GUESS (medium)

struct Point {
    float x, y, z;
};
__forceinline Point operator-(const Point& a, const Point& b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
__forceinline float Dot(const Point& a, const Point& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
__forceinline float Length(const Point& v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(Dot(v, v)))); }

__forceinline Point NearestOnBeam(const Point& start, const Point& end, const Point& listener) {
    const Point beam = end - start;
    const float along = Dot(listener - start, beam);
    if (!(along > 0.0f))
        return start;
    const float squaredLength = Dot(beam, beam);
    if (!(squaredLength > along))
        return end;
    const float part = along / squaredLength;
    return {beam.x * part + start.x, beam.y * part + start.y, beam.z * part + start.z};
}

// The volume falls along a curve of five points from the closest to the farthest distance.
__forceinline float VolumeAt(const BSXAudio2GameSound* sound, float distance, float closest, float farthest) {
    const float kAlmostSilent = 0.0000099999997f;
    const float length = farthest - closest;
    const float quarter = length * 0.25f + closest, half = length * 0.5f + closest, threeQuarters = length * 0.75f + closest;
    if (!(distance < farthest))
        return kAlmostSilent;
    const auto between = [sound, distance](int point, float from, float to) {
        const float first = sound->curvePoints[point].DSPSetting, second = sound->curvePoints[point + 1].DSPSetting;
        return (distance - from) / (to - from) * (second - first) + first;
    };
    if (distance > threeQuarters && farthest - threeQuarters > 0.0f)
        return between(4, threeQuarters, farthest);
    if (distance > half && threeQuarters - half > 0.0f)
        return between(3, half, threeQuarters);
    if (distance > quarter && half - quarter > 0.0f)
        return between(2, quarter, half);
    if (distance > closest && quarter - closest > 0.0f)
        return between(1, closest, quarter);
    return 1.0f;
}

// Which speakers it comes from, how much of it echoes, and how muffled it is
__forceinline void SetOutput(BSXAudio2GameSound* sound) {
    // src: the Windows SDK (X3DAUDIO_CALCULATE_...)
    const unsigned int kMatrix = 1, kLowPassDirect = 4, kLowPassReverb = 8, kReverb = 0x10, kDoppler = 0x20;
    const BSXAudio2Audio* const audio = (const BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation;
    typedef void (*SetOutputMatrix)(void* voice, void* destination, unsigned int numSource, unsigned int numDestination, const void* levels,
                                    unsigned int operation);
    typedef void (*SetOutputFilter)(void* voice, void* destination, const void* filter, unsigned int operation);
    X3DAudioCalculate(audio->X3DAudioHandle, BSXAudio2GameSound_pXAudioListener, &sound->emitter, kMatrix | kLowPassDirect | kLowPassReverb | kReverb | kDoppler,
                      &sound->dspSettings);
    void* const voice = sound->sourceVoice;
    const IXAudio2SourceVoice_vtbl* const methods = *(const IXAudio2SourceVoice_vtbl* const*)voice;
    ((SetOutputMatrix)(*(const IXAudio2Voice_vtbl**)voice)->SetOutputMatrix)(voice, audio->masteringVoice, sound->dspSettings.SrcChannelCount, sound->dspSettings.DstChannelCount,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                             sound->dspSettings.pMatrixCoefficients, 0);
    if (GetGlobal_d7620()) {
        const __m128 levels = _mm_set1_ps(sound->outputModel->DoGetReverbSendLevel() * sound->dspSettings.ReverbLevel);
        const unsigned int numChannels = sound->src->format.unk02;
        ((SetOutputMatrix)methods->SetOutputMatrix)(voice, (void*)GetGlobal_d7620(), numChannels, 2, &levels, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    struct {
        unsigned int type;
        float frequency;
        float oneOverQ;
    } lowPass;  // XAUDIO2_FILTER_PARAMETERS
    const float sine = sinf(sound->dspSettings.LPFDirectCoefficient * 0.52359879f);  // pi / 6
    lowPass.type = 0;
    lowPass.frequency = sine + sine;
    lowPass.oneOverQ = 1.0f;
    ((SetOutputFilter)methods->SetOutputFilterParameters)(voice, audio->masteringVoice, &lowPass, 0);  // class: GUESS (confidence: medium) (read, not recorded)
}

}  // namespace emitter_update

// sub_140cd9b60  name: BSXAudio2GameSound::UpdateEmitterPosition  // src: COMMONLIB (vtable slot 0xd: void UpdateEmitterPosition() override)
// How loud the sound is from here and from which side it comes. A beam (a spell, for one) sounds from its point that is nearest to the listener.
// locals: src: GUESS (confidence: high) (named from their use)
void BSXAudio2GameSound::UpdateEmitterPosition() {
    SKD_FN(140cd9b60);
    using namespace emitter_update;
    if (!this->Is3DSound() && !this->Is2DRadiusSound()) return;
    if (!this->sourceVoice || !(this->flags & kPositionSet)) return;
    const Point listener = *(const Point*)((Struct_140cd9b60_DAT_143273b30*)BSXAudio2GameSound_pXAudioListener)->position;  // X3DAUDIO_LISTENER::Position
    Point& position = *(Point*)this->emitter.Position;
    const Point start = position;
    Point nearest = start;
    if (this->soundType & kBeam && this->flags & kIsValidBeam) {
        const Point end = {this->beamEnd.x, this->beamEnd.z, this->beamEnd.y};
        nearest = NearestOnBeam(start, end, listener);
        position = nearest;
    } else if (this->soundType & kAtListener) {
        position = listener;
    }
    const float distance = Length(nearest - listener);
    this->listenerDistance = distance;

    if (this->Is3DSound() && this->dspSettings.pMatrixCoefficients) {
        const unsigned short kSilence = 10000;
        const bool isInReach = distance < this->maxDistance;
        this->distanceAttenuation = isInReach ? 0 : kSilence;
        BSGameSound_SetVolume((float*)this, this->volume);
        if (isInReach) SetOutput(this);
    } else if (this->Is2DRadiusSound()) {
        const float farthest = this->maxDistance, closest = this->minDistance;
        if (fabsf(farthest - closest) > 1.0f) {
            const float volume = VolumeAt(this, distance, closest, farthest);
            const float decibels = volume == 0.0f ? kFloat_NegMax : log10f(volume) * 20.0f;
            this->distanceAttenuation = sub_140cd48a0(fabsf(decibels));
            BSGameSound_SetVolume((float*)this, this->volume);
        }
    }
    position = start;
    BSGameSound_SetVolume((float*)this, this->volume);
}

// sub_140cda120  name: BSXAudio2GameSound::Update  // src: COMMONLIB (vtable slot 0xe: bool Update() override)
// sub_140cda120: tick-throttled per-frame update on object self; returns sub_140cd5af0(self) result.
unsigned int BSXAudio2GameSound::Update_140cda120() {
    SKD_FN(140cda120);
    char baseResult = this->BSGameSound::Update();  // src: GUESS (medium) (value returned to caller as al)
    unsigned long tick = GetTickCount();  // src: GUESS (high) (current tick count)
    if (tick - (unsigned long)this->lastUpdateTime >= 0x42) {
        this->lastUpdateTime = tick;
        this->UpdateEmitterPosition();  // vtbl slot 0x0D
        BSXAudio2GameSound* voice = this->sourceVoice;  // src: GUESS (medium) (IXAudio2SourceVoice*)
        alignas(8) unsigned char voiceState[0x18];  // src: GUESS (high) (XAUDIO2_VOICE_STATE buffer; GetState writes 0x14 bytes)
        ((void (*)(void*, void*))(*(IXAudio2SourceVoice_vtbl**)voice)->GetState)(voice, voiceState);
        BSXAudio2DataSrc* srcRaw = this->src;  // src: GUESS (medium) (source data object)
        unsigned int queuedNow = ((Struct_140cda120_voiceState*)voiceState)->buffersQueued;  // src: GUESS (high) (BuffersQueued field)
        this->buffersQueued = queuedNow;
        if (srcRaw && !((srcRaw->flags >> 25) & 1)) {
            unsigned int f = this->flags;  // src: GUESS (high) (flags word snapshot)
            if (((f >> 5) & 1) && (unsigned short)queuedNow == 0) {
                this->playbackPosition = 0;
                this->flags = f & 0xfff7ffdfu;
            }
        }
    }
    BSXAudio2DataSrc* d = this->src;  // src: GUESS (high) (source data object)
    if (d && ((d->flags >> 25) & 1)) {
        if ((this->flags >> 1) & 1) {
            if (*(unsigned short*)*(char**)&d->riffDataFormatData == 0x161 && this->tickCount == 0) {
                unsigned int offsetNow = this->dataOffset;  // src: GUESS (medium) (current data offset)
                if (offsetNow < d->sourceBytes) {
                    unsigned short idx = this->packetIndex;  // src: GUESS (high) (packet index)
                    Struct_140cda120_entry* entry = (Struct_140cda120_entry*)*ARRAY_ELEMENT(char*, this->streamPackets, idx);  // src: GUESS (medium) (streamPackets[idx])
                    entry->offset = offsetNow;
                    if (BSXAudio2DataSrc_StartReadFromStream(this->src, entry)) {
                        unsigned long t = GetTickCount();  // src: GUESS (medium) (new unkAC timestamp)
                        this->flags &= 0xfffffffdu;
                        this->tickCount = t;
                        return (unsigned int)(unsigned char)(baseResult);
                    }
                    if (this->buffersQueued == 0) {
                        this->SetSoundFinished(true);  // vtbl slot 0x03
                        return (unsigned int)(unsigned char)(baseResult);
                    }
                }
            }
        } else {
            if (this->tickCount && BSXAudio2DataSrc_TestReadFromStream(d)) {
                unsigned short idx = this->packetIndex;  // src: GUESS (high) (packet index)
                char* entry = *ARRAY_ELEMENT(char*, this->streamPackets, idx);  // src: GUESS (medium) (streamPackets[idx])
                this->packetIndex = (idx - 1) & 1;
                unsigned int add = *(unsigned int*)entry;  // src: GUESS (medium) (packet byte count)
                this->dataOffset += add;
                this->SubmitStreamPacket(entry);
                this->tickCount = 0;
            }
        }
    }
    return (unsigned int)(unsigned char)(baseResult);
}

// sub_140cda2e0  name: BSXAudio2GameSound::SetEmitterPositionImpl  // src: COMMONLIB (vtable slot 0xf: void SetEmitterPositionImpl(const NiPoint3& a_position) override)
// Updates an object's position/flag state from a float3 input and recomputes its distance (sqrt) to a point from sub_140cccf30.
long long BSXAudio2GameSound::SetEmitterPositionImpl(float* position /* src: GUESS (high) */) {
    SKD_FN(140cda2e0);
    unsigned tailWord;  // src: GUESS (low)
    if ((this->soundType & 0x400) != 0) {
        Struct_140cda2e0_soundGlobals* soundGlobals = (Struct_140cda2e0_soundGlobals*)BSXAudio2GameSound_pXAudioListener;  // src: GUESS (low)
        *(double*)&((Struct_140cda2e0_this*)this)->emitterX = soundGlobals->listenerPosition;
        tailWord = soundGlobals->tailWord;
    } else {
        ((Struct_140cda2e0_this*)this)->emitterX = *(unsigned*)position;
        ((Struct_140cda2e0_this*)this)->emitterZ = ((Struct_140cda2e0_position*)position)->z;
        tailWord = ((Struct_140cda2e0_position*)position)->y;
    }
    ((Struct_140cda2e0_this*)this)->emitterY = tailWord;
    unsigned long long manager = BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
    float* point = ((float* (*)(unsigned long long))(void*)BSAudioManager_GetListenerPosition)(manager);  // src: GUESS (medium)
    float dy = position[1] - point[1];
    float dz = position[2] - point[2];
    float dx = position[0] - point[0];
    float sum = dy * dy + dx * dx + dz * dz;
    this->listenerDistance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum)));
    unsigned flagBits = this->flags;  // src: GUESS (medium)
    long long shiftedFlags = flagBits >> 20;  // src: GUESS (low)
    if ((flagBits & 0x100000) == 0) {
        char* vt = *(char**)this;  // src: GUESS (medium)
        this->flags = flagBits | 0x100000;
        // slot 0x68 = vtbl index 0x0D (UpdateEmitterPosition); the raw cast keeps the call's returned value
        return ((long long (*)(void*))((const BSXAudio2GameSound_vtbl*)vt)->UpdateEmitterPosition)(this);
    }
    return shiftedFlags;  // src: GUESS (low)
}

// sub_140cda4c0  name: BSXAudio2GameSound::SetAttenuationCurve  // src: COMMONLIB (vtable slot 0x12: void SetAttenuationCurve(std::uint16_t a_val1, std::uint16_t a_val2, std::uint16_t a_val3, std::uint16_t a_val4, std::uint16_t a_val5) override)
// sub_140cda4c0: scales five uint16 parameters by 0.01f into float fields at +0xF0..+0x118
void BSXAudio2GameSound::SetAttenuationCurve(uint16_t val1 /* src: GUESS (high) */, uint16_t val2 /* src: GUESS (high) */, uint16_t val3 /* src: GUESS (high) */, uint16_t val4 /* src: GUESS (high) */, uint16_t val5 /* src: GUESS (high) */) {
    SKD_FN(140cda4c0);
    // Header has no members at +0xF0..+0x118, so the float block is addressed by index.
    BSXAudio2GameSound* fields = this;  // src: GUESS (low)
    float scale = (float)val1 * 0.01f;  // src: GUESS (medium)
    fields->curvePoints[1].DSPSetting = scale;
    fields->curvePoints[0].DSPSetting = scale;
    fields->curvePoints[2].DSPSetting = (float)val2 * 0.01f;
    fields->curvePoints[3].DSPSetting = (float)val3 * 0.01f;
    fields->curvePoints[4].DSPSetting = (float)val4 * 0.01f;
    fields->curvePoints[5].DSPSetting = (float)val5 * 0.01f;
}

// sub_140cda550  name: BSXAudio2GameSound::DoApplyFrequency  // src: COMMONLIB (vtable slot 0x13: void DoApplyFrequency() override)
// sub_140cda550: if obj=[a1+0x128] non-null, f=sub_140cd5cc0((BSXAudio2GameSound*)a1); return obj->vfunc[0xd0](obj, f, 0)
long long BSXAudio2GameSound::DoApplyFrequency_140cda550() {
    SKD_FN(140cda550);
    BSXAudio2GameSound* voice = this->sourceVoice;  // src: GUESS (medium) IXAudio2SourceVoice* from sourceVoice
    if (voice) {
        char* voiceVtbl = *(char**)voice;  // src: GUESS (medium) IXAudio2SourceVoice vtable pointer
        float frequencyRatio = this->ComputeFrequency();  // src: GUESS (low) scale returned by sub_140cd5cc0
        // slot 0xd0 is the IXAudio2SourceVoice call that applies the new frequency
        return ((long long (*)(void*, float, int))((IXAudio2SourceVoice_vtbl*)voiceVtbl)->SetFrequencyRatio)(this->sourceVoice, frequencyRatio, 0);
    }
    return 0;
}

// sub_140cda5a0  name: BSXAudio2GameSound::Seek  // src: COMMONLIB (vtable slot 0x14: void Seek(std::uint32_t a_milliseconds) override)
// sub_140cda5a0: guarded update of the 0x124 index field, then vtable calls and two follow-up helpers.
void BSXAudio2GameSound::Seek(long long milliseconds /* src: GUESS (medium) */) {
    SKD_FN(140cda5a0);
    uint32_t position;  // src: GUESS (medium) (converted seek offset, stored to playbackPosition)
    if (this->sourceVoice) {
        position = BSXAudio2DataSrc_MillisecondsToSamples(this->src, milliseconds);
        if (this->sourceVoice) {
            if (position < BSXAudio2DataSrc_GetTotalSamples(this->src)) {
                BSXAudio2DataSrc* dataSrc = this->src;  // src: GUESS (medium) (source feeding the packet index)
                this->playbackPosition = position;
                BSXAudio2DataSrc_AlignXMA2SeekSample(dataSrc, &this->playbackPosition);
                if (((int (*)(void*, int, int))(*(BSXAudio2GameSound_vtbl**)(this->sourceVoice))->Seek)(
                        this->sourceVoice, 0, 0) >= 0 &&
                    ((int (*)(void*))(*(BSXAudio2GameSound_vtbl**)(this->sourceVoice))->PauseImpl)(
                        this->sourceVoice) >= 0) {
                    this->InitialSubmit();
                    this->StartXAudio2Voice();
                }
            }
        }
    }
}

// sub_140cda650  name: BSXAudio2GameSound::SeekInSamples  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cda650: guarded index update at +0x124 with vcall validation, then two helper calls.
void BSXAudio2GameSound::SeekInSamples(unsigned int sampleOffset /* src: GUESS (medium) */) {
    SKD_FN(140cda650);
    if (this->sourceVoice) {
        if (sampleOffset < BSXAudio2DataSrc_GetTotalSamples(this->src)) {
            BSXAudio2DataSrc* src = this->src;
            this->playbackPosition = sampleOffset;
            // playbackPosition is passed by address to the data source (+0x124)
            BSXAudio2DataSrc_AlignXMA2SeekSample(src, &this->playbackPosition);
            IXAudio2SourceVoice27* voice = (IXAudio2SourceVoice27*)this->sourceVoice;  // src: GUESS (medium)
            if (voice->vtbl->Stop(voice, 0, 0) >= 0) {
                voice = (IXAudio2SourceVoice27*)this->sourceVoice;
                if (voice->vtbl->FlushSourceBuffers(voice) >= 0) {
                    this->InitialSubmit();
                    this->StartXAudio2Voice();
                }
            }
        }
    }
}

// sub_140cda6e0  name: BSXAudio2GameSound::GetCurrentPlaybackPosition  // src: COMMONLIB (vtable slot 0x4: std::uint32_t GetCurrentPlaybackPosition() const override)
// sub_140cda6e0: query via this->[0x128] vfunc+0xC8, then forward computed offset to sub_140cdc240
uint32_t BSXAudio2GameSound::GetCurrentPlaybackPosition() {
    SKD_FN(140cda6e0);
    Buf16 state;  // src: GUESS (medium) (XAUDIO2_VOICE_STATE scratch buffer)
    IXAudio2SourceVoice27* voice = (IXAudio2SourceVoice27*)this->sourceVoice;  // src: GUESS (high) (IXAudio2SourceVoice from sourceVoice)
    if (!voice)
        return 0;
    voice->vtbl->GetState(voice, state.voiceStateHead);
    return BSXAudio2DataSrc_SamplesToMilliseconds(this->src, state.samplesPlayedLo + (int)this->playbackPosition - (int)this->samplesPlayed);
}

// sub_140cdab70  name: BSXAudio2GameSound::PlayImpl  // src: COMMONLIB (vtable slot 0x15: void PlayImpl() override)
// sub_140cdab70: guarded post-init/state-update routine on a 0x128+-sized object (no EH frame).
void BSXAudio2GameSound::PlayImpl() {
    SKD_FN(140cdab70);  // src: GUESS (high)
    if (this->sourceVoice &&
        !this->IsSoundFinished()) {
        // Log once when the emitter/output path is active and the flag bit 0x14 is not yet set.
        if ((this->Is2DRadiusSound() || this->Is3DSound()) &&
            !test_bit(this->flags, 0x14)) {
            Struct_140cd9220_q* slot = (Struct_140cd9220_q*)((void* (*)(void* self))BSFixedString_QEmptyString)(this);  // src: GUESS (low)
            ((void (*)(unsigned int a1, const char* a2, ...))DebugPrint_Stripped_c9850)(0x14, str_SoundOutputSetToAttenuateOverDistanceButNo, slot->text);
        }
        if (this->buffersQueued == 0)
            this->InitialSubmit();
        if (this->soundType & 0x3000) {
            unsigned int curFlags = this->flags;  // src: GUESS (medium)
            if (test_bit(curFlags, 0x13) && !test_bit(curFlags, 0x6)) {
                this->flags = curFlags & 0xFFF7FFFF;
                this->SeekInSamples(0);
            }
        }
        if (this->StartXAudio2Voice() >= 0) {
            unsigned int newFlags = this->flags;  // src: GUESS (medium)
            newFlags = (newFlags & 0xFFFFFFBF) | 0x20;
            this->flags = newFlags;
        }
    }
}

// sub_140cdac40  name: BSXAudio2GameSound::PauseImpl  // src: COMMONLIB (vtable slot 0x16: void PauseImpl() override)
// sub_140cdac40: if this->obj (+0x128) is set and flags(+0x5c) bit 19 is clear, call obj->vf[0xa0](0,0); on success set flags = (flags & ~0x20) | 0x40.
void BSXAudio2GameSound::PauseImpl() {
    SKD_FN(140cdac40);
    IXAudio2SourceVoice27* sourceVoice = (IXAudio2SourceVoice27*)this->sourceVoice;
    if (sourceVoice && !((this->flags >> 19) & 1)) {
        int hr = sourceVoice->vtbl->Stop(sourceVoice, 0u, 0u);  // src: GUESS (medium) (HRESULT-style result, checked >= 0)
        if (hr >= 0) {
            unsigned oldFlags = this->flags;  // src: GUESS (medium) (flags value read before update)
            this->flags = (oldFlags & ~0x20u) | 0x40u;
        }
    }
}

// sub_140cdac90  name: BSXAudio2GameSound::StopImpl  // src: COMMONLIB (vtable slot 0x17: void StopImpl() override)
// sub_140cdac90: conditional vtable-driven state update on the object at +0x128 (flags at +0x50/+0x5c).
void BSXAudio2GameSound::StopImpl() {
    SKD_FN(140cdac90);
    IXAudio2SourceVoice27* voice = (IXAudio2SourceVoice27*)this->sourceVoice;  // src: GUESS (high) IXAudio2SourceVoice
    if (voice) {
        uint32_t flags = this->flags;  // src: GUESS (high)
        if ((flags & 0x80000) == 0) {
            uint32_t soundType = this->soundType;  // src: GUESS (medium)
            if ((soundType & 0x3000) != 0 && (flags & 0x20) != 0) {
                if ((soundType & 0x1000) != 0) {
                    unsigned outValue;  // src: GUESS (low)
                    unsigned scratch;  // sub_140cdc0f0 writes a dword through rdx  // src: GUESS (low)
                    this->src->GetLoopRange(&scratch, &outValue);
                    this->SeekInSamples(outValue);
                    voice = (IXAudio2SourceVoice27*)this->sourceVoice;
                }
                // IXAudio2SourceVoice::ExitLoop (slot 0x18, +0xC0)
                voice->vtbl->ExitLoop(voice, 0);
                this->flags |= 0x80000u;
                // IXAudio2SourceVoice::Stop (slot 0x14, +0xA0); HRESULT >= 0 means success
            } else if (voice->vtbl->Stop(voice, 0, 0) >= 0) {
                if ((this->soundType & 0x820) == 0) {
                    // IXAudio2SourceVoice vtable slot 0x16 (stop/destroy-style call)
                    this->sourceVoice->PauseImpl();
                    this->InitialSubmit();
                }
                this->flags &= 0xffffff9fu;
            }
        }
    }
}

// sub_140cdad60  name: BSXAudio2GameSound::SetVolumeImpl  // src: COMMONLIB (vtable slot 0x18: void SetVolumeImpl() override)
// sub_140cdad60: if this->[0x128] is set, call sub_140cd5410((BSXAudio2GameSound*)this) and dispatch vslot 0x60 on it with (obj, float, 0).
__int64 BSXAudio2GameSound::SetVolumeImpl_140cdad60() {
    SKD_FN(140cdad60);
    // sourceVoice is an IXAudio2SourceVoice; no header for it, so its vtable is read raw.
    __int64* voice = (__int64*)this->sourceVoice;  // src: GUESS (medium)
    s64 ret;  // src: GUESS (low)  // left unset on the null path, as in the original
    if (voice) {
        __int64 vtblPtr = *voice;  // src: GUESS (medium)
        float value = this->ComputeEffectiveVolume();  // src: GUESS (low)
        return ((long long (*)(void*, float, int))((IXAudio2SourceVoice_vtbl*)vtblPtr)->SetVolume)(this->sourceVoice, value, 0);
    }
    return ret;  // src: GUESS (low)
}

// sub_140cdadb0  name: BSXAudio2GameSound::OutputModelChangedImpl  // src: COMMONLIB (vtable slot 0x0: void OutputModelChangedImpl() override)
// sub_140cdadb0: BSXAudio2GameSound -- push the sound's channel levels to its XAudio2 source voice (+0x128).
// With a level source object at +0xB8 (vfunc +0x10 true) the per-channel matrix (+0x130, srcCh=+0x140, dstCh=+0x144)
// is filled from the source (vfunc +0x18) before IXAudio2SourceVoice::SetOutputMatrix (vfunc +0x80); otherwise a
// default identity-ish matrix (stereo table when srcCh==2) is used.  Then the extra per-speaker levels held in the
// small array at +0x10 {u16 id, u16 weight} are sent via sub_140cd7ad0, and sub_140cd5ab0(this, volume@+0x70) runs.
long long BSXAudio2GameSound::OutputModelChangedImpl() {
    SKD_FN(140cdadb0);
    if (!this->sourceVoice)
        return 0;
    BSISoundOutputModel* levelSource = this->outputModel;  // src: GUESS (medium) (outputModel at +0xB8 used as level source)
    if (!levelSource)
        return 0;

    if (levelSource->DoGetHasSpeakerBias()) {
        unsigned long long buf;  // src: GUESS (medium) (scratch buffer for per-channel matrix row)
        MemoryManager_AutoScrapBuffer_ctor(&buf, (unsigned long long)this->dspSettings.DstChannelCount << 2, 8);
        unsigned* tmp = (unsigned*)buf;  // src: GUESS (medium) (scratch row aliasing buf)
        unsigned n = this->dspSettings.SrcChannelCount;  // src: GUESS (medium) (source channel count)
        unsigned m;  // src: GUESS (medium) (destination channel count)
        if (n) {
            m = this->dspSettings.DstChannelCount;
            unsigned i = 0;  // src: GUESS (high) (source channel loop index)
            do {
                ((void (*)(char*, unsigned, unsigned, unsigned, void*))(*(BSISoundOutputModel_vtbl**)(this->outputModel))->DoGetSpeakerBias)(
                    (char*)this->outputModel, n, i, m, tmp);
                m = this->dspSettings.DstChannelCount;
                for (unsigned j = 0; j < m;) {  // src: GUESS (high) (destination channel loop index)
                    ((unsigned*)this->dspSettings.pMatrixCoefficients)[this->dspSettings.SrcChannelCount * j + i] = tmp[j];
                    ++j;
                    m = this->dspSettings.DstChannelCount;
                }
                ++i;
                n = this->dspSettings.SrcChannelCount;
            } while (i < n);
        } else {
            m = this->dspSettings.DstChannelCount;
        }
        SetMatrix((char*)this->sourceVoice, ((BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation)->masteringVoice, n, m, this->dspSettings.pMatrixCoefficients);
        MemoryManager_AutoScrapBuffer_dtor(&buf);
    } else {
        unsigned n = this->dspSettings.SrcChannelCount;  // src: GUESS (medium) (source channel count)
        const char* table = (n == 2) ? FloatTable_1_3 : FloatTable_1_2;  // src: GUESS (medium) (stereo vs default matrix table)
        SetMatrix((char*)this->sourceVoice, ((BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation)->masteringVoice, n, this->dspSettings.DstChannelCount, table);
    }

    if (((void* (*)(void* g))GetGlobal_d7620)(BSXAudio2GameSound_pAudioImplementation)) {
        float lvl = (*(BSISoundOutputModel_vtbl**)(this->outputModel))->DoGetReverbSendLevel(this->outputModel);  // src: GUESS (medium) (level from vfunc +0x40)
        __m128 v = _mm_shuffle_ps(_mm_set_ss(lvl), _mm_set_ss(lvl), 0);  // src: GUESS (low) (broadcast level vector)
        unsigned ch = this->src->format.unk02;  // src: GUESS (medium) (channel id at src+0x22)
        BSXAudio2GameSound* voice = this->sourceVoice;  // src: GUESS (high) (source voice at +0x128)
        Opaque_140cdadb0_dest* dest = (Opaque_140cdadb0_dest*)((void* (*)(void* g))GetGlobal_d7620)(BSXAudio2GameSound_pAudioImplementation);  // src: GUESS (medium) (mastering destination)
        alignas(16) float levels[4];  // src: GUESS (low) (aligned staging for stored vector)
        _mm_storeu_ps(levels, v);
        SetMatrix((char*)voice, dest, ch, 2, levels);
    }

    // extra per-speaker levels: small array at +0x10 (inline when the +8 sign flag is set), u32 elements
    unsigned cnt = this->requests.unk10;  // src: GUESS (medium) (element count of small array)
    unsigned short* it = 0;  // src: GUESS (medium) (iterator over {u16 id, u16 weight} pairs)
    if (cnt) {
        it = (unsigned short*)&this->requests.unk08;  // src: GUESS (confidence: medium) (read off the code: member none)
        if (this->requests.unk00 >= 0)
            it = (unsigned short*)this->requests.unk08;
    }
    for (;;) {
        unsigned c = this->requests.unk10;  // src: GUESS (medium) (element count, reread each pass)
        unsigned short* end = 0;  // src: GUESS (medium) (end of pair array)
        if (c) {
            char* base = (char*)&this->requests.unk08;  // src: GUESS (medium) (inline vs heap storage base)
            if (this->requests.unk00 >= 0)
                base = (char*)this->requests.unk08;
            end = (unsigned short*)&((Struct_BSXAudio2GameSound_requests_unk08_el*)base)[c];
        }
        if (it == end)
            break;
        unsigned short id = it[0];  // src: GUESS (medium) (speaker id)
        float f = 0.0f;  // src: GUESS (medium) (weight scaled to level)
        if (((char (*)(char*, unsigned))(*(BSISoundOutputModel_vtbl**)(this->outputModel))->DoGetSupportsMonitor)((char*)this->outputModel, id))
            f = (float)(int)it[1] * kFloat_1p525902em5;
        unsigned short packed[2];  // src: GUESS (medium) (packed {id, clamped weight} pair)
        packed[0] = id;
        __m128 t = _mm_set_ss(f);  // src: GUESS (low) (scalar working value)
        t = _mm_max_ss(t, _mm_setzero_ps());
        t = _mm_min_ss(t, _mm_set_ss(kFloat_1_copy10));
        t = _mm_mul_ss(t, _mm_set_ss(kFloat_65535));
        packed[1] = (unsigned short)_mm_cvttss_si32(t);
        BSXAudio2GameSound_SetSpeakerLevelPair(((BSXAudio2Audio*)BSXAudio2GameSound_pAudioImplementation), this->sourceVoice, packed);
        it += 2;
    }
    return BSGameSound_SetVolume((float*)this, this->volume);
}

// sub_140cdb170  name: BSXAudio2GameSound::OnBufferEnd  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IXAudio2VoiceCallback; the LE vtable of the class has the same number of slots and this function there)
// sub_140cdb170: updates flag word at this-0x6C based on a2 (0x40) and object state.
void BSXAudio2GameSound::OnBufferEnd(char mask /* src: GUESS (medium) */) {
    SKD_FN(140cdb170);
    int flagWord = *(int*)(((char*)this) - 0x6C);  // src: GUESS (high)
    if ((mask & 0x40) != 0) {
        // Clear the 0x00080020 state bits and reset the counter at +0x5C.
        *(int*)(((char*)this) - 0x6C) = flagWord & 0xFFF7FFDF;
        ((BSXAudio2GameSound*)((char*)this - 0xC8))->playbackPosition = 0;
    } else if ((flagWord & 2) != 0 || *(int*)(((char*)this) - 0x1C)) {
        int savedField = *(int*)(((char*)this) - 0x7C);  // src: GUESS (low)
        int* audioMgr = (int*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        BSAudioManager_FadeTo(audioMgr, savedField, 0xFA0, 0x1F4, 0x1A);
        *(int*)(((char*)this) - 0x6C) &= ~2u;
    } else if ((*(int*)(*(char**)(((char*)this) + 8) + 0xC) & 0x2000000) != 0) {
        *(int*)(((char*)this) - 0x6C) = flagWord | 2;
    }
}

// sub_140cdb290  name: BSXAudio2GameSound::~BSXAudio2GameSound  // src: COMMONLIB (vtable slot 0x1: ~BSXAudio2GameSound() override)
// sub_140cdb290: BSXAudio2GameSound scalar deleting destructor
BSXAudio2GameSound* BSXAudio2GameSound::DeletingDtor(unsigned int flags) {
    SKD_FN(140cdb290);
    GameSound* self = (GameSound*)this;
    self->GameSound::~GameSound();
    if (flags & 1) {
        operator_delete_sized(reinterpret_cast<__int64>(self));
    }
    return (BSXAudio2GameSound*)self;
}
