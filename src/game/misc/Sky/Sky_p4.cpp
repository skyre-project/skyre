// Sky: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sky.h
#include "types/MemoryManager.h"
#include "types/TESWeather.h"
#include "types/Sky.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names

extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void SkySound_Play(unsigned int* self, float targetVolume);  // 140410810
extern "C" void Sky_ActivateWeatherSounds(Sky* self, unsigned long long a2);  // 1404178d0
extern "C" void BSSimpleList_SkySound_dtor(void* p);  // 1404195d0
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsPlaying(int* p);  // 140cc96e0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned char DAT_1431e0d78;
extern "C" unsigned char DAT_1431e0dac;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" unsigned int DAT_143275610;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct SoundNode {
    void* item;
    SoundNode* next;

    __forceinline SoundNode() : item(nullptr), next(nullptr) {}
    __forceinline explicit SoundNode(void* it) : item(it), next(nullptr) {}

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p) {
        operator_delete_sized(p, 0x10);
    }
};
}

namespace {

enum SoundType { kPrecipitation = 1,
                 kThunder = 3 };  // src: COMMONLIB (TESWeather::SoundType)
struct SkySound {
    unsigned char handle[0xC];  // 00  BSSoundHandle
    unsigned _pad_C;
    TESWeather* weather;                // 10
    int type;                           // 18
    unsigned soundID;                   // 1C  src: GUESS (medium)
    unsigned nextTime : 31;             // 20  when the next thunder may come, in ticks
    unsigned isOver : 1;
    unsigned _pad_24;

    __forceinline int* Handle() { return (int*)this; }
};
static_assert(sizeof(SkySound) == 0x28, "SkySound layout");

__forceinline void Free(void* memory, size_t size) { operator_delete_sized(memory, size); }

struct SoundList {  // BSSimpleList<SkySound*>
    SkySound* sound;
    SoundList* next;

    static __forceinline SoundList* Make(SkySound* sound) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        SoundList* const node = (SoundList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(SoundList), 0, false);
        if (node) {
            node->sound = sound;
            node->next = nullptr;
        }
        return node;
    }
    __forceinline void Add(SkySound* it) {
        if (sound) {
            SoundList* const node = Make(sound);
            node->next = next;
            next = node;
        }
        sound = it;
    }
    __forceinline void Delete() {
        BSSimpleList_SkySound_dtor(this);
        Free(this, sizeof(*this));
    }
    __forceinline void Clear() {
        while (SoundList* const node = next) {
            SoundList* const after = node->next;
            node->next = nullptr;
            node->Delete();
            next = after;
        }
        sound = nullptr;
    }
    // Calls function(sound) until it returns true.
    template <class Function>
    static __forceinline bool Any(SoundList* list, Function function) {
        for (; list && list->sound; list = list->next)
            if (function(list->sound)) return true;
        return false;
    }
};
__forceinline SoundList*& SoundsOf(Sky* sky) { return *(SoundList**)&sky->skySoundList; }

__forceinline void DropOldSounds(Sky* sky) {
    SoundList* const kept = SoundList::Make(nullptr);
    SoundList::Any(SoundsOf(sky), [&](SkySound* sound) {
        if (sound->isOver) {
            if (sound->type == kThunder) --SkySound_ucThunderCount;
            BSSoundHandle_NonForwardingRelease(sound->Handle());
            Free(sound, sizeof(*sound));
        } else {
            kept->Add(sound);
        }
        return false;
    });
    SoundsOf(sky)->Clear();
    if (SoundList* const old = SoundsOf(sky)) old->Delete();
    SoundsOf(sky) = kept;
    Sky_UpdateSound_bCleanList = 0;
}

// The data says in 255ths of the change of the weather when something begins or ends.
__forceinline float FadeIn(float change, signed char begin) {
    const float start = (float)(unsigned char)begin * 0.0039176475f;
    return change >= start ? (change - start) / (1.0f - start) : 0.0f;
}
__forceinline float EndOf(signed char end) { return (float)(unsigned char)end * 0.0039176471f + 0.001f; }
__forceinline float FadeOut(float change, float end) { return change < end ? 1.0f - change / end : 0.0f; }

__forceinline void MaybeThunder(Sky* sky, SkySound* sound) {
    if (BSSoundHandle_IsPlaying(sound->Handle())) return;
    const unsigned now = GetTickCount(), kPause = 30;
    if (now <= sound->nextTime) return;
    sound->nextTime = now + kPause;
    const unsigned chance = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
    TESWeather* const weather = sound->weather;
    if (chance % ((unsigned)(unsigned char)weather->data.thunderLightningFrequency * SkySound_ucThunderCount) != 0) return;
    const float change = sky->currentWeatherPct;
    const float strength = weather == sky->currentWeather ? FadeIn(change, weather->data.thunderLightningBeginFadeIn)
                                                          : FadeOut(change, EndOf(sky->lastWeather->data.thunderLightningEndFadeOut));
    if (!(fabsf(strength) > 0.0001f)) return;
    SkySound_Play((unsigned*)sound, strength);
    sky->flash = strength;
    sky->pad1CC = appTimer;  // the time
}

// How loud the sound is, and one of the other weather.
struct Volumes {
    float own, other;
};
__forceinline Volumes VolumesOf(const Sky* sky, const SkySound* sound) {
    const bool isNew = sound->weather == sky->currentWeather;
    const float change = sky->currentWeatherPct;
    float ofNew = change, ofOld;
    if (sound->type == kPrecipitation) {
        const TESWeather* const last = sky->lastWeather;
        ofNew = FadeIn(change, sky->currentWeather->data.precipitationBeginFadeIn);
        ofOld = FadeOut(change, last ? EndOf(last->data.precipitationEndFadeOut) : 0.0f);
    } else {
        ofOld = 1.0f - change;
    }
    return isNew ? Volumes{ofNew, ofOld} : Volumes{ofOld, ofNew};
}

// Has the other weather the same sound? Then only the louder one of the two plays.
__forceinline bool IsInOther(Sky* sky, const SkySound* sound) {
    const TESWeather* const other = sound->weather == sky->currentWeather ? sky->lastWeather : sky->currentWeather;
    return SoundList::Any(SoundsOf(sky), [&](const SkySound* it) { return it->soundID == sound->soundID && it->weather == other; });
}

}  // namespace

// sub_140414180  name: Sky::UpdateSound  // src: LE_MAP (?UpdateSound@Sky@@QAEXXZ, grow rv6 G1)
// The sounds of the weather, each frame: wind and rain get louder or softer while the weather changes, and there is thunder now and then, with a flash.
// (Retail also goes through a second list when it drops old sounds; it is always empty.)
// locals: src: GUESS (confidence: high) (named from their use)
void Sky::UpdateSound() {
    SKD_FN(140414180);
    SoundList* node = SoundsOf(this);
    if (Sky_UpdateSound_bCleanList) {
        DropOldSounds(this);
        node = SoundsOf(this);
    }
    const unsigned kUnk0And1 = 3, kUnk1 = 1 << 1;  // src: GUESS (low)
    if ((*(const unsigned char*)&this->flags & kUnk0And1) || (pSaveLoadGame->globalFlags & kUnk1))
        Sky_ActivateWeatherSounds(this, (unsigned long long)this->currentWeather);  // adds its sounds; src: GUESS (medium)

    for (; node && node->sound; node = node->next) {
        SkySound* const sound = node->sound;
        if (!BSSoundHandle_IsValid(sound->Handle())) continue;
        const bool hasSky = this->mode == 2 || this->mode == 3;  // kSkyDomeOnly, kFull; src: COMMONLIB (Sky::Mode)
        if (hasSky && (sound->weather == this->currentWeather || sound->weather == this->lastWeather)) {
            if (sound->type == kThunder) {
                MaybeThunder(this, sound);
                continue;
            }
            const Volumes volumes = VolumesOf(this, sound);
            if (IsInOther(this, sound) && volumes.own < volumes.other) continue;
            SkySound_Play((unsigned*)sound, volumes.own);
        } else {
            if (BSSoundHandle_IsPlaying(sound->Handle()) && !IsInOther(this, sound)) BSSoundHandle_Stop(sound->Handle());
            sound->isOver = true;
            Sky_UpdateSound_bCleanList = 1;
        }
    }
}
