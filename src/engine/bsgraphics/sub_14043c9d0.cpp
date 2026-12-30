// name: BSGraphics::ShutdownPerThreadState  // src: GUESS (confidence: low) (recursive global spin lock, then iterates and frees a slot table, then clears the count; shape only,)
// Recursive spin-lock guarded teardown of the per-thread table (sub_14043c9d0).
#include "types/ImageSpaceManager.h"
#include "types/Struct_1414ea2d0.h"
#include "types/Struct_14043c9d0.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct ImageSpaceEffectParam;
struct ImageSpaceShaderParam;

namespace {
// Struct_14043c9d0_tableBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043c9d0_tableBase {
    unsigned char _pad_0[0x90];
    unsigned char effect[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_98[0x80];
    signed char isEnabled;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_14043c9d0_tableBase) == 0x119, "Struct_14043c9d0_tableBase layout");
}

namespace {
// Struct_14043c9d0_slot_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043c9d0_slot_el {
    unsigned char texture[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14043c9d0_slot_el) == 0x20, "Struct_14043c9d0_slot_el layout");
}

namespace {
// Struct_14043c9d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043c9d0_slot {
    unsigned char _pad_0[0x200];
    unsigned char shaderParam[0x80];         // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* tintTexture;                       // 280  src: GUESS (low)
};
static_assert(sizeof(Struct_14043c9d0_slot) == 0x288, "Struct_14043c9d0_slot layout");
}
struct ImageSpaceManager;

namespace {
// Struct_14043c9d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043c9d0_owner {
    unsigned char _pad_0[0x48];
    void* rendererTexture;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043c9d0_owner) == 0x50, "Struct_14043c9d0_owner layout");
}

struct Wrapper;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* sub_14100ef50(void* a1, unsigned int index, int kind);
extern "C" long long BSRefCountedObject_DecRefAndFree(void* a1, void* obj);  // 14100f190
extern "C" void* ImageSpaceShaderParam_dtor_2aeb0(ImageSpaceShaderParam* self);  // 14152aeb0
extern "C" long long ReleaseRefCountedSlot_54ed0(void* refSlot);  // 141554ed0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" volatile unsigned long* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" void ImageSpaceEffect_SetEffectTexture(void* self, unsigned long long idx, void* src, int zero);  // 141554640
extern "C" void ImageSpaceManager_RenderEffect_ee1c0(ImageSpaceManager* mgr, unsigned int a, unsigned int b, ImageSpaceEffectParam* c);  // 1414ee1c0

extern "C" volatile long DAT_1431e770c;
extern "C" long DAT_1431e7708;
extern "C" unsigned DAT_1431e7700;
extern "C" void* DAT_1431e76f0;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" char DAT_143331f40[];

namespace {
struct SpinLockGuard {
    volatile long* lock;
    ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (*lock == (long)GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    *lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(lock + 1, 0, 1);
                } else {
                    _InterlockedDecrement(lock + 1);
                }
            }
        }
    }
};

struct GlobalSpinLockGuard {
    volatile long* lock;
    ~GlobalSpinLockGuard() {
        _mm_lfence();
        if (g_BSFaceGenUtils_GenerateFaceTintTexture_data == (long)GetCurrentThreadId()) {
            if (g_BSFaceGenUtils_GenerateFaceTintTexture_int == 1) {
                g_BSFaceGenUtils_GenerateFaceTintTexture_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_BSFaceGenUtils_GenerateFaceTintTexture_int);
            }
        }
    }
};
}  // namespace

extern "C" void sub_14043c9d0() {
    GlobalSpinLockGuard gLock{&g_BSFaceGenUtils_GenerateFaceTintTexture_data};
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (g_BSFaceGenUtils_GenerateFaceTintTexture_data == (long)tid) {
        _InterlockedIncrement(&g_BSFaceGenUtils_GenerateFaceTintTexture_int);
    } else {
        unsigned spins = 0;  // src: GUESS (low)
        if (_InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 1, 0)) {
                DWORD sleepMs = 0;  // src: GUESS (low)
                for (;;) {
                    ++spins;
                    for (;; sleepMs = 1) {
                        Sleep(sleepMs);
                        if (!_InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 1, 0))
                            goto acquired;
                        if (spins < 0x2710)
                            break;
                    }
                }
            }
        acquired:
            _mm_lfence();
        }
        g_BSFaceGenUtils_GenerateFaceTintTexture_data = tid;
        _mm_sfence();
    }

    SpinLockGuard sLock;
    BSAutoLock_BSSpinLock_ctor(&sLock.lock, (void*)BSGraphics_GetThreadRenderContext());

    ImageSpaceManager* gameState = ImageSpaceManager_pInstance;  // src: GUESS (low)
    Struct_1414ea2d0* ctx = (Struct_1414ea2d0*)gameState->effects.data;  // src: GUESS (low)
    unsigned long long ctxExtent = ctx->unk318;  // src: GUESS (low)
    Struct_14043c9d0_tableBase* tableBase = (Struct_14043c9d0_tableBase*)(ctxExtent - 0x90);  // src: GUESS (low)
    if (!ctxExtent)
        tableBase = 0;

    for (unsigned idx = 0; idx < g_BSGraphics_ShutdownPerThreadState_BSTArrayBase; ++idx) {  // src: GUESS (medium)
        Struct_14043c9d0_slot* slot = (Struct_14043c9d0_slot*)((void**)g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator)[idx];  // src: GUESS (medium)
        if (tableBase) {
            unsigned k = 0;  // src: GUESS (low)
            unsigned next;  // src: GUESS (low)
            do {
                next = k + 1;
                ImageSpaceEffect_SetEffectTexture(&tableBase->effect, next, ((Struct_14043c9d0_slot_el*)slot)[k].texture, 0);
                k = next;
            } while (next < 0x10);
            char savedFlag = tableBase->isEnabled;  // src: GUESS (low)
            tableBase->isEnabled = 0;
            ImageSpaceManager_RenderEffect_ee1c0(ImageSpaceManager_pInstance, 0x63, 0xF, (ImageSpaceEffectParam*)&slot->shaderParam);
            tableBase->isEnabled = savedFlag;
            Struct_14043c9d0_owner* owner = (Struct_14043c9d0_owner*)slot->tintTexture;  // src: GUESS (low)
            if (owner) {
                char* inner = (char*)owner->rendererTexture;  // src: GUESS (low)
                if (inner) {
                    BSRefCountedObject_DecRefAndFree(BSGraphics_gRenderer, inner);
                    owner = (Struct_14043c9d0_owner*)slot->tintTexture;
                }
                owner->rendererTexture = sub_14100ef50(BSGraphics_gRenderer, 0xF, 0);
            }
        }
        if (slot) {
            NiRefObject* refObj = (NiRefObject*)slot->tintTexture;  // src: GUESS (low)
            if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
            ImageSpaceShaderParam_dtor_2aeb0((ImageSpaceShaderParam*)&slot->shaderParam);
            CRT_EHVectorDestructorIterator(slot, 0x20, 0x10, (void (*)(void*))ReleaseRefCountedSlot_54ed0);
            operator_delete_sized(slot, 0x288);
        }
    }

    if (g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator);
        g_BSGraphics_ShutdownPerThreadState_BSTArrayBase = 0;
    }
}
