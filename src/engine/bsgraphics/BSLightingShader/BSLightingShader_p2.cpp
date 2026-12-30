// BSLightingShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLightingShader.cpp.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSLightingShader.h"
#include "global_names.h"  // global names
#include "types/Struct_14154b6a0.h"
#include "types/BSShaderPassData.h"
#include "types/LightingConstantBuffer.h"
#include "types/BSPixelShaderState.h"
#include "types/ShadowSceneNode.h"
struct IAllocatorFunctor;
struct BSLightingShader;
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(long long param_1, int* param_2, unsigned* param_3);  // 140293160
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* vtbl_1417e16e8;
extern "C" volatile long DAT_143436418;
extern "C" volatile long DAT_14343641c;
extern "C" uint32_t* DAT_143436420;
extern "C" uint32_t DAT_143436428;
extern "C" uint32_t DAT_143436430;
extern "C" uint32_t* DAT_143436438;
extern "C" uint32_t DAT_143436440;
extern "C" uint32_t DAT_143436448;
extern "C" volatile long DAT_143436450;
extern "C" __declspec(thread) bool tls_queueShaderLoads;
namespace {

struct FastSpinLock {
    volatile long threadId;
    volatile long lockCount;

    __forceinline void Lock() noexcept {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (threadId == (long)tid) {
            _InterlockedIncrement(&lockCount);
        } else {
            uint32_t spin = 0;
            if (_InterlockedCompareExchange(&lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&lockCount, 1, 0) != 0) {
                    for (;;) {
                        ++spin;
                        for (DWORD sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spin < 0x2710)
                                break;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            threadId = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (threadId == (long)tid) {
            if (lockCount == 1) {
                threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct FastSpinLockGuard {
    FastSpinLock* lock;
    __forceinline FastSpinLockGuard(FastSpinLock& l) noexcept : lock(&l) {
        l.Lock();
    }
    __forceinline ~FastSpinLockGuard() noexcept {
        lock->Unlock();
    }
};

struct SimpleSpinLockGuard {
    volatile long* lock;
    __forceinline SimpleSpinLockGuard(volatile long& l) noexcept : lock(&l) {
        while (_InterlockedCompareExchange(&l, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SimpleSpinLockGuard() noexcept {
        *lock = 0;
        _mm_mfence();
    }
};

struct HeapAllocFunctor {
    void* vftable;
    void* allocator;
    __forceinline HeapAllocFunctor(void* a) noexcept : vftable(&vtbl_1417e16e8), allocator(a) {}
    __forceinline ~HeapAllocFunctor() noexcept {
        _ReadWriteBarrier();
    }
};

struct ScatterNode {
    int key;
    uint32_t value;
    ScatterNode* next;
};

}
extern "C" unsigned long BSLightingShader_ReleasePixelShader(BSLightingShader*, int);  // 14154ad10
extern "C" unsigned int BSShaderPackageManager_FlushPendingShaders(void*);  // 141562bf0
extern "C" void* DAT_1432309e0;
extern "C" unsigned int BSLightingShader_func_896d0(void* id /* src: GUESS (low) */);  // 1415896d0
extern "C" unsigned int BSLightingShaderMacros_GetVertexShaderID(void* id /* src: GUESS (low) */);  // 1415896f0
extern "C" __int64 BSLightingShader_IncrementKeyRefCount(BSLightingShader* shader, unsigned int resolvedID);  // 14154aa10
namespace {
// Struct_14154b6a0_BSGraphics_pDefaultContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14154b6a0_BSGraphics_pDefaultContext {
    unsigned char _pad_0[0x50];
    unsigned char unk50;  // 50
};
}
extern "C" long long NiTransform_ToCameraRelativeMatrix(void* out, float* src);  // 1415170c0
extern "C" long long DAT_1420cff48;
namespace {
// Struct_14154bb90_lightData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154bb90_lightData_2 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14154bb90_lightData_2) == 0xA8, "Struct_14154bb90_lightData_2 layout");
}
namespace {
// Struct_14154bb90_light: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154bb90_light {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
    unsigned char _pad_18[0x30];
    void* unk48;  // 48
    unsigned char _pad_50[0x4D0];
    unsigned int unk520;  // 520
    unsigned char _pad_524[0x4];
};
static_assert(sizeof(Struct_14154bb90_light) == 0x528, "Struct_14154bb90_light layout");
}
namespace {
// Struct_14154bb90_lightData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154bb90_lightData {
    unsigned char _pad_0[0x11C];
    float unk11C;                       // 11C
    float unk120;                       // 120
    float unk124;                       // 124
    float unk128;                       // 128
    unsigned char _pad_12C[0x8];
    float unk134;  // 134
};
static_assert(sizeof(Struct_14154bb90_lightData) == 0x138, "Struct_14154bb90_lightData layout");
}
extern "C" char* DAT_1420cff50;
extern "C" float DAT_1420cff5c[2];
extern "C" float DAT_1420cff64;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_14331c458[3];
extern "C" int DAT_1433d3db0;
extern "C" unsigned long long BSRenderPass_QLights(void*);  // 14154d070
extern "C" void* D3DXVec3TransformCoord_a9ca2(void*, const void*, const void*);  // 1415a9ca2
// 1415a9ca2
namespace {
struct Vec3 {
    float x, y, z;
};
}

// sub_14154aa10  name: BSLightingShader::IncrementKeyRefCount  // src: GUESS (confidence: medium) (increments a per-key count in the table at self+0xA0, appends new keys to a global array)
// sub_14154aa10: increments refcount for key in scatter table at a1+0xA0, queuing newly inserted keys into a global array
void BSLightingShader::IncrementKeyRefCount(int key /* src: GUESS (medium) */) {
    SKD_FN(14154aa10);
    uint32_t val;
    bool found;
    int keyCopy;
    {
        FastSpinLockGuard guard(*reinterpret_cast<FastSpinLock*>(const_cast<long*>(&g_BSLightingShader_IncrementKeyRefCount_data)));
        val = 0;
        keyCopy = key;
        unsigned hash;
        BSCRC32_CRC_4Bytes(&hash, (unsigned)key);
        // scatter table lives at +0xA0 (refcount map): buckets +0xC0, mask +0xA4, sentinel +0xB0
        ScatterNode* table = *reinterpret_cast<ScatterNode**>(reinterpret_cast<char*>(this) + 0xC0);
        found = false;
        if (table) {
            uint32_t mask = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0xA4) - 1;
            ScatterNode* node = table + (hash & mask);
            ScatterNode* sentinel = *reinterpret_cast<ScatterNode**>(reinterpret_cast<char*>(this) + 0xB0);
            if (node->next != nullptr) {
                for (;;) {
                    if (node->key == keyCopy) {
                        val = node->value;
                        found = true;
                        break;
                    }
                    node = node->next;
                    if (node == sentinel)
                        break;
                }
            }
        }
        unsigned newVal = val + 1;
        if (!found)
            ++newVal;
        BSTScatterTable_int_int_InsertOrAssign(reinterpret_cast<long long>(reinterpret_cast<char*>(this) + 0xA0), &key, &newVal);
    }
    keyCopy = key;
    if (!found) {
        if (tls_queueShaderLoads) {
            HeapAllocFunctor func(&g_BSLightingShader_FlushShaderLoads_data);
            unsigned idx = BSTArrayBase_AddUninitialized(&g_BSLightingShader_FlushShaderLoads_BSTArrayBase, &func, g_BSLightingShader_int_3, 4u);
            if (idx != 0xFFFFFFFFu) {
                g_BSLightingShader_FlushShaderLoads_data[idx] = keyCopy;
            }
        } else {
            SimpleSpinLockGuard lockGuard(g_BSLightingShader_data);
            HeapAllocFunctor func(&g_CleanupStaticHolder_data);
            unsigned idx = BSTArrayBase_AddUninitialized(&g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2, &func, g_BSLightingShader_IncrementKeyRefCount_int_2, 4u);
            if (idx != 0xFFFFFFFFu) {
                g_CleanupStaticHolder_data[idx] = key;
            }
        }
    }
}

// sub_14154b5c0  name: BSLightingShader::ReleaseFixedTechniques  // src: GUESS (confidence: medium) (releases a fixed list of techniques one by one)
void BSLightingShader::ReleaseFixedTechniques() {
    SKD_FN(14154b5c0);
    BSLightingShader_ReleasePixelShader(this, 0x1);
    BSLightingShader_ReleasePixelShader(this, 0x201);
    BSLightingShader_ReleasePixelShader(this, 0x5);
    BSLightingShader_ReleasePixelShader(this, 0x7);
    BSLightingShader_ReleasePixelShader(this, 0x8001);
    BSLightingShader_ReleasePixelShader(this, 0x9000005);
    BSLightingShader_ReleasePixelShader(this, 0x8000001);
    BSLightingShader_ReleasePixelShader(this, 0x13000001);
    BSLightingShader_ReleasePixelShader(this, 0x9040005);
    BSLightingShader_ReleasePixelShader(this, 0x12040005);
    BSLightingShader_ReleasePixelShader(this, 0xD040001);
    BSLightingShader_ReleasePixelShader(this, 0xD048001);
    BSLightingShader_ReleasePixelShader(this, 0xF040001);
    BSLightingShader_ReleasePixelShader(this, 0xF048001);
    BSShaderPackageManager_FlushPendingShaders(g_BSShaderManager_Free_ptr);
}

// sub_14154acd0  name: BSLightingShader::ReleaseTechnique  // src: GUESS (confidence: medium) (maps the technique to its pixel shader key and drops one reference; property calls it when its technique goes)
// sub_14154acd0: calls sub_1415896d0/sub_1415896f0, tail-calls sub_14154ad10 unless (r-1)&0xFFFFFBFF==0.
__int64 BSLightingShader::ReleaseTechnique(unsigned int techniqueID /* src: GUESS (low) */) {
    SKD_FN(14154acd0);
    unsigned int mappedTechnique = ((unsigned int (*)(void* a))BSLightingShader_func_896d0)((char*)(uintptr_t)techniqueID);  // src: GUESS (low)
    unsigned int r = ((unsigned int (*)(void* a))BSLightingShaderMacros_GetVertexShaderID)((char*)(uintptr_t)mappedTechnique);  // src: GUESS (low)
    if (((r - 1) & 0xFFFFFBFFu) != 0)
        return ((__int64 (*)(BSLightingShader* a, unsigned int b))BSLightingShader_ReleasePixelShader)(this, r);
    return r;
}
