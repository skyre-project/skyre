// name: UpdateNearbyRefAmbientState  // src: GUESS (confidence: low) (iterates handle-tracked refs, compares distance to listener, sets a global audible flag; the owning )
// sub_1405e8b80: updates ambient/sound state based on distance to tracked references
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_g_ReinitStaticHolder_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_ReinitStaticHolder_data_el {
    unsigned char unk00[0x18];  // 00
};
}
struct Actor;

// Opaque_1405e8b80_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e8b80_dummy;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void sub_1405ea380(void* container, void* a2, unsigned a3);
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" void BSSoundHandle_SetSoundCategory(void* p, void* q, unsigned short s);  // 140cc9790
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetListenerPosition(void*);  // 140cccf30
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" unsigned short BSAudioUtil_ClampAttenDecibels(float x);  // 140cd48c0
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_FadeTo(void* holder, void* a2, unsigned short a3);  // 140cd4a70

extern "C" float DAT_1420b4b38;
extern "C" float DAT_1420b4b68;
extern "C" float DAT_1420b4b80;
extern "C" char DAT_1420b4c00[];
extern "C" char DAT_1420b4c10[];
extern "C" bool DAT_1432119e1;
extern "C" volatile long DAT_143211a00;
extern "C" volatile long DAT_143211a04;
extern "C" char* DAT_143211a08;
extern "C" unsigned DAT_143211a18;

namespace {

struct BSSpinLock {
    volatile long ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    BSSpinLock* lock;

    __forceinline SpinLockGuard(BSSpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->ownerThread == (long)tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned spins = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    do {
                        ++spins;
                        for (;;) {
                            Sleep(spins >= 0x2710 ? 1 : 0);
                            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                        }
                    } while (true);
                }
            acquired:
                _mm_lfence();
            }
            l->ownerThread = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (lock->ownerThread == (long)tid) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" void sub_1405e8b80() {
    unsigned long long audioManager = BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) (BSAudioManager::GetSingleton)
    float* listenerPos = ((float* (*)(unsigned long long))BSAudioManager_GetListenerPosition)(audioManager);  // src: GUESS (medium) (listener position from audio manager)
    float maxDistSq = fMaxHighlightRadius_Audio * fMaxHighlightRadius_Audio;  // src: GUESS (high) (squared cutoff distance)
    int activeCount = 0;  // src: GUESS (high) (number of audible refs this pass)

    SpinLockGuard lockGuard((BSSpinLock*)&g_TESAudio_CategorizeVoice_pBSSpinLock);  // src: GUESS (high) (scoped spin lock)

    Opaque_1405e8b80_dummy* dummy = nullptr;  // src: GUESS (high) (unused out-param)
    sub_1405ea380(&g_ReinitStaticHolder_data, &dummy, 0);

    if (g_ReinitStaticHolder_BSTArrayBase != 0) {
        int* entry = (int*)g_ReinitStaticHolder_data;  // src: GUESS (medium) (current 0x18-byte tracked entry)
        int* entryEnd = (int*)&((Struct_g_ReinitStaticHolder_data_el*)g_ReinitStaticHolder_data)[g_ReinitStaticHolder_BSTArrayBase];  // src: GUESS (medium) (one past last entry)
        if (entry != entryEnd) {
            do {
                int prevCount = activeCount;  // src: GUESS (high) (count before this ref)
                RefGuard ref;  // src: GUESS (high) (scoped ref holder)
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(entry, &ref.p);
                TESObjectREFR* refr = (TESObjectREFR*)(ref.p);  // src: GUESS (medium) (resolved reference object)
                if (refr && !Actor_IsInDialoguewithPlayer((Actor*)refr)) {
                    float dz = listenerPos[2] - refr->data.location.z;
                    float dy = listenerPos[1] - refr->data.location.y;
                    float dx = listenerPos[0] - refr->data.location.x;
                    float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (high) (squared distance to listener)
                    unsigned short fade = BSAudioUtil_ClampFadeTimeSeconds(fHighlightSpeechOverlap_Audio);  // src: GUESS (medium) (fade amount)
                    const char* soundName = !(maxDistSq > distSq) ? g_NonDialogSubCategory_2 : g_NonDialogSubCategory;  // src: GUESS (low) (sound selected by distance)
                    BSSoundHandle_SetSoundCategory(entry + 1, (void*)soundName, fade);
                    ++activeCount;
                    if (!(maxDistSq > distSq))
                        activeCount = prevCount;
                }
                entry += 6;
            } while (entry != entryEnd);
        }
    }

    bool hasActive = (activeCount != 0);  // src: GUESS (high) (any audible ref found)
    if (g_UpdateNearbyRefAmbientState_flag != hasActive) {
        void* handle = nullptr;  // src: GUESS (medium) (sound handle out-param)
        InitPointerHolder(&handle, g_NonDialogSubCategory_2);
        unsigned short vol;  // src: GUESS (medium) (volume to apply)
        if (activeCount != 0)
            vol = BSAudioUtil_ClampAttenDecibels(fNonHighlightSpeechAtten_Audio);
        else
            vol = 0x64;
        unsigned short fade = BSAudioUtil_ClampFadeTimeSeconds(fHighlightSpeechOverlap_Audio);  // src: GUESS (medium) (fade amount)
        BSSoundCategoryHandle_FadeTo(&handle, (void*)(uintptr_t)vol, fade);
    }
    g_UpdateNearbyRefAmbientState_flag = hasActive;
}
