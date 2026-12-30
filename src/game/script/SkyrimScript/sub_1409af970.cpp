// name: SkyrimScript::AnimCallbackMgr::LoadGame  // src: LE_MAP (?LoadGame@AnimCallbackMgr@SkyrimScript@@QAE_NABUIHandleReaderWriter@BSScript@@ABVBSStorage@@AA_N@Z, grow rv6 G1)
// SkyrimScript::Internal::AnimationCallbacks loader / stream reader
#include "polymorphic_object.h"
#include "types/FixedStrings.h"
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/MemoryManager.h"
#include "types/BSMemStorage.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSAnimationGraphEvent;
struct BSMemStorage;
struct MemoryManager;
struct SkyrimScript__Internal__AnimationCallbacks;

namespace {
// Struct_1409af970_loader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af970_loader {
    unsigned char _pad_0[0x8];
    unsigned char handlePolicy[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackTable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409af970_loader) == 0x28, "Struct_1409af970_loader layout");
}

namespace {
// Struct_1409af970_okOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af970_okOut {
    unsigned char isLoaded;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1409af970_okOut) == 0x8, "Struct_1409af970_okOut layout");
}

extern "C" char vtbl_14198a548[];
extern "C" char DAT_1420bc9d8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern "C" void* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool SkyrimScript_Internal_AnimationCallbacks_Load(SkyrimScript__Internal__AnimationCallbacks* self, void* a2, BSMemStorage* stream, void* outFailed);  // 1409aee80
extern "C" unsigned int SkyrimScript_AnimCallbackMgr_ProcessAnimationEvent(void* self, void* obj, BSAnimationGraphEvent* arg);  // 1409afce0
extern "C" char BSTHashMap_InsertOrUpdate_b0700(void* a1, void* a2, void* a3, void* a4);  // 1409b0700
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&l[1]), 0, 1);
                } else {
                    _InterlockedDecrement(reinterpret_cast<volatile long*>(&l[1]));
                }
            }
        }
    }
};

#pragma pack(push, 4)  // retail allocates 0x50 with field2C at +0x2c; 8-aligned it was 0x58 and field2C..field48 sat 4-8 bytes high
struct AnimCallbackObj {
    void* vftable;
    volatile long refCount;
    uint32_t pad0C;
    uint64_t field10;
    uint32_t field18;
    char pad1C[0x10];
    uint64_t field2C;
    uint32_t field34;
    void* field38;
    uint64_t pad40;
    uint64_t field48;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline AnimCallbackObj(uint64_t f10) {
        refCount = 0;
        vftable = vtbl_14198a548;
        field10 = f10;
        field18 = 0;
        field2C = 0;
        field34 = 0;
        field38 = g_SkyrimScript_Internal_AnimationCallbacks_ctor_data;
        field48 = 0;
    }
};
#pragma pack(pop)

struct SmartPtr {
    AnimCallbackObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}  // namespace

extern "C" uint8_t sub_1409af970(Struct_1409af970_loader* loader /* src: GUESS (medium) */, BSScript__IHandleReaderWriter* ctx /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */, Struct_1409af970_okOut* okOut /* src: GUESS (medium) */) {
    LockGuard guard(reinterpret_cast<volatile unsigned long*>((char*)&loader->lock));
    uint32_t idx = 0;  // src: GUESS (high)
    volatile uint32_t count = 0;  // src: GUESS (medium)
    uint32_t rawCount = 0;  // src: GUESS (medium)
    int readErr = ((int (*)(char*, uint64_t, uint32_t*))(*(BSMemStorage_vtbl**)stream)->Read)((char*)stream, 4, &rawCount);  // src: GUESS (medium)
    if (readErr == 0) {
        count = rawCount;
        if (stream->swapBytes) {  // big-endian stream flag
            count = _byteswap_ulong(count);
        }
    }
    uint8_t ok = (readErr == 0);  // src: GUESS (medium)
    SmartPtr sp;
    AnimCallbackObj* cur = nullptr;  // src: GUESS (medium)
    if (count > 0) {
        do {
            if (!ok)
                break;
            unsigned char flag = 0;  // src: GUESS (low)
            AnimCallbackObj* obj = new AnimCallbackObj((*(uint64_t*)&loader->handlePolicy));  // src: GUESS (medium)
            if (obj != cur) {
                AnimCallbackObj* old = cur;  // src: GUESS (medium)
                if (obj)
                    _InterlockedIncrement(&obj->refCount);
                cur = obj;
                sp.p = obj;
                if (old) {
                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((PolymorphicObject*)old)->DeletingDtor(1);
                    }
                    cur = sp.p;
                }
            }
            ok = SkyrimScript_Internal_AnimationCallbacks_Load((SkyrimScript__Internal__AnimationCallbacks*)cur, ctx, stream, &flag);
            if (ok) {
                if (flag) {
                    FixedStrings* tls = (FixedStrings*)FixedStrings_GetSingleton();  // src: GUESS (medium)
                    SkyrimScript_AnimCallbackMgr_ProcessAnimationEvent(loader, &sp.p, (BSAnimationGraphEvent*)&tls->graphDeleting);
                } else {
                    unsigned int key = cur->field18;  // src: GUESS (medium)
                    char outBuf[8];
                    BSTHashMap_InsertOrUpdate_b0700(&loader->callbackTable, &key, &sp.p, outBuf);
                }
            } else {
                okOut->isLoaded = 0;
            }
            ++idx;
        } while (idx < count);
    }
    return ok;
}
