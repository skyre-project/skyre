// name: BSPlatform::Account_QuickCreate  // src: GUESS (confidence: medium) (writes the text "bnet::Account::QuickCreate" to the log for the service call it makes)
// sub_1412a48c0: bnet::Account::QuickCreate wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a48c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a48c0_a3 {
    unsigned char _pad_0[0x38];
    unsigned long long pendingFn;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412a48c0_a3) == 0x40, "Struct_1412a48c0_a3 layout");
}

namespace {
// Struct_1412a48c0_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a48c0_p0 {
    unsigned char _pad_0[0xA];
    unsigned char isInitialized;  // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_1412a48c0_p0) == 0xB, "Struct_1412a48c0_p0 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTArray_assign_AtOffset_0x28(char* a, void* outArr);  // 14125bf70
extern "C" unsigned char BSPlatform_BSBNetAccountInfo_ValidForQuickCreate(char* a);  // 14125bfe0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void bnet_DocumentStatus_ctor_abc90(void* a);  // 1412abc90
extern "C" void DestroyObject_b11c0(void*** a);  // 1412b11c0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* FixedString_ctor_18400(void* target, void* text);  // 141318400
extern "C" long long sub_141318540(char* self, int number);
extern "C" void sub_1413188e0(void* a1, const char* a2);
extern "C" void* sub_1413238b0(void* ret, void* user, void* parameter, void* source);

extern "C" char vtbl_141ad7d80[];
extern "C" char vtbl_141ad8950[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1433516e0;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct Guard {
    ~Guard() {}
};

struct IntArray {
    unsigned int* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

struct ResultObj {
    void* f00;
    unsigned long long handle;
    void* rest[4];
};

struct RequestObj {
    void* ptr0;
    char pad08[0x11A];
    char flag122;
    char pad123[5];
    void* ptr128;
    __m128i xmm130;
    char pad140[0x48];
    void* ptr188;
    unsigned long long val190;
    unsigned long long val198;
    unsigned long long val1A0;
    char pad1A8[0x28];
};

struct CallbackObj {
    void* vtbl;
    void* callablePtr;
    void (*callableDtor)(void***);
    void* callableVtbl;
    unsigned long long ctx;
    unsigned long long pad20[10];
    unsigned long long field78;
    void* fn80;
    void (*fn88)(void*);
    unsigned long long field90;
    char buf98[0x1950];
    unsigned long long field19E8;
    char field19F0;
    char pad19F1[7];
};

}  // namespace

// sub_14125bfe0  name: BSPlatform::BSBNetAccountInfo::ValidForQuickCreate  // src: COMMUNITY (CrashLogger; the code agrees: check gating the bnet Account QuickCreate request)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1412a48c0(unsigned long long contextPtr /* src: GUESS (low) */, char** argTable /* src: GUESS (low) */, Struct_1412a48c0_a3* src /* src: GUESS (medium) */) {
    Guard ehGuard;
    unsigned long long result = 0xFFFFFFFFFFFFFFFFULL;

    Struct_1412a48c0_p0* accountInfo = (Struct_1412a48c0_p0*)*(unsigned long long*)contextPtr;
    if (accountInfo && accountInfo->isInitialized != 0 && BSPlatform_BSBNetAccountInfo_ValidForQuickCreate((char*)argTable)) {
        RequestObj req;
        char* argStr = *argTable ? *argTable : str_Empty_19;
        FixedString_ctor_18400(&req, argStr);

        const char* s2 = argTable[2];
        if (s2 && *s2 != 0) {
            sub_1413188e0(&req, s2);
        }

        IntArray arr;
        BSTArrayHeapAllocator_ctor((char*)&arr);
        BSTArrayBase_ctor((char*)&arr.size);
        BSTArray_assign_AtOffset_0x28((char*)argTable, &arr);

        for (unsigned int i = 0; i < arr.size; ++i) {
            sub_141318540((char*)&req, arr.data[i]);
        }

        CallbackObj cb;
        cb.ctx = contextPtr;
        cb.callableVtbl = vtbl_141ad8950;
        cb.callablePtr = &cb.callableVtbl;
        cb.callableDtor = &DestroyObject_b11c0;
        cb.field78 = 0xFFFFFFFFFFFFFFFFULL;
        cb.fn80 = nullptr;
        cb.fn88 = nullptr;
        cb.field90 = 0;
        bnet_DocumentStatus_ctor_abc90(cb.buf98);
        cb.field19E8 = 0;
        cb.field19F0 = 0;
        cb.vtbl = vtbl_141ad7d80;

        ResultObj res;
        sub_1413238b0(&res, g_BSPlatform_BNetUser, &req, &cb);

        if (cb.fn88) {
            cb.fn88(cb.fn80);
        }
        cb.fn80 = nullptr;

        if (cb.callableDtor) {
            cb.callableDtor((void***)cb.callablePtr);
        }
        cb.callablePtr = nullptr;

        result = res.handle;
        if (result != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** mem = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** constructed = nullptr;
            if (mem) {
                constructed = BSPlatform_BSAsyncRequest_ctor_99a70(mem, &res, (void**)src);
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)constructed);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Account::QuickCreate", 0, 0);
        }

        std_shared_ptr_dtor_84e80(res.rest);

        if (arr.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();

        unsigned long long overflowLen = req.val190;
        void* headBuffer = req.ptr188;
        if ((unsigned long long)headBuffer != overflowLen) {
            overflowLen = (unsigned long long)headBuffer;
        }
        req.val190 = overflowLen;
        req.val1A0 = 0;

        void (*freeFn)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (headBuffer) {
            if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                freeFn(headBuffer);
                freeFn = g_bnet_ModDetails_dtor_ptr;
            }
            req.ptr188 = nullptr;
            req.val190 = 0;
            req.val198 = 0;
        }

        void* tailBuffer = req.ptr128;
        if (tailBuffer) {
            if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                freeFn(tailBuffer);
                freeFn = g_bnet_ModDetails_dtor_ptr;
            }
            req.ptr128 = nullptr;
            req.xmm130 = _mm_setzero_si128();
        }

        req.flag122 = 0;
        if (req.ptr0 && g_bnet_ModDetails_dtor_pItem && freeFn) {
            freeFn(req.ptr0);
        }
    }

    unsigned long long pendingFn = src->pendingFn;
    if (pendingFn) {
        (*(void (**)(unsigned long long, bool))(*(unsigned long long*)pendingFn + 0x20))(pendingFn, pendingFn != (unsigned long long)src);
        src->pendingFn = 0;
    }

    return result;
}
