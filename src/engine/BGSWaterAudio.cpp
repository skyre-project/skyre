// BGSWaterAudio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterAudio.h
#include "types/BGSWaterAudio.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include <windows.h>
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESDataHandler.h"
#include "types/BSAudioManager.h"
#include "types/TESForm.h"
struct Opaque_140523200_handle;
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cur /* src: GUESS (low) */, unsigned int req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 140ce0c10
extern "C" char vtbl_1418e4030[];
extern "C" unsigned DAT_1420b35f8;
extern "C" unsigned DAT_1420b3610;
extern "C" unsigned DAT_1420b3660;
extern "C" unsigned DAT_1420b36d8;
extern "C" unsigned char DAT_143203fb8;
extern "C" void* DAT_143203fe0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct SmallArrayFunctor {
    void* vtbl;  // src: GUESS (medium)
    void* alloc;  // src: GUESS (medium)
    __forceinline SmallArrayFunctor(void* a /* src: GUESS (medium) */) : vtbl(vtbl_1418e4030), alloc(a) {}
    __forceinline ~SmallArrayFunctor() {}
};
}
struct BSAudioManager;
extern "C" unsigned DAT_1420b36fc;
extern "C" unsigned DAT_1420b3700;
extern "C" void* DAT_1420b3708;
extern "C" void* DAT_1420b3718;
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_StopSound(BSAudioManager* a, unsigned int b);  // 140ccb950
extern "C" void BSAudioManager_ReleaseSound(BSAudioManager* a, unsigned int b);  // 140ccc670
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {

struct BSSpinLock {
    volatile long threadId;
    volatile long lockCount;
};

}
extern "C" BSSpinLock DAT_143203fd0;
namespace {

struct TagScope_140523d60 {
    unsigned oldTag;
    __forceinline TagScope_140523d60(unsigned tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140523d60() {
        core1_tlsAllocTag = oldTag;
    }
};

struct SpinLockGuard {
    BSSpinLock* lock;
    __forceinline SpinLockGuard(BSSpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->threadId == (long)tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned spins = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    DWORD sleepMs = 0;
                    for (;;) {
                        ++spins;
                        for (;;) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                            sleepMs = 1;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            l->threadId = (long)tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (lock->threadId == (long)tid) {
            if (lock->lockCount == 1) {
                lock->threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct HandleArray {
    void* data;
    unsigned capacity;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }

    __forceinline ~HandleArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ScatterEntry {
    unsigned long long key;
    HandleArray* value;
    ScatterEntry* next;
};

}
namespace {
// Struct_140524080_soundRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140524080_soundRecord {
    unsigned char _pad_0[0x20];
    unsigned char descriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140524080_soundRecord) == 0x28, "Struct_140524080_soundRecord layout");
}
namespace {
// Struct_140524080_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524080_guard {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char flags;                // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140524080_guard) == 0x39, "Struct_140524080_guard layout");
}
struct Obj140ccb320;
extern "C" unsigned int DAT_14369a278;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_1420b36e0[];
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void sub_140cd49d0(void* self, unsigned short n);
extern "C" void sub_140cd4a20(void* self, unsigned short n);
extern "C" void sub_1405e9970(void* p);
extern "C" void TESAudio_SetReverbOverride();  // 1405e99c0
// 1405e99c0
namespace {
struct TagScope_140524080 {
    int* slot;
    int old;
    TagScope_140524080(int* s) : slot(s), old(*s) { *s = 0x2c; }
    ~TagScope_140524080() { *slot = old; }
};
}

// sub_140523200  name: BGSWaterAudio::BGSWaterAudio  // src: FO4_PDB (??0BGSWaterAudio@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 13.5)
// sub_140523200: Reserves capacity in global small-array and sets status byte under TLS tag 0x2C.
void* BGSWaterAudio::Construct_140523200() {
    SKD_FN(140523200);
    Opaque_140523200_handle* handle /* src: GUESS (low) */ = (Opaque_140523200_handle*)this;
    BGSWaterAudio_pInstance = handle;
    TagScope tag(0x2C);
    {
        SmallArrayFunctor func(&g_BGSWaterAudio_data);  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(&g_InitStaticRecordAndUpdate_BSTArrayBase, &func, g_BGSWaterAudio_data & 0x7FFFFFFFu, uWaterAudioSamplePointsToUse_Audio + 1, 0xC);
    }
    // Status byte is cleared unless the reserve succeeded and the second counter is set.
    if (uWaterAudioSamplePointsToUse_Audio == 0 || (bExtWaterAudEnabled = 1, uWaterAudioAxisSamplePoints_Audio == 0))
        bExtWaterAudEnabled = 0;
    return handle;  // src: GUESS (low)
}

// sub_140523d60  name: BGSWaterAudio::UnRegisterWaterAudioEmitter  // src: FO4_PDB (?UnRegisterWaterAudioEmitter@BGSWaterAudio@@QEAAXPEAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.6)
// sub_140523d60: removes an entry by 64-bit key from the global scatter table at 0x1420b36f8 and cleans up its handle array
void BGSWaterAudio::UnRegisterWaterAudioEmitter(unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(140523d60);
    (void)((void*)this);
    TagScope_140523d60 tagScope(0x2C);
    SpinLockGuard lockGuard(&g_BGSWaterAudio_data_2);

    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, key);
    ScatterEntry* table = (ScatterEntry*)g_BGSWaterAudio_pScatterEntry_2;  // src: GUESS (medium)
    if (!table)
        return;

    ScatterEntry* entry = &table[keyHash & (g_BGSWaterAudio_int - 1)];  // src: GUESS (medium)
    if (!entry->next)
        return;

    ScatterEntry* sentinel = (ScatterEntry*)g_BGSWaterAudio_pScatterEntry;  // src: GUESS (medium)
    while (entry->key != key) {
        entry = entry->next;
        if (entry == sentinel)
            return;
    }

    HandleArray* handles = entry->value;  // src: GUESS (medium)
    if (!handles)
        return;

    unsigned count = handles->size;  // src: GUESS (medium)
    unsigned* cur = nullptr;  // src: GUESS (medium)
    unsigned* end = nullptr;  // src: GUESS (medium)
    if (count) {
        cur = (unsigned*)handles->data;
        end = cur + count;
    }
    for (; cur != end; ++cur) {
        unsigned val = *cur;  // src: GUESS (medium)
        BSAudioManager_StopSound((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), val);
        BSAudioManager_ReleaseSound((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), val);
    }

    unsigned keyHash2;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash2, key);
    ScatterEntry* table2 = (ScatterEntry*)g_BGSWaterAudio_pScatterEntry_2;  // src: GUESS (medium)
    if (table2) {
        ScatterEntry* curEntry = &table2[keyHash2 & (g_BGSWaterAudio_int - 1)];  // src: GUESS (medium)
        if (curEntry->next) {
            ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium)
            ScatterEntry* sent2 = (ScatterEntry*)g_BGSWaterAudio_pScatterEntry;  // src: GUESS (medium)
            while (curEntry->key != key) {
                prevEntry = curEntry;
                curEntry = curEntry->next;
                if (curEntry == sent2)
                    goto done_remove;
            }
            ScatterEntry* nextEntry = curEntry->next;  // src: GUESS (medium)
            if (nextEntry == sent2) {
                if (prevEntry)
                    prevEntry->next = sent2;
                curEntry->next = nullptr;
            } else {
                curEntry->next = nullptr;
                if (nextEntry) {
                    *curEntry = *nextEntry;
                } else {
                    curEntry->key = 0;
                    curEntry->value = nullptr;
                    curEntry->next = nullptr;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextEntry->next = nullptr;
            }
            ++g_BSAudioManager_ShutdownGlobalEntries_count;
        }
    }
done_remove:
    delete handles;  // src: GUESS (low)
}

// sub_140524080  name: BGSWaterAudio::SetUnderWater  // src: FO4_PDB (order: between 140524050 and 140524560; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 346, here 318)
// sub_140524080: TLS-tagged scope; if a2 begin/update path, else end path; then walks a container of guards.
__int64 BGSWaterAudio::SetUnderWater(char begin /* src: GUESS (high) */) {
    SKD_FN(140524080);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagScope_140524080 tag(tagSlot);
    alignas(8) char scratch[8];  // sub_140cd48e0 stores a qword  // src: GUESS (high)
    if (begin) {
        TESForm* soundRecord = BGSDefaultObjectManager_GetDefaultObject(0x99);  // src: GUESS (low)
        if (soundRecord) {
            if (!BSSoundHandle_IsValid(hUnderwaterSound)) {
                BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // BSAudioManager::GetSingleton  // src: GUESS (medium)
                audioMgr->GetSoundHandle((int*)hUnderwaterSound, ((Struct_140524080_soundRecord*)soundRecord)->descriptor, 0x10);
            }
            BSSoundHandle_Play(hUnderwaterSound);
        }
        TESForm* pending = BGSDefaultObjectManager_GetDefaultObject(0x9a);  // src: GUESS (low)
        sub_1405e9970(pending);
    } else {
        BSSoundHandle_Stop(hUnderwaterSound);
        TESAudio_SetReverbOverride();
    }
    TESDataHandler* owner = g_pTESDataHandler;  // src: GUESS (low)
    long long* it = owner->formArrays[130].size ? (long long*)owner->formArrays[130].data : nullptr;  // src: GUESS (low)
    long long end;  // src: GUESS (medium)
    for (;;) {
        unsigned long long count = owner->formArrays[130].size;  // src: GUESS (medium)
        end = count ? (long long)owner->formArrays[130].data + 8 * (long long)count : 0;
        if (it == (long long*)end)
            break;
        Struct_140524080_guard* guard = (Struct_140524080_guard*)*it;  // src: GUESS (low)
        if (guard && (guard->flags & 1)) {
            InitPointerHolder(scratch, &guard->unk30);
            if (!begin)
                sub_140cd4a20(scratch, 0x64);
            else
                sub_140cd49d0(scratch, 0x64);
        }
        ++it;
    }
    return end;  // src: GUESS (low)
}
