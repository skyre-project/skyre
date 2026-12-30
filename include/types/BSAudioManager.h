// BSAudioManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSAudioManager/BSAudioManager.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p2.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p3.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p4.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p5.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p6.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p7.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p9.cpp, src/engine/bsaudio/BSAudioManager/BSAudioManager_p10.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSAudioManagerThread;
struct SoundMessageList;
struct SoundMessageStack;

struct BSXAudio2GameSound;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct BSISoundOutputModel;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct Struct_140ccdc90;  // classhdr: method type
struct BSAudioManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t frontQueue;                      // 00  std::uint32_t
    uint32_t backQueue;                       // 04  std::uint32_t
    SoundMessageList* messageQueues[2];       // 08
    SoundMessageStack* freeMessages;          // 18
    SoundMessageStack* processedMessages;     // 20
    clib::BSTScatterTable activeSounds;       // 28  BSTHashMap<std::uint32_t, BSGameSound*>
    clib::BSTScatterTable stateMap;           // 58  BSTHashMap<std::uint32_t, BSSoundInfo*>
    clib::BSTScatterTable movingSounds;       // 88  BSTHashMap<std::uint32_t, NiPointer<NiAVObject>>
    clib::BSTScatterTable objectOutputOverrides; // B8  BSTHashMap<const NiAVObject*, const BSISoundOutputModel*>
    clib::BV_BSAudioManager_audioCache audioCache; // E8  BSTList<BSGameSound*> (view: our accesses)
    uint32_t audioCacheSize;                  // F0  std::uint32_t
    uint32_t ownerThreadID;                   // F4  std::uint32_t
    BSAudioManagerThread* ownerThread;        // F8
    uint32_t audioThreadSleepTime;            // 100  std::uint32_t  // src: FO4_PDB +0x100 (old: unk100)
    uint32_t audioHWThread;                   // 104  std::uint32_t
    clib::BSAudioInit initSettings;           // 108  BSAudioInit
    uint32_t maxCacheSize;                    // 160  std::uint32_t
    uint32_t maxAudioCacheSize;               // 164  std::uint32_t
    uint32_t maxSizeForCachedSound;           // 168  std::uint32_t
    uint32_t flags;                           // 16C  REX::TEnumSet<Flags, std::uint32_t>
    float masterVolume;                       // 170
    uint32_t asyncReadPriorityThreshold;      // 174  std::uint32_t
    clib::BSAudioCallbacks audioCallbacks;    // 178  BSAudioCallbacks

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GetSoundHandleByFile(int* out, void* initData /* src: GUESS (low) */, int soundType /* src: GUESS (low) */, int extra /* src: GUESS (low) */); // sub_140ccb170
    SKD_METHOD void GetSoundHandleByName(uint32_t* out /* src: GUESS (medium) */, void* callbackArg /* src: GUESS (medium) */, uint32_t flags /* src: GUESS (low) */); // sub_140ccb290
    SKD_METHOD unsigned long KillAll(char waitForIdle /* src: GUESS (medium) */, unsigned long timeoutMs /* src: GUESS (high) */); // sub_140ccb540
    SKD_METHOD unsigned Initialize(char* a2);           // sub_140cca900
    SKD_METHOD __int64 ReleaseAllSounds();              // sub_140cd0230
    SKD_METHOD void AddToCache(BSXAudio2GameSound* sound /* src: GUESS (medium) */); // sub_140cd03e0
    SKD_METHOD long long StopAllSounds(long long unusedArg /* src: GUESS (low) */); // sub_140cd14b0
    SKD_METHOD bool GetSoundHandle(int* out /* src: GUESS (high) */, void* obj__p, unsigned flags /* src: GUESS (medium) */); // sub_140ccb320
    SKD_METHOD void ComposeMessage(int kind /* src: GUESS (medium) */, int valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */, void* payload /* src: GUESS (low) */, NiAVObject** payloadRef /* src: COMMONLIB (NiPointer<NiAVObject> a_spData, passed by address) */, int* vec /* src: GUESS (medium) */); // sub_140ccd1a0
    SKD_METHOD void RefreshAllSounds();               // sub_140cd0db0
    SKD_METHOD void PrecacheDescriptor(void** src, unsigned mask); // sub_140ccd400
    SKD_METHOD void RemoveObjectOutputOverride(uint64_t key); // sub_140ccb690
    SKD_METHOD void PostSoundMessage(int id /* src: GUESS (high) */); // sub_140ccb7e0
    SKD_METHOD void PlayAfter(int id /* src: GUESS (medium) */, unsigned delay /* src: GUESS (medium) */);          // sub_140ccb830
    SKD_METHOD void SendPauseMessage(int arg /* src: GUESS (low) */); // sub_140ccb8b0
    SKD_METHOD void StopSound(unsigned messageArg /* src: GUESS (low) */); // sub_140ccb950
    SKD_METHOD void FadeInPlay(int handle /* src: GUESS (low) */, unsigned short priority /* src: GUESS (low) */);      // sub_140ccbab0
    SKD_METHOD unsigned char IsSoundActive(unsigned int key /* src: GUESS (high) */); // sub_140ccbb70
    SKD_METHOD unsigned int FindStateValue(unsigned int key /* src: GUESS (high) */); // sub_140ccbc20
    SKD_METHOD void CategoryFade(void* payload /* src: GUESS (medium) */, unsigned short ctxId /* src: GUESS (low) */, int value /* src: GUESS (medium) */); // sub_140ccbd30
    SKD_METHOD void SetSoundOutputModel(int id /* src: GUESS (medium) */, BSISoundOutputModel* payload /* src: GUESS (medium) */);        // sub_140ccbda0
    SKD_METHOD void SetVolume(int soundParam /* src: GUESS (low) */, float volume /* src: GUESS (medium) */);         // sub_140ccbe00
    SKD_METHOD unsigned long long GetDuration(uint32_t key /* src: GUESS (medium) */);      // sub_140ccbfd0
    SKD_METHOD void QueueSetSoundPosition(int soundID /* src: GUESS (medium) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, float posZ /* src: GUESS (medium) */); // sub_140ccc080
    SKD_METHOD void QueueSoundPositionMessage(int id /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */); // sub_140ccc180
    SKD_METHOD void SetSoundPlaybackRange(int soundId /* src: GUESS (low) */, float startSec /* src: GUESS (low) */, float endSec /* src: GUESS (low) */); // sub_140ccc330
    SKD_METHOD unsigned long SetAttenuationCurve(int id /* src: GUESS (low) */, unsigned short p3 /* src: GUESS (low) */, unsigned short p4 /* src: GUESS (low) */, unsigned short p5 /* src: GUESS (low) */, unsigned short p6 /* src: GUESS (low) */, unsigned short p7 /* src: GUESS (low) */); // sub_140ccc3d0
    SKD_METHOD bool IsValid(unsigned key /* src: GUESS (medium) */);       // sub_140ccc5c0
    SKD_METHOD void ReleaseSound(unsigned payload /* src: GUESS (low) */); // sub_140ccc670
    SKD_METHOD void ComposeMessageThunk(int payloadA /* src: GUESS (low) */, void* payload /* src: GUESS (medium) */, int payloadB /* src: GUESS (low) */); // sub_140ccc710
    SKD_METHOD void SetObjectToFollow(int id /* src: GUESS (medium) */, void* obj__p);        // sub_140ccc760
    SKD_METHOD void FollowedObjectSwap(BSFadeNode* payload /* src: GUESS (medium) */, void* handle__p);     // sub_140ccc880
    SKD_METHOD unsigned GetPlaybackPosition(unsigned key /* src: GUESS (high) */); // sub_140ccc950
    SKD_METHOD void SetPriority(int id /* src: GUESS (medium) */, unsigned arg /* src: GUESS (medium) */);    // sub_140cccaa0
    SKD_METHOD void StopMovingSounds(BSFadeNode* ref, float seconds /* src: GUESS (medium) */, int payload /* src: GUESS (low) */); // sub_140cccaf0
    SKD_METHOD unsigned long long UpdateMovingSounds(); // sub_140cccb80
    SKD_METHOD void PositionListener(int* request /* src: GUESS (low) */); // sub_140ccce50
    SKD_METHOD void OrientListener(int* msgA /* src: GUESS (medium) */, int* msgB /* src: GUESS (medium) */);  // sub_140cccea0
    SKD_METHOD unsigned int SetMaxCacheSize(unsigned int requestedSize /* src: GUESS (medium) */); // sub_140cccf70
    SKD_METHOD void SetCacheEnabled(bool enable /* src: GUESS (high) */); // sub_140cccfc0
    __declspec(noinline) void Precache(void* sourceObject /* src: GUESS (low) */, unsigned mask /* src: GUESS (low) */);                   // sub_140ccd2c0
    __declspec(noinline) void PrecacheSoundById(unsigned soundId /* src: GUESS (high) */, unsigned mask); // sub_140ccd360
    __declspec(noinline) char IsInCache(unsigned long long key /* src: GUESS (high) */) throw(...); // sub_140ccd550
    SKD_METHOD BSAudioManager* Construct();             // sub_140ccd660
    SKD_METHOD unsigned int ProcessMessages();          // sub_140ccdab0
    SKD_METHOD __int64 HandleUnRegisterMovingSound(unsigned long long key /* src: GUESS (medium) */); // sub_140ccfb00
    SKD_METHOD long long StopSoundsForReference(Struct_140ccdc90* ctx /* src: GUESS (low) */); // sub_140ccfbf0
    SKD_METHOD void FreeMessage(Struct_140ccdc90* record /* src: GUESS (medium) */);        // sub_140ccff00
    SKD_METHOD int StartAudioThread();                  // sub_140cd00d0
    SKD_METHOD long long SendSyncMessageAndWait();      // sub_140cd0190
    SKD_METHOD void SetStaticAttenuation(int arg /* src: GUESS (low) */, unsigned short count /* src: GUESS (low) */); // sub_140ccc280
    SKD_METHOD void PostMessage_140ccc830(int messageArg /* src: GUESS (low) */); // sub_140ccc830
    SKD_METHOD void ComposeMessage(int kind, int a, int b, void* payload /* src: GUESS (low) */);        // sub_140ccd150
    SKD_METHOD unsigned ProcessMessage(Struct_140ccdc90* msg); // sub_140ccdc90
    SKD_METHOD unsigned* AllocMessage(unsigned* src /* src: GUESS (medium) */); // sub_140ccfe00
    SKD_METHOD void SetSoundCategory(int id /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, unsigned short arg /* src: GUESS (medium) */);      // sub_140ccbcd0
    SKD_METHOD long long Shutdown();                    // sub_140ccae20
    SKD_METHOD int SuspendAudioThread();                // sub_140ccafe0
    SKD_METHOD void GetSoundHandleByNumericID(unsigned* out /* src: GUESS (medium) */, unsigned soundId /* src: GUESS (medium) */, unsigned extra /* src: GUESS (low) */); // sub_140ccb0e0
    __declspec(noinline) unsigned char Precache(BSXAudio2GameSound* sound /* src: GUESS (medium) */) throw(...); // sub_140cd0c40
    SKD_METHOD char* GetFromCache(unsigned long long soundKey /* src: GUESS (medium) */, int catA /* src: GUESS (low) */, int catB /* src: GUESS (low) */, int wrapperTag /* src: GUESS (medium) */);      // sub_140cd0640
    SKD_METHOD int DeleteSound(unsigned int key /* src: GUESS (low) */); // sub_140cca2f0
    SKD_METHOD void SetFrequency(int channel /* src: GUESS (low) */, float durationSec /* src: GUESS (medium) */); // sub_140ccbf20
    SKD_METHOD void SetFrequencyVariance(int value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140ccbf80
    SKD_METHOD void SetCompletionCallback(int firstArg /* src: GUESS (low) */, void* payload__p, int secondArg /* src: GUESS (low) */); // sub_140ccc6c0
    SKD_METHOD void Seek(int payloadA /* src: GUESS (low) */, int payloadB /* src: GUESS (low) */); // sub_140ccc900
    SKD_METHOD void SetAtListener(int a /* src: GUESS (low) */, unsigned char b /* src: GUESS (low) */); // sub_140ccca00
    SKD_METHOD void HandleRegisterMovingSound(Struct_140ccdc90* msg /* src: GUESS (medium) */); // sub_140ccf8c0
    SKD_METHOD unsigned long ClearCache();              // sub_140cd0ad0
    static SKD_METHOD void* InitSDM();                  // sub_140cca650
    SKD_METHOD void FadeTo(int payload /* src: GUESS (low) */, unsigned short payloadHi /* src: GUESS (low) */, unsigned short payloadLo /* src: GUESS (low) */, unsigned timeValue /* src: GUESS (low) */); // sub_140ccb9a0
    SKD_METHOD void ProcessSoundUpdates();              // sub_140ccf5a0
    static SKD_METHOD void ApplyPendingPlatformSettings(); // sub_14055a070
    static SKD_METHOD void Shutdown_140cca730();        // sub_140cca730
    static SKD_METHOD void* GetSingleton();             // sub_140cd3540
    static SKD_METHOD void ShutdownGlobalEntries();     // sub_1405232d0
    SKD_METHOD unsigned int SetObjectOutputOverride(BSFadeNode* inA /* src: GUESS (low) */, long long inB /* src: GUESS (low) */); // sub_140ccb5f0
    SKD_METHOD void QueueKind6Message(int messageArg /* src: GUESS (low) */); // sub_140ccb900
    SKD_METHOD void SetStaticAttenuation_140ccc2e0(int value /* src: GUESS (low) */, unsigned short id /* src: GUESS (low) */); // sub_140ccc2e0
    SKD_METHOD void SendMessage_140ccca50(int messageArg /* src: GUESS (low) */); // sub_140ccca50
};

static_assert(sizeof(BSAudioManager) == 0x190, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, frontQueue) == 0x00, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, backQueue) == 0x04, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, messageQueues) == 0x08, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, freeMessages) == 0x18, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, processedMessages) == 0x20, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, activeSounds) == 0x28, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, stateMap) == 0x58, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, movingSounds) == 0x88, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, objectOutputOverrides) == 0xB8, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, audioCache) == 0xE8, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, audioCacheSize) == 0xF0, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, ownerThreadID) == 0xF4, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, ownerThread) == 0xF8, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, audioThreadSleepTime) == 0x100, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, audioHWThread) == 0x104, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, initSettings) == 0x108, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, maxCacheSize) == 0x160, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, maxAudioCacheSize) == 0x164, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, maxSizeForCachedSound) == 0x168, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, flags) == 0x16C, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, masterVolume) == 0x170, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, asyncReadPriorityThreshold) == 0x174, "BSAudioManager layout");
static_assert(offsetof(BSAudioManager, audioCallbacks) == 0x178, "BSAudioManager layout");
