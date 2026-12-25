// name: BSPlatform::BNet::UserContentManager::SearchContentList  // src: GUESS (confidence: medium) (Executes a ContentListSearch request via the platform service at a1 and cleans up the callback functor a3)
// Executes a ContentListSearch request via the platform service at a1 and cleans up the callback functor a3.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bee90_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bee90_blk {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bee90_blk) == 0x18, "Struct_1412bee90_blk layout");
}

namespace {
// Struct_1412bee90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bee90_a1 {
    char* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bee90_a1) == 0x20, "Struct_1412bee90_a1 layout");
}

namespace {
// Struct_1412bee90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bee90_a2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1412bee90_a2) == 0x14, "Struct_1412bee90_a2 layout");
}

namespace {
// Struct_1412bee90_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bee90_payload {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_1412bee90_payload) == 0x60, "Struct_1412bee90_payload layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char* std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(char* a1, char* a2, int* a3, long long* a4, char** a5);  // 1412c1750
extern "C" void BSPlatform_BNet_ContentQuery_AddRequest(void* a1, void* a2);  // 1412c1180

extern "C" void* vtbl_141adec18;
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

namespace {
struct FuncBase {
    virtual FuncBase* Copy(void* dst) = 0;
    virtual FuncBase* Move(void* dst) = 0;
    virtual void vfunc2() = 0;
    virtual void vfunc3() = 0;
    virtual void DeleteThis(bool dealloc) = 0;
};

struct FuncStorage {
    char buf[0x38];
    FuncBase* impl;
};

struct RefBlock {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct Arg3Guard {
    FuncStorage* p;
    ~Arg3Guard() {
        FuncBase* f = p->impl;
        if (f) {
            f->DeleteThis((void*)f != (void*)p);
            p->impl = nullptr;
        }
    }
};
}  // namespace

extern "C" uint64_t sub_1412bee90(Struct_1412bee90_a1* a1, Struct_1412bee90_a2* a2, FuncStorage* a3) {
    Arg3Guard guard{a3};
    uint64_t result = 0xFFFFFFFFFFFFFFFFull;

    char* p0 = a1->unk00;
    if (p0 && p0[0xA] != 0 && a1->unk18 > 0) {
        void** arr = (void**)a1->unk08;
        void* service = arr[0];
        if (service) {
            FuncStorage localFunc;
            void* pLocal = &localFunc;
            localFunc.impl = nullptr;
            if (a3->impl) {
                localFunc.impl = a3->impl->Copy(&localFunc);
            }

            const char* name = "ContentListSearch";
            int64_t val10 = a2->unk10;
            int zeroArg = (int)(uintptr_t)pLocal;
            zeroArg = 0;

            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            char* mem = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0xB0, 0, false);
            RefBlock* blk = nullptr;
            if (mem) {
                blk = (RefBlock*)std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(mem, (char*)&localFunc, &zeroArg, &val10, (char**)&name);
            }

            Struct_1412bee90_payload* payload = (Struct_1412bee90_payload*)((Struct_1412bee90_blk*)blk)->unk10;
            if (localFunc.impl) {
                localFunc.impl->DeleteThis((void*)localFunc.impl != (void*)&localFunc);
                localFunc.impl = nullptr;
            }

            if (blk) {
                _InterlockedIncrement(&blk->uses);
            }

            void* lambdaBuf[8];
            lambdaBuf[0] = &vtbl_141adec18;
            lambdaBuf[1] = payload;
            lambdaBuf[2] = blk;
            lambdaBuf[7] = lambdaBuf;

            void* callRes = (*(void* (**)(void*, char*, void**))(*(char**)service + 0x58))(service, (char*)a2, lambdaBuf);
            BSPlatform_BNet_ContentQuery_AddRequest(payload, callRes);
            result = payload->unk58;

            if (blk) {
                if (_InterlockedExchangeAdd(&blk->uses, -1) == 1) {
                    blk->Destroy();
                    if (_InterlockedExchangeAdd(&blk->weaks, -1) == 1) {
                        blk->DeleteThis();
                    }
                }
            }
        }
    }

    return result;
}
