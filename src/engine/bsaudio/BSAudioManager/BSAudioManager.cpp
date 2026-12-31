// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
#include "types/BSXAudio2Audio.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/BSAudioManager.h"
#include "field_vcall_fixed_strings_ref.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ccb170_out: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ccb170_out {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
};
static_assert(sizeof(Struct_140ccb170_out) == 0x5, "Struct_140ccb170_out layout");
}

namespace {
// Struct_140ccb290_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccb290_out {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
static_assert(sizeof(Struct_140ccb290_out) == 0x5, "Struct_140ccb290_out layout");
}

// Opaque_140ccb170_tmpSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccb170_tmpSlot;

namespace {
// Struct_140ccb170_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccb170_rec {
    unsigned char _pad_0[0x4C];
    int seqId;                          // 4C  src: GUESS (low)
    int soundType;                          // 50  src: GUESS (low)
    unsigned char _pad_54[0x54];
    int unkA8;  // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140ccb170_rec) == 0xB0, "Struct_140ccb170_rec layout");
}
extern "C" volatile long DAT_143273924;
extern "C" void* DAT_143273938;
extern "C" char DAT_143273950[];
extern "C" char DAT_14331c458[];
extern "C" void SetInitialMapEntry(unsigned int id, unsigned int b, void* tbl, void* dst);  // 140cd4400

// sub_140ccb170  name: BSAudioManager::GetSoundHandleByFile  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ccb170 -- under allocation tag 0x2c: allocate a new event/task record from the global pool
// (DAT_143273938 vfunc[3](a)), stamp it with a fresh sequence id (atomic DAT_143273924), the type b and extra c,
// return a handle {id, 0, 0} in *out, register it (sub_140cd4400) and queue it with sub_140ccd1a0(self, 0x19, ..).
void BSAudioManager::GetSoundHandleByFile(int* out, void* initData /* src: GUESS (low) */, int soundType /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    SKD_FN(140ccb170);
    AutoMemContext tag(MC_AUDIO_SOUND);
    out[0] = -1;
    ((Struct_140ccb170_out*)out)->unk04 = 0;
    out[2] = 0;
    // fresh sequence id for this record
    int seqId /* src: GUESS (high) */ = _InterlockedExchangeAdd(&g_BSAudioManager_int_3, 1) + 1;
    Struct_140ccb170_rec* rec /* src: GUESS (medium) */ = (Struct_140ccb170_rec*)(char*)((BSXAudio2Audio*)tPlatformInstanceS)->GetGameSound(initData);
    rec->soundType = soundType;
    rec->seqId = seqId;
    rec->unkA8 = extra;
    out[0] = seqId;
    ((Struct_140ccb170_out*)out)->unk04 = 0;
    out[2] = 0;
    // this+0x58 is stateMap
    SetInitialMapEntry(seqId, soundType, StateMapRWLock, &this->stateMap);
    Opaque_140ccb170_tmpSlot* tmpSlot /* src: GUESS (low) */ = 0;
    this->ComposeMessage(0x19, rec->seqId, 0, rec, (NiAVObject**)&tmpSlot, (int*)NiPoint3_ZERO);
}

// sub_140ccb290  name: BSAudioManager::GetSoundHandleByName  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ccb290 -- as sub_140ccb0e0 but through the callback at this->+0x180 taking a pointer arg.
void BSAudioManager::GetSoundHandleByName(uint32_t* out /* src: GUESS (medium) */, void* callbackArg /* src: GUESS (medium) */, uint32_t flags /* src: GUESS (low) */) {
    SKD_FN(140ccb290);
    long long soundId = 0;  // src: GUESS (medium) -- out-param filled by the callback
    typedef char (*CB)(void*, long long*);
    CB cb = *(CB*)&this->audioCallbacks.nameIDCallback;
    if (cb && cb(callbackArg, &soundId)) {
        this->GetSoundHandle((int*)out, (void*)soundId, flags);
        return;
    }
    // not found: out = { 0xffffffff, false, 0 }
    out[0] = 0xffffffff;
    ((Struct_140ccb290_out*)out)->unk04 = 0;
    out[2] = 0;
}

// sub_140ccb540  name: BSAudioManager::KillAll  // src: COMMONLIB (CommonLibSSE-po3)
// Polls a1 (+0x34 vs +0x38) with Sleep until a3 ms elapse or the values match; returns elapsed ms.
unsigned long BSAudioManager::KillAll(char waitForIdle /* src: GUESS (medium) */, unsigned long timeoutMs /* src: GUESS (high) */) {
    SKD_FN(140ccb540);
    unsigned int pollCount = 0;  // src: GUESS (medium)
    DWORD elapsed;  // src: GUESS (medium)
    DWORD startTick;  // src: GUESS (high)
    DWORD sleepMs;  // src: GUESS (high)
    NiAVObject* calleeOut = 0;  // src: GUESS (low)
    try {
        this->ComposeMessage(0x1B, 0, 0, 0, &calleeOut, (int*)NiPoint3_ZERO);
        elapsed = GetTickCount();
        startTick = elapsed;
        if (waitForIdle) {
            do {
                // Stop as soon as the free and active counters match.
                if (this->activeSounds.capacity == this->activeSounds.free)
                    break;
                // Back off to 1 ms sleeps after 10000 polls.
                if (pollCount >= 0x2710) {
                    sleepMs = 1;
                } else {
                    ++pollCount;
                    sleepMs = 0;
                }
                Sleep(sleepMs);
                elapsed = GetTickCount() - startTick;
            } while (elapsed < timeoutMs);
        }
        return elapsed;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
