// BSXAudio2Audio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2Audio.h
#include "public_slots.h"
#include "types/BSIReverbType.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/BSXAudio2Audio.h"
#include "types/BSGameSound.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "spin_lock_raii_guard.h"
#include "types/BSXAudio2GameSound.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_g_pMonitorAPO_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_g_pMonitorAPO_el {
    long long unk00;                    // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140cd7cc0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd7cc0_a0 {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
}

namespace {
// Struct_140cd7020_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7020_this {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140cd7020_this) == 0x40, "Struct_140cd7020_this layout");
}

namespace {
// Struct_140cd7470_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7470_cursor {
    unsigned char _pad_0[0x8];
    char* sound;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd7470_cursor) == 0x10, "Struct_140cd7470_cursor layout");
}

namespace {
// Struct_140cd7bb0_DAT_1420cc368: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7bb0_DAT_1420cc368 {
    float unk00;  // 00
    int roomLevel;  // +04  src: GUESS (medium)
    int roomHFLevel;                          // 08  src: GUESS (medium)
    float roomRolloffFactor;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd7bb0_DAT_1420cc368) == 0x10, "Struct_140cd7bb0_DAT_1420cc368 layout");
}

namespace {
// Struct_140cd7bb0_DAT_1420cc378: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7bb0_DAT_1420cc378 {
    float decayTime;                        // 00  src: GUESS (medium)
    float decayHFRatio;                        // 04  src: GUESS (medium)
    int reflectionLevel;                          // 08  src: GUESS (medium)
    float reflectionDelay;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd7bb0_DAT_1420cc378) == 0x10, "Struct_140cd7bb0_DAT_1420cc378 layout");
}

namespace {
// Struct_140cd7bb0_DAT_1420cc388: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7bb0_DAT_1420cc388 {
    int reverbLevel;                          // 00  src: GUESS (medium)
    float reverbDelay;                        // 04  src: GUESS (medium)
    float diffusion;                        // 08  src: GUESS (medium)
    float density;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd7bb0_DAT_1420cc388) == 0x10, "Struct_140cd7bb0_DAT_1420cc388 layout");
}

namespace {
// Struct_140cd7cc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7cc0_this {
    unsigned char _pad_0[0x1C];
    unsigned int sampleRate;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd7cc0_this) == 0x20, "Struct_140cd7cc0_this layout");
}

namespace {
// Struct_140cd7cc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd7cc0_unk00 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd7cc0_unk00) == 0x88, "Struct_140cd7cc0_unk00 layout");
}

namespace {
// Struct_140cd7cc0_endpoint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd7cc0_endpoint {
    Struct_140cd7cc0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140cd7cc0_endpoint) == 0x8, "Struct_140cd7cc0_endpoint layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" char* BSAudio_ctor(char* a);  // 140cd4bb0
extern "C" char DAT_141a20ca0[];
extern "C" __declspec(dllimport) void __stdcall CoUninitialize(void);
extern "C" int DAT_1420cc868;
extern "C" int DAT_1420cc7e0;
extern "C" char* DAT_1420cc7e8;
extern "C" int DAT_1420cc8f8;
extern "C" int DAT_1420cc870;
extern "C" char* DAT_1420cc878;
extern "C" char DAT_1420cc7d0[];
extern "C" char DAT_143273ae0[];
extern "C" HMODULE DAT_143273ad0;
extern "C" unsigned int DAT_143273aec;
extern "C" unsigned int DAT_143273ae8;
extern "C" char DAT_1420cc368[];
extern "C" char DAT_1420cc378[];
extern "C" char DAT_1420cc388[];
extern "C" float DAT_1420cc398;
extern "C" char DAT_143273af8[];
extern "C" char DAT_1420cc3a0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a20e30[];
extern "C" char vtbl_141a20d40[];
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int a, unsigned b, unsigned c, int d);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned cap, int elemSize);  // 140ce0a20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CXAPOBase_ctor(void* self, void* cfg);  // 140001a04
#pragma pack(push, 1)
struct Fmt30 {
    int a;
    long long b, c, d, e, f;
    int g;
};
struct Req {
    int n;
    void* p;
};
#pragma pack(pop)
struct Pair {
    long long lo;
    Struct_140cd7cc0_endpoint* hi;
};
struct Fn {
    void* vtbl;
    void* arr;
};
extern "C" volatile long DAT_143273afc;
extern "C" unsigned BSTArray_XAudio2Monitor_BSTSmallArrayHeapAllocator_128_Add(unsigned* a1, void* value);  // 140cd8620
namespace {
struct SpinLock_140cd8050 {
    volatile long tid;
    volatile long count;

    __forceinline void Lock() noexcept {
        DWORD cur = GetCurrentThreadId();
        _mm_lfence();
        if (tid == (long)cur) {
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
            tid = (long)cur;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        DWORD cur = GetCurrentThreadId();
        if (tid == (long)cur) {
            if (count == 1) {
                tid = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct LockGuard {
    SpinLock_140cd8050* lk;
    __forceinline LockGuard(SpinLock_140cd8050* l) noexcept : lk(l) { lk->Lock(); }
    __forceinline ~LockGuard() noexcept { lk->Unlock(); }
};

__forceinline void** GetTable() noexcept {
    return (g_BSXAudio2Audio_data >= 0) ? (void**)(*(void**)&g_pMonitorAPO) : &(*(void**)&g_pMonitorAPO);
}
}
extern "C" void* DAT_1420cc310;
extern "C" char DAT_141a204c8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_140cd8360_Creator_DAT_1432739d8: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140cd8360_Creator_DAT_1432739d8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0xC0];
    unsigned long long unkD8;  // D8
};
static_assert(sizeof(Struct_140cd8360_Creator_DAT_1432739d8) == 0xE0, "Struct_140cd8360_Creator_DAT_1432739d8 layout");
}
struct MemoryManager;
extern "C" void BucketHashTable_Insert(void* table, void* key, void* creatorRef);  // 140cd6440
extern "C" void* vtbl_141a20de0[];
extern "C" void* vtbl_141a20e00[];
extern "C" char DAT_1432739d8[];
extern "C" int DAT_143273ab8;
extern "C" char DAT_143273af0[];
extern "C" void* DAT_143273b00;
extern "C" char DAT_1420cc30c[];
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" void BSAudio_ClearEntryArray_On();  // 1417b0e40
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
// 1415a97f8
namespace {
struct Creator {
    void* vt;
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, 8); }
    Creator() {
        vt = vtbl_141a20de0;
        if (BSXAudio2Audio_InitSDM_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BSXAudio2Audio_InitSDM_guard);
            if (BSXAudio2Audio_InitSDM_guard == -1) {
                crt_memset(BSXAudio2Audio_InitSDM_static_data_2, 0, 0xe0);
                *(unsigned long long*)&((Struct_140cd8360_Creator_DAT_1432739d8*)BSXAudio2Audio_InitSDM_static_data_2)->unk04[0] = 0;
                ((Struct_140cd8360_Creator_DAT_1432739d8*)BSXAudio2Audio_InitSDM_static_data_2)->unk0C = 0;
                ((Struct_140cd8360_Creator_DAT_1432739d8*)BSXAudio2Audio_InitSDM_static_data_2)->unk10 = BSXAudio2Audio_InitSDM_static_data;
                ((Struct_140cd8360_Creator_DAT_1432739d8*)BSXAudio2Audio_InitSDM_static_data_2)->unkD8 = 0;
                crt_atexit(BSAudio_ClearEntryArray_On);
                crt_Init_thread_footer(&BSXAudio2Audio_InitSDM_guard);
            }
        }
        Creator* ref = this;
        BucketHashTable_Insert(BSXAudio2Audio_InitSDM_static_data_2, g_strXAudio2, &ref);
        vt = vtbl_141a20e00;
    }
};
}

// sub_140cd6fb0  name: BSXAudio2Audio::ReleaseGameSound  // src: COMMONLIB (vtable slot 0x4: void ReleaseGameSound(BSGameSound* a_gameSound) override)
// Scoped TLS tag (set 0x2c at TLS+0x768, optional virtual release of a2, restore).
void* BSXAudio2Audio::ReleaseGameSound_140cd6fb0(BSGameSound* gameSound) {
    SKD_FN(140cd6fb0);
    void** tlsSlots = (void**)__readgsqword(0x58);  // src: GUESS (low) (TEB TLS array, reused as return value)
    int* tlsFlags = (int*)((char*)tlsSlots[g_tls_index] + 0x768);  // src: GUESS (medium) (per-thread flags at +0x768)
    int savedFlags = *tlsFlags;  // src: GUESS (high) (restored at the end)
    *tlsFlags = 0x2C;  // scope marker held while the sound is released
    if (gameSound)
        tlsSlots = (void**)(*(BSGameSound_vtbl**)(gameSound))->__vecDelDtor(gameSound, 1);
    *tlsFlags = savedFlags;
    return tlsSlots;  // src: GUESS (low)
}

// sub_140cd7020  name: BSXAudio2Audio::BSXAudio2Audio  // src: FO4_PDB (order: between 140cd6fb0 and 140cd7090; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 74)
// sub_140cd7020: BSXAudio2Audio constructor (base ctor call, vptr store, field zeroing); returns this.
BSXAudio2Audio* BSXAudio2Audio::Construct() {
    SKD_FN(140cd7020);
    BSAudio_ctor((char*)this);
    this->outputFormat[0x28] = 0;  // byte inside outputFormat, cleared before the vptr store
    (*(void**)this) = BSXAudio2Audio_vftable;
    this->XAudio = 0;
    this->masteringVoice = 0;
    this->speakerChannels = 6;
    // outputFormat / padding range (0x18-0x3F) is zeroed as raw qwords
    *(unsigned long long*)&this->outputFormat = 0;
    ((Struct_140cd7020_this*)this)->unk20 = 0;
    ((Struct_140cd7020_this*)this)->unk28 = 0;
    ((Struct_140cd7020_this*)this)->unk30 = 0;
    ((Struct_140cd7020_this*)this)->unk38 = 0;
    return this;
}

// sub_140cd7470  name: BSXAudio2Audio::Shutdown  // src: COMMONLIB (vtable slot 0x2: void Shutdown() override)
// Shutdown: flush two object tables, release held objects, FreeLibrary, CoUninitialize, restore TLS tag.
void BSXAudio2Audio::Shutdown() {
    SKD_FN(140cd7470);
    int* tlsFlag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium) per-thread state slot
    int savedFlag = *tlsFlag;  // src: GUESS (medium) restored at exit
    *tlsFlag = 0x2B;
    ((void (*)(void*))(*(IXAudio2_vtbl**)this->XAudio)->StopEngine)(this->XAudio);

    // first object table: release sub-object, then owned object
    if (g_BSXAudio2Audio_BSTArrayBase) {
        char* tableBegin = (char*)&g_pMonitorAPO;  // src: GUESS (medium) table start
        Struct_140cd7470_cursor* cursor = (Struct_140cd7470_cursor*)&g_pMonitorAPO;  // src: GUESS (medium) iteration cursor
        if (g_BSXAudio2Audio_data >= 0) {
            cursor = (Struct_140cd7470_cursor*)g_pMonitorAPO;
            tableBegin = g_pMonitorAPO;
        }
        char* tableEnd = (char*)&((Struct_g_pMonitorAPO_el*)tableBegin)[(uint64_t)(unsigned)g_BSXAudio2Audio_BSTArrayBase];  // src: GUESS (medium) end of 16-byte entries
        for (; (char*)cursor != tableEnd; ++cursor) {
            char* sound = cursor->sound;  // src: GUESS (medium) held sub-object
            if (sound)
                ((void (*)(void*))(*(IXAudio2Voice_vtbl**)sound)->DestroyVoice)(sound);
            char* obj = *(char**)cursor;  // src: GUESS (medium) held object
            if (obj)
                ((void (*)(void*, int))(*(CXAPOBase_vtbl**)obj)->DeletingDtor)(obj, 1);  // class: RECORDED (receiver seen in the original game)
        }
    }

    // second object table: same walk as above
    if (g_BSXAudio2Audio_CreateMonitor_BSTArrayBase) {
        char* tableBegin = (char*)&g_BSXAudio2Audio_data_3;  // src: GUESS (medium) table start
        Struct_140cd7470_cursor* cursor = (Struct_140cd7470_cursor*)&g_BSXAudio2Audio_data_3;  // src: GUESS (medium) iteration cursor
        if (g_BSXAudio2Audio_data_2 >= 0) {
            cursor = (Struct_140cd7470_cursor*)g_BSXAudio2Audio_data_3;
            tableBegin = g_BSXAudio2Audio_data_3;
        }
        char* tableEnd = (char*)&((Struct_g_pMonitorAPO_el*)tableBegin)[(uint64_t)(unsigned)g_BSXAudio2Audio_CreateMonitor_BSTArrayBase];  // src: GUESS (medium) end of 16-byte entries
        for (; (char*)cursor != tableEnd; ++cursor) {
            char* sound = cursor->sound;  // src: GUESS (medium) held sub-object
            if (sound)
                ((void (*)(void*))(*(IXAudio2Voice_vtbl**)sound)->DestroyVoice)(sound);
            char* obj = *(char**)cursor;  // src: GUESS (medium) held object
            if (obj)
                ((void (*)(void*, int))(*(CXAPOBase_vtbl**)obj)->DeletingDtor)(obj, 1);  // class: RECORDED (receiver seen in the original game)
        }
    }

    // mastering voice release
    char* mastering = (char*)this->masteringVoice;  // src: GUESS (high) IXAudio2MasteringVoice
    if (mastering) {
        ((void (*)(void*))(*(IXAudio2Voice_vtbl**)mastering)->DestroyVoice)(mastering);
        this->masteringVoice = nullptr;
    }

    // XAudio2 teardown; a non-null global gates an extra call before Release
    char* xaudio = (char*)this->XAudio;  // src: GUESS (high) IXAudio2
    if (xaudio) {
        if (*(void**)pReverbSend) {
            ((void (*)(void*, void*))(*(IXAudio2_vtbl**)xaudio)->UnregisterForCallbacks)(xaudio, g_ReverbModCallback);
            xaudio = (char*)this->XAudio;
        }
        ((void (*)(void*))(*(IXAudio2_vtbl**)xaudio)->Release)(xaudio);  // Release
        this->XAudio = nullptr;
    }

    if (CreateGraphs_hXAudio2Dll) {
        FreeLibrary(CreateGraphs_hXAudio2Dll);
        CreateGraphs_hXAudio2Dll = nullptr;
    }
    CoUninitialize();
    *tlsFlag = savedFlag;
}

// sub_140cd7bb0  name: BSXAudio2Audio::ApplyReverbType  // src: COMMONLIB (vtable slot 0x7: void ApplyReverbType(const BSIReverbType* a_reverbType, std::uint32_t a_tickLength) override)
// sub_140cd7bb0: samples GetTickCount plus 11 virtual getters on a2 into two global blocks (int/float by store width).
void BSXAudio2Audio::ApplyReverbType(BSIReverbType* reverbType /* src: GUESS (low) */, uint32_t tickLength /* src: GUESS (medium) */) {
    SKD_FN(140cd7bb0);
    BSIReverbType* getterObj = reverbType;  // object whose getters are sampled; cast kept as-is (src: GUESS (low))
    unsigned int tickNow = GetTickCount();  // src: GUESS (high)
    g_ReverbModCallback_OnProcessingPassEnd_int_2 = tickNow;
    ((Struct_140cd7bb0_DAT_1420cc368*)g_BSXAudio2Audio_float)->unk00 = 100.0f;
    g_ReverbModCallback_OnProcessingPassEnd_int = tickNow + tickLength;
    ((Struct_140cd7bb0_DAT_1420cc368*)g_BSXAudio2Audio_float)->roomRolloffFactor = 0.0f;  // RoomRolloffFactor (retail 0x1420cc374); it was written to +4 and overwritten
    ((Struct_140cd7bb0_DAT_1420cc368*)g_BSXAudio2Audio_float)->roomLevel = reverbType->vtbl->DoGetRoomLevel(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc368*)g_BSXAudio2Audio_float)->roomHFLevel = reverbType->vtbl->DoGetRoomHFLevel(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc378*)g_BSXAudio2Audio_ApplyReverbType_float)->decayTime = reverbType->vtbl->DoGetDecayTime(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc378*)g_BSXAudio2Audio_ApplyReverbType_float)->decayHFRatio = reverbType->vtbl->DoGetDecayHFRatio(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc378*)g_BSXAudio2Audio_ApplyReverbType_float)->reflectionLevel = reverbType->vtbl->DoGetReflectionLevel(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc378*)g_BSXAudio2Audio_ApplyReverbType_float)->reflectionDelay = reverbType->vtbl->DoGetReflectionDelay(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc388*)g_BSXAudio2Audio_ApplyReverbType_vector)->reverbLevel = reverbType->vtbl->DoGetReverbLevel(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc388*)g_BSXAudio2Audio_ApplyReverbType_vector)->reverbDelay = reverbType->vtbl->DoGetReverbDelay(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc388*)g_BSXAudio2Audio_ApplyReverbType_vector)->diffusion = reverbType->vtbl->DoGetDiffusion(reverbType);
    ((Struct_140cd7bb0_DAT_1420cc388*)g_BSXAudio2Audio_ApplyReverbType_vector)->density = reverbType->vtbl->DoGetDensity(reverbType);
    g_BSXAudio2Audio_ApplyReverbType_float_2 = reverbType->vtbl->DoGetHFReference(reverbType);
}

// sub_140cd7cc0  name: BSXAudio2Audio::CreateMonitor  // src: COMMONLIB (vtable slot 0x8: std::uint32_t CreateMonitor() override)
// sub_140cd7cc0 -- takes (or creates) a pooled audio endpoint under the global spin lock, initialises it through
// its vtable and stores it in the first free slot of the active-endpoint array; returns the slot index (or -1).
unsigned BSXAudio2Audio::CreateMonitor() {
    SKD_FN(140cd7cc0);
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    SpinGuard guard((SpinLock*)g_BSXAudio2Audio_pSpinLock);  // src: GUESS (medium)
    Pair endpointPair;  // src: GUESS (medium)
    if (g_BSXAudio2Audio_CreateMonitor_BSTArrayBase) {
        char** slotData = &g_BSXAudio2Audio_data_3;  // src: GUESS (low)
        char* slotPtr = (char*)&g_BSXAudio2Audio_data_3;  // src: GUESS (low)
        if (g_BSXAudio2Audio_data_2 >= 0) slotPtr = g_BSXAudio2Audio_data_3;
        endpointPair = *(Pair*)slotPtr;
        unsigned oldCount = g_BSXAudio2Audio_CreateMonitor_BSTArrayBase;  // src: GUESS (low)
        unsigned tailCount = (oldCount != 1);  // src: GUESS (low)
        if (g_BSXAudio2Audio_data_2 >= 0) slotData = (char**)g_BSXAudio2Audio_data_3;
        BSTArrayBase_MoveItems(&g_BSXAudio2Audio_CreateMonitor_BSTArrayBase, slotData, 0, oldCount - tailCount, tailCount, 0x10);
        --g_BSXAudio2Audio_CreateMonitor_BSTArrayBase;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        long long* endpointObj = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (endpointObj) {
            CXAPOBase_ctor(endpointObj, g_BSXAudio2Audio_CreateMonitor_data);
            *(void**)endpointObj = vtbl_141a20d40;
            ((Struct_140cd7cc0_a0*)endpointObj)->unk30 = 0;
        }
        endpointPair.lo = (long long)endpointObj;
        struct {
            long long o;
            int one;
            int two;
        } openCtx = {(long long)endpointObj, 1, 2};  // src: GUESS (low)
        Req openReq;  // src: GUESS (low)
        openReq.n = 1;
        openReq.p = &openCtx;
        typedef int (*OpenFn)(void*, void*, int, unsigned, int, int, long long, void*);
        OpenFn openFn = ((OpenFn)(*(const IXAudio2_vtbl**)this->XAudio)->CreateSubmixVoice);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        if (openFn(this->XAudio, &endpointPair.hi, 2, ((Struct_140cd7cc0_this*)this)->sampleRate, 0, -1, 0, &openReq) < 0) {
            if (endpointPair.lo) ((void (*)(long long, int))(*(CXAPOBase_vtbl**)endpointPair.lo)->DeletingDtor)(endpointPair.lo, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            return idx;
        }
    }
    Fmt30 initParams;  // src: GUESS (low)
    initParams.a = 0;
    initParams.b = 0;
    initParams.c = 0;
    initParams.d = 0;
    initParams.e = 0;
    initParams.f = 0;
    initParams.g = 0;
    typedef void (*InitFn)(void*, int, int, unsigned, void*, int);
    Struct_140cd7cc0_endpoint* endpoint = endpointPair.hi;  // src: GUESS (medium)
    ((InitFn)(*(const IXAudio2Voice_vtbl**)endpoint)->SetOutputMatrix)(endpoint, 0, 2, this->speakerChannels, &initParams, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    unsigned i = 0;  // src: GUESS (medium)
    unsigned poolCount = (g_BSXAudio2Audio_BSTArrayBase);  // src: GUESS (medium)
    unsigned scanLimit = (g_BSXAudio2Audio_BSTArrayBase);  // src: GUESS (low)
    if (poolCount) {
        char* poolBase = g_pMonitorAPO;  // src: GUESS (low)
        do {
            if (idx != 0xFFFFFFFF) break;
            char* poolArr = (char*)&g_pMonitorAPO;  // src: GUESS (low)
            if (g_BSXAudio2Audio_data >= 0) poolArr = poolBase;
            if (!((Struct_g_pMonitorAPO_el*)poolArr)[i].unk00) {
                char* poolArr2 = (char*)&g_pMonitorAPO;  // src: GUESS (low)
                if (g_BSXAudio2Audio_data >= 0) poolArr2 = poolBase;
                *(Pair*)&((Struct_g_pMonitorAPO_el*)poolArr2)[i].unk00 = endpointPair;
                idx = i;
                poolCount = (g_BSXAudio2Audio_BSTArrayBase);
                poolBase = g_pMonitorAPO;
            }
            ++i;
            scanLimit = poolCount;
        } while (i < poolCount);
    }
    if (idx > scanLimit) {
        Fn functor;  // src: GUESS (low)
        functor.vtbl = vtbl_141a20e30;
        functor.arr = &g_BSXAudio2Audio_data;
        idx = BSTArrayBase_AddUninitialized(&(*(unsigned*)&g_BSXAudio2Audio_BSTArrayBase), &functor, (unsigned)g_BSXAudio2Audio_data & 0x7FFFFFFF, 0x10);
        if (idx != 0xFFFFFFFF) {
            char* poolArr = (char*)&g_pMonitorAPO;  // src: GUESS (low)
            if (g_BSXAudio2Audio_data >= 0) poolArr = g_pMonitorAPO;
            *(Pair*)&((Struct_g_pMonitorAPO_el*)poolArr)[idx].unk00 = endpointPair;
        }
    }
    return idx;
}

// sub_140cd8050  name: BSXAudio2Audio::ReleaseMonitor  // src: COMMONLIB (vtable slot 0x9: void ReleaseMonitor(std::uint32_t a_monitor) override)
// sub_140cd8050: locked removal and zeroing of entry a2 in table DAT_1420cc7e8
void BSXAudio2Audio::ReleaseMonitor(unsigned monitor /* src: COMMONLIB (vtable slot 0x9 ReleaseMonitor parameter) */) {
    SKD_FN(140cd8050);
    (void)((void*)this);
    LockGuard guard((SpinLock_140cd8050*)&(*(volatile long*)&g_BSXAudio2Audio_pSpinLock));  // src: GUESS (high) (RAII lock scope over the table access)
    if (monitor < (g_BSXAudio2Audio_BSTArrayBase)) {
        u64 idx = (uint64_t)monitor * 2;  // src: GUESS (medium) (two-slot pair index into the table) [retyped idx -> u64: GUESS (confidence: low), read off the code]
        if (GetTable()[idx] && GetTable()[idx + 1]) {
            BSTArray_XAudio2Monitor_BSTSmallArrayHeapAllocator_128_Add(&(*(unsigned*)&g_BSXAudio2Audio_data_2), &GetTable()[idx]);
            GetTable()[idx] = nullptr;
            GetTable()[idx + 1] = nullptr;
        }
    }
}

// sub_140cd81d0  name: BSXAudio2Audio::GetReceiver  // src: COMMONLIB (vtable slot 0xa: BSAudioMonitor::Receiver GetReceiver(std::uint32_t a_monitor) override)
// sub_140cd81d0: recursive thread-owned spin lock + table lookup into *a2; returns a2
// Lock is recursive: the owner thread id is kept in DAT_143273af8 and the depth in DAT_143273afc.
void* BSXAudio2Audio::GetReceiver(void** receiverOut /* src: GUESS (medium) */, unsigned int monitor /* src: GUESS (medium) */) {
    SKD_FN(140cd81d0);
    unsigned int tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if ((*(unsigned int*)&g_BSXAudio2Audio_pSpinLock) == tid) {
        _InterlockedIncrement(&g_BSXAudio2Audio_int);
    } else {
        unsigned int spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&g_BSXAudio2Audio_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_BSXAudio2Audio_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (unsigned int sleepMs = 0;; sleepMs = 1) {  // src: GUESS (medium)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_BSXAudio2Audio_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        (*(unsigned int*)&g_BSXAudio2Audio_pSpinLock) = tid;
        _mm_sfence();
    }
    s64 monitorIdx = monitor;  // src: GUESS (medium)
    if (monitor < (g_BSXAudio2Audio_BSTArrayBase)) {
        long long* entries = &(*(long long*)&g_pMonitorAPO);  // src: GUESS (medium)
        long long* keyTable = &(*(long long*)&g_pMonitorAPO);  // src: GUESS (medium)
        if (g_BSXAudio2Audio_data >= 0)
            keyTable = (long long*)(*(long long*)&g_pMonitorAPO);
        if (keyTable[2 * monitorIdx]) {
            long long* valueTable = &(*(long long*)&g_pMonitorAPO);  // src: GUESS (medium)
            if (g_BSXAudio2Audio_data >= 0)
                valueTable = (long long*)(*(long long*)&g_pMonitorAPO);
            if (valueTable[2 * monitorIdx + 1]) {
                if (g_BSXAudio2Audio_data >= 0)
                    entries = (long long*)(*(long long*)&g_pMonitorAPO);
                *receiverOut = (void*)(entries[2 * monitorIdx] + 0x34);
                _mm_lfence();
                if ((*(unsigned int*)&g_BSXAudio2Audio_pSpinLock) != GetCurrentThreadId())
                    return receiverOut;  // src: GUESS (low)
                if (g_BSXAudio2Audio_int == 1) {
                LABEL_22:
                    (*(unsigned int*)&g_BSXAudio2Audio_pSpinLock) = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&g_BSXAudio2Audio_int, 0, 1);
                    return receiverOut;  // src: GUESS (low)
                }
                _InterlockedDecrement(&g_BSXAudio2Audio_int);
                return receiverOut;  // src: GUESS (low)
            }
        }
    }
    *receiverOut = g_BSAudio_GetReceiver_ptr;
    _mm_lfence();
    if ((*(unsigned int*)&g_BSXAudio2Audio_pSpinLock) == GetCurrentThreadId()) {
        if (g_BSXAudio2Audio_int == 1)
            goto LABEL_22;
        _InterlockedDecrement(&g_BSXAudio2Audio_int);
    }
    return receiverOut;  // src: GUESS (low)
}

// sub_140cd85b0  name: BSXAudio2Audio::~BSXAudio2Audio  // src: COMMONLIB (vtable slot 0x0: ~BSXAudio2Audio() override)
BSXAudio2Audio* BSXAudio2Audio::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cd85b0);
    (*(void**)this) = BSAudio_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x78);
    return this;  // src: GUESS (low)
}

// sub_140cd7a60  name: BSXAudio2Audio::ReleaseSourceVoice  // src: LE_MAP (?ReleaseSourceVoice@BSXAudio2Audio@@QAEXPAUIXAudio2SourceVoice@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TLS tag scope: set module-TLS word to 0x2C, call a2->vfunc[0x90](a2) if non-null, restore.
void* BSXAudio2Audio::ReleaseSourceVoice(BSXAudio2GameSound* sound /* src: GUESS (medium) */) {
    SKD_FN(140cd7a60);
    TagScope s(0x2C);
    if (sound)
        return ((void* (*)(void*))(*(const IXAudio2Voice_vtbl**)(sound))->DestroyVoice)(sound);  // class: GUESS (confidence: medium) (read, not recorded)
    return nullptr;
}

// sub_140cd8360  name: BSXAudio2Audio::InitSDM  // src: FO4_PDB (?InitSDM@BSXAudio2Audio@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 13.8)
// sub_140cd8360 -- static-init thunk: registers the BSXAudio2Audio creator with the BSAudio factory table.
// Allocates the 8-byte AutoRegisterFactory (vptr only), runs the thread-safe static init of the factory
// manager table (DAT_1432739d8, 0xE0 bytes, guard DAT_143273ab8), registers the creator under key
// DAT_143273af0 via sub_140cd6440, flips the vptr to AutoRegisterCreator and publishes it in DAT_143273b00.
// static
void* BSXAudio2Audio::InitSDM() {
    SKD_FN(140cd8360);
    Creator* obj = new Creator;
    g_AutoRegisterCreator_BSFixedStringCI_BSAudio_4 = obj;
    return obj ? (void*)vtbl_141a20e00 : 0;
}
