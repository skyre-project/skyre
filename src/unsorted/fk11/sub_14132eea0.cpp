// name: SubmitPagedContentSearch  // src: GUESS (confidence: low) (builds a SearchCtx from a 0x28-stride filter array, wraps it in a refcounted pagedContentSearch obje)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail control-block releases: call [rax] / call [rax+8].
// sub_14132eea0: builds a pagedContentSearch from a query filter array and submits it
#include "types/BSPlatform__BSUserContentSearcherAgent.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14132eea0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132eea0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14132eea0_unk00_el) == 0x28, "Struct_14132eea0_unk00_el layout");
}

namespace {
// Struct_14132eea0_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132eea0_objPtr {
    unsigned char _pad_0[0x6E0];
    long long requestId;  // 6E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132eea0_objPtr) == 0x6E8, "Struct_14132eea0_objPtr layout");
}

// Opaque_14132eea0_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132eea0_s;

namespace {
// Struct_14132eea0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132eea0_inner {
    unsigned char _pad_0[0xE8];
    void* defStr;  // E8  src: GUESS (low)
};
static_assert(sizeof(Struct_14132eea0_inner) == 0xF0, "Struct_14132eea0_inner layout");
}

namespace {
// Struct_14132eea0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132eea0_a2 {
    Struct_14132eea0_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14132eea0_a2) == 0x18, "Struct_14132eea0_a2 layout");
}

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" unsigned long long std_vector_Emplace_reallocate_80b30(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 141280b30
extern "C" void bnet_Mods_SearchParams_ctor(void* object);  // 141281300
extern "C" void bnet_SearchParams_dtor(void* self);  // 141282420
extern "C" void* bnet_Optional_value_841e0(char* a1);  // 1412841e0
extern "C" long long std_vector_Reallocate_85760(long long* self, long long capacity);  // 141285760
extern "C" __declspec(noreturn) void std_vector_Xlen_85a20();
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" void* bnet_Mods_PagedSearch_ctor(void* self, void* fn, void* ctx, int optVal, const char* defStr);  // 141335ae0
extern "C" long long std_Ref_count_obj_Destroy_3bec0(char* self);  // 14133bec0
extern "C" long long bnet_Mods_ListAuthoredContent(void* sp);  // 14133c8a0
extern "C" long long bnet_Mods_SearchParams_SetDefaults(char* self);  // 14133d920

extern "C" void* vtbl_141aefa30[];
extern "C" char DAT_141b58020[];
extern "C" int DAT_1420d5024;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct FuncArg {
    char storage[0x38];
    void* impl;
    ~FuncArg() {
        if (impl) {
            bool notSelf = (impl != (void*)this);
            (*(void (**)(void*, bool))(*(char**)impl + 0x20))(impl, notSelf);
            impl = nullptr;
        }
    }
};

struct SearchCtx {
    char pad0[0x30];
    int optVal;
    char pad1[4];
    unsigned char hasOpt;
    char pad2[0x31f];
    union {
        unsigned short flagWord;
        struct {
            unsigned char b0;
            unsigned char b1;
        };
    };
    char pad3[6];
    char** vecBegin;
    char** vecEnd;
    char** vecCap;
    unsigned long long vecSize;
    char* inlineBuf[4];
    char pad4[0x300];

    SearchCtx() {
        bnet_Mods_SearchParams_ctor(this);
    }
    ~SearchCtx() {
        bnet_SearchParams_dtor(this);
    }
};

struct RefCountBlock {
    void** vftable;
    volatile long uses;
    volatile long weaks;
    char obj[0x718];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }
};

struct SharedPtr {
    char* ptr;
    RefCountBlock* rep;
};

}  // namespace

extern "C" long long sub_14132eea0(BSPlatform__BSUserContentSearcherAgent* agent /* src: GUESS (low) */, Struct_14132eea0_a2* request /* src: GUESS (low) */, FuncArg* callback /* src: GUESS (low) */) {
    long long result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)agent->bethesdaPlatform)) {
        SearchCtx ctx;
        bnet_Mods_SearchParams_SetDefaults((char*)&ctx);
        if (ctx.b1 != 0) {
            *(unsigned char*)bnet_Optional_value_841e0((char*)&ctx.flagWord) = 1;
        } else {
            ctx.flagWord = 0x101;
        }

        unsigned int count = request->count;
        char* cur = count ? (char*)request->entries : nullptr;
        while (true) {
            unsigned int n = request->count;
            char* end = n ? ((char*)(request->entries)[(unsigned long long)n].unk00) : nullptr;
            if (cur == end)
                break;

            char* s = BSPlatform_ContentId_GetText(cur);
            Opaque_14132eea0_s* sSlot = (Opaque_14132eea0_s*)s;
            char** vEnd = ctx.vecEnd;
            if (ctx.vecBegin == vEnd) {
                unsigned long long newSz = ctx.vecSize + 1;
                if (newSz <= 4) {
                    ctx.inlineBuf[newSz - 1] = s;
                    ctx.vecSize++;
                    cur += 0x28;
                    continue;
                }
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 3) {
                        bnet_Logger_Log_bnet_BdkMemoryLogT(
                            (void*)3,
                            "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                            "FixedVector size exceeded original capacity, memory will be allocated");
                    }
                    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                        bnet_ReportLog_bdk_memory(
                            (void*)3,
                            "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                            "FixedVector size exceeded original capacity, memory will be allocated");
                    }
                }
                if (newSz > (unsigned long long)(ctx.vecCap - ctx.vecBegin)) {
                    if (newSz > 0x1fffffffffffffffULL)
                        std_vector_Xlen_85a20();
                    std_vector_Reallocate_85760((long long*)&ctx.vecBegin, newSz);
                }
                u64 i = 0;
                char** dst = ctx.vecEnd;
                if (ctx.vecSize != 0) {
                    char** src = ctx.inlineBuf;
                    do {
                        if (ctx.vecCap == dst) {
                            std_vector_Emplace_reallocate_80b30((unsigned long long*)&ctx.vecBegin, (unsigned long long)dst, (unsigned long long*)src);
                            dst = ctx.vecEnd;
                        } else {
                            *dst = *src;
                            dst = ++ctx.vecEnd;
                        }
                        ++i;
                        ++src;
                    } while (i < ctx.vecSize);
                }
                if (ctx.vecCap == dst) {
                    std_vector_Emplace_reallocate_80b30((unsigned long long*)&ctx.vecBegin, (unsigned long long)dst, (unsigned long long*)&sSlot);
                } else {
                    *dst = s;
                    ++ctx.vecEnd;
                }
                ctx.vecSize = ctx.vecEnd - ctx.vecBegin;
                cur += 0x28;
            } else {
                if (ctx.vecCap == vEnd) {
                    std_vector_Emplace_reallocate_80b30((unsigned long long*)&ctx.vecBegin, (unsigned long long)vEnd, (unsigned long long*)&sSlot);
                } else {
                    *vEnd = s;
                    ++ctx.vecEnd;
                }
                ctx.vecSize = ctx.vecEnd - ctx.vecBegin;
                cur += 0x28;
            }
        }

        Struct_14132eea0_inner* inner = (Struct_14132eea0_inner*)agent->bethesdaPlatform;
        const char* defStr = (const char*)inner->defStr;
        if (!defStr)
            defStr = str_Empty_19;

        if (!ctx.hasOpt) {
            if (bnet_ReportAssert(
                    "HasData()",
                    "Optional did not have valid data, check HasData()",
                    "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\optional.h",
                    0xfe)) {
                __debugbreak();
            }
            if (!ctx.hasOpt) {
                if (bnet_ReportAssert(
                        "HasData()",
                        "Optional did not have valid data, fix the implementation!",
                        "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\optional.h",
                        0x164)) {
                    __debugbreak();
                }
                if (!ctx.hasOpt) {
                    if (bnet_ReportAssert(
                            "HasData()",
                            "Optional did not have valid data, fix the implementation!",
                            "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\optional.h",
                            0x16a)) {
                        __debugbreak();
                    }
                }
            }
        }

        int optVal = ctx.optVal;
        RefCountBlock* blk = new RefCountBlock;
        if (blk) {
            blk->uses = 1;
            blk->weaks = 1;
            blk->vftable = vtbl_141aefa30;
            struct {
                char buf[0x38];
                void* impl;
            } fnCopy;
            fnCopy.impl = nullptr;
            if (callback->impl) {
                fnCopy.impl = (*(void* (**)(void*, void*))(*(char**)callback->impl))(callback->impl, fnCopy.buf);
            }
            bnet_Mods_PagedSearch_ctor(blk->obj, &fnCopy, &ctx, optVal, defStr);
        }

        Struct_14132eea0_objPtr* objPtr = (Struct_14132eea0_objPtr*)(blk ? blk->obj : (char*)0x10);
        SharedPtr sp;
        sp.ptr = nullptr;
        sp.rep = nullptr;
        if (blk) {
            _InterlockedIncrement(&blk->uses);
        }
        sp.ptr = (char*)objPtr;
        sp.rep = blk;
        result = bnet_Mods_ListAuthoredContent(&sp);
        objPtr->requestId = result;

        if (blk) {
            if (_InterlockedExchangeAdd(&blk->uses, -1) == 1) {
                (*(void (**)(RefCountBlock*))&blk->vftable[0])(blk);
                if (_InterlockedExchangeAdd(&blk->weaks, -1) == 1) {
                    (*(void (**)(RefCountBlock*))&blk->vftable[1])(blk);
                }
            }
        }
    }

    if (callback->impl) {
        bool notSelf = (callback->impl != (void*)callback);
        (*(void (**)(void*, bool))(*(char**)callback->impl + 0x20))(callback->impl, notSelf);
        callback->impl = nullptr;
    }
    return result;
}
