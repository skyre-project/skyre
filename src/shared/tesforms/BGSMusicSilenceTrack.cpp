// BGSMusicSilenceTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicSilenceTrack.h
#include "types/TESFile.h"
#include "types/BGSMusicSilenceTrack.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/BGSMusicTrack.h"
#include "skd_ints.h"
#include "types/BSIMusicTrack.h"
#include "global_names.h"  // global names
struct BGSMusicTrack;
extern "C" bool BGSMusicTrack_IsConditionChunk(BGSMusicTrack* a, void* b);  // 140326de0
extern "C" __declspec(dllimport) DWORD GetTickCount(void);
extern "C" unsigned DAT_1431df720;
extern "C" char DAT_1418338f0[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403259f0  name: BGSMusicSilenceTrack::Load  // src: COMMONLIB (vtable slot 0xc: void Load(TESFile* a_mod) override)
// sub_1403259f0: iterate chunk IDs on a2, dispatch to handlers, read/byteswap a 4-byte field into a1+0x20.
char BGSMusicSilenceTrack::Load_1403259f0(TESFile* mod) {
    SKD_FN(1403259f0);
    unsigned chunkType = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    unsigned curChunk;  // src: GUESS (medium)
    while (chunkType) {
        curChunk = chunkType;
        if (BGSMusicTrack_IsConditionChunk(this, (char*)(uintptr_t)curChunk)) {
            this->LoadConditions(mod);
        } else if (curChunk == 0x56544C46) {  // 'FLTV' chunk: reads duration
            mod->ReadData(&this->duration, 4);
            if (mod->isBigEndian)
                *(uint32_t*)&this->duration = _byteswap_ulong(*(uint32_t*)&this->duration);
        }
        chunkType = mod->NextChunk();
        if (!(unsigned char)chunkType)
            break;
        chunkType = mod->GetCurrentSubRecordType();
    }
    return chunkType;
}

// sub_140325a90  name: BGSMusicSilenceTrack::DoUpdate  // src: COMMONLIB (vtable slot 0x1: void DoUpdate(void) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140325a90: poll vfunc[8]; if it returns 1 and GetTickCount()-stamp(+0x28) > timeout(+0x20*1000), set state(+8)=4.
__int64 BGSMusicSilenceTrack::DoUpdate_140325a90() {
    SKD_FN(140325a90);
    unsigned timeoutMs = (unsigned)(long long)(this->duration * 1000.0f);
    int r = ((int (*)(void*))(*(const BGSMusicSilenceTrack_vtbl**)this)->GetMusicStatus)(this);
    if (r == 1) {
        u64 elapsedMs = (unsigned long long)GetTickCount() - this->playTime;
        if (elapsedMs > timeoutMs)
            this->trackStatus = 4;
        return timeoutMs;
    }
    return r;
}

// sub_140325af0  name: BGSMusicSilenceTrack::DoPlay  // src: COMMONLIB (vtable slot 0x2: void DoPlay() override)
// sub_140325af0: tick-accumulator update (GetTickCount delta, state flag at +8)
long long BGSMusicSilenceTrack::DoPlay_140325af0() {
    SKD_FN(140325af0);
    u64 tick = GetTickCount();
    s64 r = ((long long (*)(void*))(*(const BGSMusicSilenceTrack_vtbl**)this)->GetMusicStatus)(this);  // src: GUESS (confidence: low) (read off the code: r -> s64)
    if ((int)r == 2) {
        r = (long long)this->playTime - (long long)this->pauseTime + (long long)tick;
        this->playTime = r;
    } else {
        this->playTime = (long long)tick;
    }
    this->trackStatus = 1;
    return r;
}

// sub_140325b50  name: BGSMusicSilenceTrack::DoPause  // src: COMMONLIB (vtable slot 0x3: void DoPause() override)
void BGSMusicSilenceTrack::DoPause() {
    SKD_FN(140325b50);
    unsigned long t = GetTickCount();
    this->pauseTime = t;
    this->trackStatus = 2;
    return (void)((__int64)t);
}

// sub_140325b90  name: BGSMusicSilenceTrack::GetType  // src: COMMONLIB (vtable slot 0x6: TrackType GetType() const override)
// sub_140325b90: lazily initialise the BGSMusicSilenceTrack music-track id global and return it.
unsigned BGSMusicSilenceTrack::GetType() {
    SKD_FN(140325b90);
    unsigned r = BGSMusicSilenceTrack_DoFinish_uiSilenceClassKey;
    if (!r) {
        BSCRC32_GenerateCRC_e2240(&BGSMusicSilenceTrack_DoFinish_uiSilenceClassKey, str_BGSMusicSilenceTrack, 0);
        return BGSMusicSilenceTrack_DoFinish_uiSilenceClassKey;
    }
    return r;
}

// sub_140325bd0  name: BGSMusicSilenceTrack::~BGSMusicSilenceTrack  // src: COMMONLIB (vtable slot 0x0: ~BGSMusicSilenceTrack() override)
// sub_140325bd0: call sub_140326d50(this); if (flag & 1) sub_1415a743c(this, 0x38); return this.
BGSMusicSilenceTrack* BGSMusicSilenceTrack::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140325bd0);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1403259b0  name: BGSMusicSilenceTrack::GetTrackTypeS  // src: FO4_PDB (BGSMusicSilenceTrack::GetTrackTypeS, Diaphora partial match (Same MD Index and constants, ratio 0.757), agrees with candidate rank 1)
// sub_1403259b0: lazily initializes the BGSMusicSilenceTrack global dword and returns it.
// static
unsigned int BGSMusicSilenceTrack::GetTrackTypeS() {
    SKD_FN(1403259b0);
    unsigned int cached = BGSMusicSilenceTrack_DoFinish_uiSilenceClassKey;  // src: GUESS (high) holds the global's current value
    if (!cached) {
        BSCRC32_GenerateCRC_e2240(&BGSMusicSilenceTrack_DoFinish_uiSilenceClassKey, str_BGSMusicSilenceTrack, 0);
        return BGSMusicSilenceTrack_DoFinish_uiSilenceClassKey;
    }
    return cached;  // src: GUESS (low)
}

// sub_140325b80  name: BGSMusicSilenceTrack::DoFinish  // src: LE_MAP (?DoFinish@BGSMusicSilenceTrack@@EAEX_NM@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSIMusicTrack::DoFinish)
void BGSMusicSilenceTrack::DoFinish_140325b80() {
    SKD_FN(140325b80);
    BSIMusicTrack* self = (BSIMusicTrack*)this;
    self->trackStatus = 4;
}

// sub_140325bc0  name: BGSMusicSilenceTrack::GetDurationImpl  // src: COMMONLIB (vtable slot 0x5)
float BGSMusicSilenceTrack::GetDurationImpl() {
    SKD_FN(140325bc0);
    return this->duration;
}
