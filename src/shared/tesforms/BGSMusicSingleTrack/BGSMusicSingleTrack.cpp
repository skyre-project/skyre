// BGSMusicSingleTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicSingleTrack.h
#include "types/BSIMusicTrack.h"
#include "types/MemoryManager.h"
#include "types/BGSMusicSingleTrack.h"
#include <stdint.h>
#include <new>
#include "types/BGSMusicTrack.h"
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <windows.h>
#include "types/BSAudioManager.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403264b0_loopData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403264b0_loopData {
    unsigned char _pad_0[0x4];
    float loopEnd;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403264b0_loopData) == 0x8, "Struct_1403264b0_loopData layout");
}

namespace {
// Struct_140326690_musicForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140326690_musicForm {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140326690_musicForm) == 0x38, "Struct_140326690_musicForm layout");
}

namespace {
// Struct_140325f50_cuePoints: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140325f50_cuePoints {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140325f50_cuePoints) == 0x14, "Struct_140325f50_cuePoints layout");
}

namespace {
// Struct_140326690_loopDataBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140326690_loopDataBytes {
    float loopStart;                        // 00  src: GUESS (medium)
    float upperBound;                        // 04  src: GUESS (low)
    unsigned int loopsRemaining;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140326690_loopDataBytes) == 0x10, "Struct_140326690_loopDataBytes layout");
}
extern "C" void BGSMusicTrack_ctor(void* self);  // 140326d30
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BGSMusicTrack_dtor_26d50(void* self);  // 140326d50
extern "C" void* vtbl_141833c08;
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417e1408;
namespace {
struct BasePart {
    char pad[0x20];
    __forceinline BasePart() { BGSMusicTrack_ctor(this); }
    __forceinline ~BasePart() { BGSMusicTrack_dtor_26d50(this); }
};

struct AllocPart {
    char pad[0x10];
    __forceinline AllocPart() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~AllocPart() { BSTArrayHeapAllocator_dtor(this); }
};

struct Functor {
    void** vptr;
    void* alloc;
    __forceinline Functor(void* a) : vptr(&vtbl_1417e16e8), alloc(a) {}
    __forceinline ~Functor() { vptr = &vtbl_1417e1408; }
};
}
extern "C" char DAT_141833c08[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
typedef uint64_t u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void QuickSortFloatArray(void* arr, void* cmp, unsigned lo, unsigned hi);  // 140326aa0
extern "C" bool BGSMusicTrack_IsConditionChunk(char* a, char* b);  // 140326de0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" char* BSResource_PrepareName(char* dst, unsigned long long size, char* a, char* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
namespace {

#pragma pack(push, 4)
struct LoopData {  // retail allocates 0xc (lea edx,[r9+0xc]; qword +0, dword +8) -- default packing made it 0x10
    uint64_t a;
    uint32_t b;
    LoopData() : a(0), b(0) {}
    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
#pragma pack(pop)
static_assert(sizeof(LoopData) == 0xc, "retail allocates 0xc");

struct ResourceID {
    unsigned int file;
    unsigned int ext;
    unsigned int dir;
};

struct PathBuf {
    char buf[0x108];
    char* ptr;
};

}
extern "C" unsigned BSSoundHandle_GetPlaybackPosition(void* p);  // 140cc9c80
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* p, unsigned short v);  // 140cc9ee0
extern "C" void BSSoundHandle_FadeInPlay(void* p, unsigned short v);  // 140cc9e90
extern "C" void BSSoundHandle_Seek(void* p, unsigned v);  // 140cc9c40
extern "C" unsigned BSAudioUtil_SecondsToMilliseconds(float x);  // 140cd4820
extern "C" unsigned BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" char DAT_14207e360[];
extern "C" char DAT_14207e348[];
namespace {
__forceinline int vt40(char* o) {
    return ((int (*)(void*))(*(const BSIMusicTrack_vtbl**)o)->GetMusicStatus)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" void BSSoundHandle_SetSoundCategory(int* p, long long q, unsigned short s);  // 140cc9790
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" bool BSSoundHandle_Pause(int* p);  // 140cc9660
extern "C" long long BSSoundHandle_FadeTo(char* p, unsigned short a, unsigned short b);  // 140cc9e20
extern "C" char DAT_14207e318[];
extern "C" float DAT_14207e330;
extern "C" void* BSSoundHandle_GetDuration(int* p);  // 140cc9990
extern "C" float DAT_141b5bdc4;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned int DAT_1431df730;
extern "C" char str_141833c78[];

// sub_140325f50  name: BGSMusicSingleTrack::BGSMusicSingleTrack  // src: FO4_PDB (order: between 140325f10 and 140326010; position, no other candidate close, 2 direct neighbours paired; FO4 size 171, here 184)
// sub_140325f50: BGSMusicSingleTrack constructor
BGSMusicSingleTrack* BGSMusicSingleTrack::Construct_140325f50() {
    SKD_FN(140325f50);
    __assume(this != nullptr);
    BasePart* basePart = new ((char*)this) BasePart();  // src: GUESS (medium)
    *(void***)this = &vtbl_141833c08;
    *(uint64_t*)&this->trackID.fileCRC = 0;  // trackID
    *(uint64_t*)&this->trackID.dirCRC = 0;
    *(uint64_t*)&this->finaleID.ext = 0;

    // cuePoints BSTArray at +0x38; its inner buffer/alloc sits at +0x10 from there
    Struct_140325f50_cuePoints* cuePoints = (Struct_140325f50_cuePoints*)&this->cuePoints;  // src: GUESS (medium)
    AllocPart* cuePointsAlloc = new ((char*)cuePoints) AllocPart();  // src: GUESS (medium)
    BSTArrayBase_ctor((char*)&cuePoints->count);
    cuePoints->count = 0;
    {
        Functor arrayGuard(((char*)cuePoints));  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&cuePoints->count, &arrayGuard.vptr, 0, 4);
    }

    *(uint64_t*)&this->nextCuePoint = 0;  // nextCuePoint / loopsRemaining
    this->lastKnownPlaybackPosition = 0;
    this->loopData = nullptr;  // loopData
    this->trackHandle.soundID = 0xFFFFFFFF;  // trackHandle
    *(uint8_t*)&this->trackHandle.assumeSuccess = 0;
    this->trackHandle.state = 0;
    this->finaleHandle = 0xFFFFFFFF;
    this->finaleHandleAssumeSuccess.unk00 = 0;  // finaleHandle
    this->finaleHandleAssumeSuccess.unk04 = 0;

    (void)basePart;
    (void)cuePointsAlloc;
    return this;
}

// sub_140326010  name: BGSMusicSingleTrack::~BGSMusicSingleTrack  // src: FO4_PDB (BGSMusicSingleTrack::~BGSMusicSingleTrack, grow rv6 G3)
// BGSMusicSingleTrack dtor: reset vtable, release members at +0x60/+0x38/+0x48, tail-call base dtor.
long long BGSMusicSingleTrack::Destruct_140326010() {
    SKD_FN(140326010);
    try {
        (*(void**)this) = BGSMusicSingleTrack_vftable;  // reset to this class's vtable before releasing members
        operator_delete_sized(this->loopData, 0xc);
        char* releaseTarget;  // src: GUESS (low)
        if (this->cuePoints.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->cuePoints);
            releaseTarget = (char*)&this->cuePoints.size;
            this->cuePoints.size = 0;
        } else {
            releaseTarget = (char*)&this->cuePoints.size;
        }
        BSTArrayBase_dtor_e0ca0(releaseTarget);
        ((void (*)())BSTArrayHeapAllocator_dtor)();
    } catch (...) {
        throw;
    }
    return (long long)this->Destruct();  // tail-call to base dtor BGSMusicTrack::~BGSMusicTrack
}

// sub_140326090  name: BGSMusicSingleTrack::Load  // src: COMMONLIB (vtable slot 0xc: void Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140326090: loads ANAM/BNAM/FNAM/LNAM subrecords into music track form
bool BGSMusicSingleTrack::Load_140326090(TESFile* mod) {
    SKD_FN(140326090);
    BGSMusicSingleTrack* const self_ = this;
    unsigned int tag = mod->GetCurrentSubRecordType();
    if (!tag)
        return false;

    ResourceID finaleResource;
    ResourceID trackResource;
    char source[0x104];
    PathBuf path1;
    PathBuf path2;
    char cmpDummy;

    do {
        if (BGSMusicTrack_IsConditionChunk((char*)this, (char*)(uintptr_t)tag)) {
            this->LoadConditions(mod);
        } else {
            switch (tag) {
            case 0x4D414E41:  // 'ANAM'
                if (mod->ReadData(source, 0x104u)) {
                    path2.ptr = BSResource_PrepareName(path2.buf, 0x104u, source, "music\\");
                    ResourceID* res = (ResourceID*)BSResource_ID_ctor((long long*)&trackResource, path2.ptr);
                    *(ResourceID*)&this->trackID.fileCRC = *res;
                }
                break;

            case 0x4D414E42:  // 'BNAM'
                if (mod->ReadData(source, 0x104u)) {
                    path1.ptr = BSResource_PrepareName(path1.buf, 0x104u, source, "music\\");
                    ResourceID* res = (ResourceID*)BSResource_ID_ctor((long long*)&finaleResource, path1.ptr);
                    *(ResourceID*)&this->finaleID.fileCRC = *res;
                }
                break;

            case 0x4D414E46:  // 'FNAM'
            {
                unsigned int byteSize = mod->actualChunkSize;
                unsigned int count = byteSize >> 2;
                unsigned int curSize;
                unsigned int curCap;
                if (!count || (curSize = self_->cuePoints.size, count == curSize) || (curCap = self_->cuePoints.capacity, count <= curCap) || (curCap ? BSTArrayHeapAllocator_Reallocate((void**)&this->cuePoints, count, curSize, 0, 0, 4) : BSTArrayHeapAllocator_Allocate((void**)&this->cuePoints, count, 4))) {
                    self_->cuePoints.size = count;
                }

                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                unsigned int* tmp = (unsigned int*)heap->Allocate(byteSize, 8);
                mod->ReadData(tmp, byteSize);

                for (unsigned int i = 0; i < count; ++i) {
                    if (*(unsigned char*)&mod->isBigEndian)
                        tmp[i] = _byteswap_ulong(tmp[i]);
                    ((unsigned int*)self_->cuePoints.data)[i] = tmp[i];
                }

                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                heap2->Deallocate((u64)tmp);

                unsigned int total = self_->cuePoints.size;
                if (total > 1) {
                    unsigned int last = total - 1;
                    if (last) {
                        float* base = (float*)self_->cuePoints.data;
                        unsigned int lo = 0;
                        unsigned int hi = last;
                        for (;;) {
                            float* arr = (float*)self_->cuePoints.data;
                            float pivot = *base;
                            for (;;) {
                                if (pivot < arr[hi]) {
                                    --hi;
                                    if (lo < hi)
                                        continue;
                                    break;
                                }
                                while (pivot >= arr[lo]) {
                                    ++lo;
                                    if (lo >= hi)
                                        goto partition_done;
                                }
                                float t = arr[lo];
                                arr[lo] = arr[hi];
                                arr[hi] = t;
                                break;
                            }
                            if (lo >= hi) {
                            partition_done:
                                float t = arr[0];
                                arr[0] = arr[hi];
                                arr[hi] = t;
                                if (hi)
                                    QuickSortFloatArray(&this->cuePoints, &cmpDummy, 0, hi - 1);
                                if (hi < self_->cuePoints.size - 1)
                                    QuickSortFloatArray(&this->cuePoints, &cmpDummy, hi + 1, last);
                                break;
                            }
                        }
                    }
                }
                break;
            }

            case 0x4D414E4C:  // 'LNAM'
            {
                LoopData* p = new LoopData();
                self_->loopData = p;
                mod->ReadData(p, 0xCu);
                if (*(unsigned char*)&mod->isBigEndian) {
                    unsigned int* d = (unsigned int*)self_->loopData;
                    d[0] = _byteswap_ulong(d[0]);
                    d[1] = _byteswap_ulong(d[1]);
                    d[2] = _byteswap_ulong(d[2]);
                }
                break;
            }
            }
        }

        if (!mod->NextChunk())
            return false;
        tag = mod->GetCurrentSubRecordType();
    } while (tag);

    return false;
}

// sub_1403264b0  name: BGSMusicSingleTrack::DoUpdate  // src: COMMONLIB (vtable slot 0x1: void DoUpdate() override)
// sub_1403264b0: state-machine update (vfunc 0x40 dispatch, float-array range search, slot writes at +0x50/+0x58)
long long BGSMusicSingleTrack::DoUpdate_1403264b0() {
    SKD_FN(1403264b0);
    unsigned playbackPos = BSSoundHandle_GetPlaybackPosition(&this->trackHandle);  // src: GUESS (low)
    long long returnValue;  // src: GUESS (medium)
    unsigned cueEndTime;  // src: GUESS (low)
    unsigned nextCueTime;  // src: GUESS (low)
    unsigned loopEndTime;  // src: GUESS (low)
    unsigned loopStartTime;  // src: GUESS (low)
    if ((vt40((char*)this) != 1 && vt40((char*)this) != 3) || BSSoundHandle_IsValid((int*)&this->trackHandle) || BSSoundHandle_IsValid((int*)&this->finaleHandle)) {
        if (vt40((char*)this) == 3) {
            bool handleValid = BSSoundHandle_IsValid((int*)&this->trackHandle);  // src: GUESS (medium)
            returnValue = handleValid;
            if (handleValid) {
                float* cueTimes = (float*)this->cuePoints.data;  // src: GUESS (medium)
                cueEndTime = BSAudioUtil_SecondsToMilliseconds(cueTimes[this->cuePoints.size - 1]);
                returnValue = cueEndTime;
                if (cueEndTime > this->lastKnownPlaybackPosition) {
                    float* cueTimes2 = (float*)this->cuePoints.data;  // src: GUESS (medium)
                    nextCueTime = BSAudioUtil_SecondsToMilliseconds(cueTimes2[this->nextCuePoint]);
                    if (playbackPos >= nextCueTime || (returnValue = nextCueTime - playbackPos, (unsigned)returnValue < 0x32)) {
                        if (this->cuePoints.size && this->finaleID.fileCRC) {
                            unsigned short fadeOutVol = BSAudioUtil_ClampFadeTimeSeconds(*(float*)fMusicFinaleCrossFadeTimeOut_Audio);  // src: GUESS (low)
                            BSSoundHandle_FadeOutAndRelease((int*)&this->trackHandle, fadeOutVol);
                            unsigned short fadeInVol = BSAudioUtil_ClampFadeTimeSeconds(*(float*)fMusicFinaleCrossFadeTimeIn_Audio);  // src: GUESS (low)
                            BSSoundHandle_FadeInPlay(&this->finaleHandle, fadeInVol);
                            this->lastKnownPlaybackPosition = cueEndTime;
                        } else {
                            BSSoundHandle_Seek(&this->trackHandle, cueEndTime);
                            this->lastKnownPlaybackPosition = cueEndTime;
                        }
                    } else {
                        this->lastKnownPlaybackPosition = playbackPos;
                    }
                }
            } else {
                this->trackStatus = 4;
            }
        } else {
            returnValue = vt40((char*)this);
            if ((int)returnValue == 1) {
                if (this->loopsRemaining) {
                    if (this->loopData) {
                        returnValue = BSSoundHandle_GetPlaybackPosition(&this->trackHandle);  // src: GUESS (low)
                        if (this->lastKnownPlaybackPosition != (unsigned)returnValue) {
                            loopEndTime = BSAudioUtil_SecondsToMilliseconds(((Struct_1403264b0_loopData*)this->loopData)->loopEnd);
                            if (playbackPos >= loopEndTime || (returnValue = loopEndTime - playbackPos, (unsigned)returnValue < 0x32)) {
                                loopStartTime = BSAudioUtil_SecondsToMilliseconds(*(float*)this->loopData);
                                BSSoundHandle_Seek(&this->trackHandle, loopStartTime);
                                --*(int*)&this->loopsRemaining;
                                this->lastKnownPlaybackPosition = playbackPos;
                            }
                        }
                    }
                }
            }
        }
    } else {
        this->trackStatus = 4;
        this->nextCuePoint = 0;
        this->lastKnownPlaybackPosition = 0;
        return 0;
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140326690  name: BGSMusicSingleTrack::DoPlay  // src: COMMONLIB (vtable slot 0x2: void DoPlay() override)
// Init-once object at this+0x68 with float-range check on this+0x60; sets this+8 = 1.
void BGSMusicSingleTrack::DoPlay() {
    SKD_FN(140326690);
    // Init the sound handle once (BSSoundHandle::IsValid == false).
    if (!BSSoundHandle_IsValid((int*)&this->trackHandle)) {
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager::GetSingleton)
        const char* cueFile = 0;  // src: GUESS (low) (optional file pointer, null if no form)
        audioManager->GetSoundHandleByFile((int*)&this->trackHandle, &this->trackID, 0xB2, 0x40);
        TESForm* musicForm = BGSDefaultObjectManager_GetDefaultObject(0x8E);  // src: GUESS (medium) (form lookup result)
        if (musicForm)
            cueFile = (char*)((Struct_140326690_musicForm*)musicForm)->soundCategory;
        BSSoundHandle_SetSoundCategory((int*)&this->trackHandle, (long long)cueFile, 0x3E8);
    }
    Struct_140326690_loopDataBytes* loopDataBytes = (Struct_140326690_loopDataBytes*)this->loopData;  // src: GUESS (medium) (LoopData record)
    if (loopDataBytes) {
        float upperBound = loopDataBytes->upperBound;  // src: GUESS (low) (float range max)
        if (upperBound > loopDataBytes->loopStart && upperBound > 0.0f)
            this->loopsRemaining = loopDataBytes->loopsRemaining;
    }
    bool playResult = BSSoundHandle_Play((int*)&this->trackHandle);  // src: GUESS (high) (BSSoundHandle::Play result)
    this->trackStatus = 1;
    return;  // src: GUESS (low)
}

// sub_140326750  name: BGSMusicSingleTrack::DoPause  // src: COMMONLIB (vtable slot 0x3: void DoPause() override)
void BGSMusicSingleTrack::DoPause() {
    SKD_FN(140326750);
    int musicStatus = ((int (*)(void*))(*(const BGSMusicSingleTrack_vtbl**)this)->GetMusicStatus)(this);  // src: GUESS (medium) (vtable slot 0x8 GetMusicStatus result)
    int* trackHandle = (int*)&this->trackHandle;  // src: GUESS (high) (offset 0x68 is trackHandle)
    if (musicStatus == 3) {
        this->trackStatus = 4;
        BSSoundHandle_FadeOutAndRelease(trackHandle, 0x1F4);
        return (void)(BSSoundHandle_FadeOutAndRelease((int*)this + 0x1D, 0x1F4));
    } else {
        this->trackStatus = 2;
        return (void)(BSSoundHandle_Pause(trackHandle));
    }
}

// sub_1403267c0  name: BGSMusicSingleTrack::DoFinish  // src: COMMONLIB (vtable slot 0x4: void DoFinish(bool a_arg1, float a_arg2) override)
// Float-threshold scan over a1's table; dispatches state 3/4 updates via sub_140cca610/sub_140ccb170/sub_140154440.
void BGSMusicSingleTrack::DoFinish(bool immediate /* src: GUESS (medium) */, float fadeTime /* src: GUESS (medium) */) {
    SKD_FN(1403267c0);
    if (immediate || ((int (*)(void*))(*(const BGSMusicSingleTrack_vtbl**)this)->GetMusicStatus)(this) == 2 || this->cuePoints.size == 0) {
        this->trackStatus = 4;
        unsigned short secondaryFade = 0x1F4;  // src: GUESS (medium)
        unsigned short primaryFade;  // src: GUESS (medium)
        if (immediate)
            primaryFade = 0x1F4;
        else
            primaryFade = BSAudioUtil_ClampFadeTimeSeconds(fadeTime);
        BSSoundHandle_FadeOutAndRelease((int*)&this->trackHandle, primaryFade);
        if (!immediate)
            secondaryFade = BSAudioUtil_ClampFadeTimeSeconds(fadeTime);
        BSSoundHandle_FadeOutAndRelease((int*)&this->finaleHandle, secondaryFade);
        return;
    }
    this->trackStatus = 3;
    this->lastKnownPlaybackPosition = ((int (*)(void* p))BSSoundHandle_GetPlaybackPosition)(&this->trackHandle);
    {
        unsigned cueCount = this->cuePoints.size;  // src: GUESS (medium)
        float* cuePointData = (float*)this->cuePoints.data;  // src: GUESS (medium)
        unsigned lastCueMs = BSAudioUtil_SecondsToMilliseconds(cuePointData[cueCount - 1]);  // src: GUESS (medium)
        int playbackMs = this->lastKnownPlaybackPosition;  // src: GUESS (medium)
        unsigned count = this->cuePoints.size;  // src: GUESS (medium)
        float playbackSec = (float)playbackMs * 0.001f;  // src: GUESS (medium)
        unsigned cueIndex = 0;  // src: GUESS (medium)
        int bestIndex = 0;  // src: GUESS (medium)
        bool passedThreshold = false;  // src: GUESS (medium)
        if (count) {
            do {
                int candidate = cueIndex;  // src: GUESS (low)
                if (passedThreshold)
                    break;
                float cueTime = this->cuePoints.items[cueIndex];  // src: GUESS (medium)
                passedThreshold = cueTime > playbackSec;
                cueIndex++;
                if (!(cueTime > playbackSec))
                    candidate = bestIndex;
                bestIndex = candidate;
            } while (cueIndex < count);
        }
        this->nextCuePoint = bestIndex;
        if (count && *(int*)&this->finaleID && lastCueMs > (unsigned)playbackMs) {
            BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            audioManager->GetSoundHandleByFile((int*)&this->finaleHandle, &this->finaleID, 0xB2, 0x40);
            TESForm* sound = BGSDefaultObjectManager_GetDefaultObject(0x8E);  // src: GUESS (medium)
            long long soundArg = 0;  // src: GUESS (medium)
            if (sound)
                soundArg = (long long)((Struct_140326690_musicForm*)sound)->soundCategory;
            BSSoundHandle_SetSoundCategory((int*)&this->finaleHandle, soundArg, 0x3E8);
            return;
        }
    }
}

// sub_140326960  name: BGSMusicSingleTrack::DoSetDuckingAttenuation  // src: COMMONLIB (vtable slot 0x9: void DoSetDuckingAttenuation(std::uint16_t a_val) override)
// sub_140326960: converts a float constant via sub_140cd4860, then tail-calls sub_140cc9e20(this+0x68, a2, result).
void BGSMusicSingleTrack::DoSetDuckingAttenuation(uint16_t ducking /* src: COMMONLIB (vtable slot 0x9 param name) */) {
    SKD_FN(140326960);
    // Constant is converted to the 16-bit ducking value before forwarding to the handle setter.
    uint16_t duckingLevel = BSAudioUtil_ClampFadeTimeSeconds(*(float*)fMusicDuckingSeconds_Audio);  // src: GUESS (medium)
    return (void)(BSSoundHandle_FadeTo((char*)&this->trackHandle, ducking, duckingLevel));
}

// sub_1403269a0  name: BGSMusicSingleTrack::DoClearDucking  // src: COMMONLIB (vtable slot 0xa: void DoClearDucking() override)
void BGSMusicSingleTrack::DoClearDucking() {
    SKD_FN(1403269a0);
    unsigned short clearedDucking = BSAudioUtil_ClampFadeTimeSeconds(fMusicUnDuckingSeconds_Audio);  // src: GUESS (low)
    ((void (*)(char* p, unsigned a, unsigned short b))BSSoundHandle_FadeTo)((char*)&this->trackHandle, 0, clearedDucking);
}

// sub_1403269d0  name: BGSMusicSingleTrack::GetDurationImpl  // src: COMMONLIB (vtable slot 0x5: float GetDurationImpl() const override)
// sub_1403269d0: returns (float)(int)sub_140cc9990(a1 + 0x68) * DAT_141b5bdc4 (0.001f scale).
float BGSMusicSingleTrack::GetDurationImpl() {
    SKD_FN(1403269d0);
    // trackHandle (0x68) is the BSSoundHandle passed to BSSoundHandle::GetDuration
    return (float)(int)(intptr_t)BSSoundHandle_GetDuration((int*)&this->trackHandle) * kFloat_0p001;
}

// sub_140326bb0  name: BGSMusicSingleTrack::~BGSMusicSingleTrack  // src: COMMONLIB (vtable slot 0x0: ~BGSMusicSingleTrack() override)
// BGSMusicSingleTrack scalar deleting destructor: reset vtable, release members, optionally free.
BGSMusicSingleTrack* BGSMusicSingleTrack::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140326bb0);
    *(void**)this = BGSMusicSingleTrack_vftable;
    operator_delete_sized(this->loopData, 0xc);
    if (this->cuePoints.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->cuePoints);
        this->cuePoints.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->cuePoints.size);
    }
    BSTArrayHeapAllocator_dtor(&this->cuePoints);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x80);
    return this;
}

// sub_140326c50  name: BGSMusicSingleTrack::GetType  // src: COMMONLIB (vtable slot 0x6: TrackType GetType() const override)
// sub_140326c50: lazy-init getter for the BGSMusicSingleTrack form id dword (returns cached dword).
unsigned int BGSMusicSingleTrack::GetType() {
    SKD_FN(140326c50);
    unsigned int r = uiSingleClassKey;
    if (!uiSingleClassKey) {
        BSCRC32_GenerateCRC_e2240(&uiSingleClassKey, str_BGSMusicSingleTrack, 0);
        return uiSingleClassKey;
    }
    return r;
}

// sub_140325f10  name: BGSMusicSingleTrack::GetTrackTypeS  // src: FO4_PDB (BGSMusicSingleTrack::GetTrackTypeS, Diaphora partial match (Same MD Index and constants, ratio 0.757), agrees with candidate rank 1)
// Lazily initialises the BGSMusicSingleTrack type id global and returns it.
// static
unsigned BGSMusicSingleTrack::GetTrackTypeS() {
    SKD_FN(140325f10);
    if ((*(unsigned*)&uiSingleClassKey) == 0)
        BSCRC32_GenerateCRC_e2240(&(*(unsigned*)&uiSingleClassKey), "BGSMusicSingleTrack", 0);
    return (*(unsigned*)&uiSingleClassKey);
}
