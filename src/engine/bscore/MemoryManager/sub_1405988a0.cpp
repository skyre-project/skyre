// name: LoadingProgress_SetCurrentFile  // src: GUESS (confidence: low) (copies two name strings and two dwords from src into globals, reports percent progress via event cod)
// sub_1405988a0: resets global state, copies fields/strings from src, invokes vfunc +0x18 and progress callback, then tail-calls sub_14125ad10
#include "types/MarketplaceContent.h"
#include "types/Struct_1405869a0.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MemoryManager;

namespace {
// Struct_1405988a0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405988a0_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1405988a0_src) == 0x20, "Struct_1405988a0_src layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec();
};
}  // namespace

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void ReportDownloadProgress(unsigned int code, int value);  // 140598760
extern "C" unsigned int BNETRequester_HasRequest(void* a1, long long a2);  // 1405f3e70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020[];
extern "C" long long DAT_1420b43c0;
extern "C" char* DAT_1432049c0;
extern "C" char* DAT_143210f50;
extern "C" uint16_t DAT_143210f58;
extern "C" uint16_t DAT_143210f5a;
extern "C" uint32_t DAT_143210f60;
extern "C" uint32_t DAT_143210f64;
extern "C" BSStr DAT_143210f68;
extern "C" BSStr DAT_143210f78;
extern "C" uint32_t DAT_143210fbc;
extern "C" uint32_t DAT_143210fc0;
extern "C" uint64_t DAT_143210fc8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
__forceinline PtrVec::~PtrVec() {
    unsigned long long* p = first;
    if (p) {
        size_t bytes = ((char*)end - (char*)p) & ~size_t(7);
        void* raw = p;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            void* orig = ((void**)p)[-1];
            uintptr_t diff = (uintptr_t)raw - (uintptr_t)orig - 8;
            if (diff > 0x1f) {
                _invalid_parameter_noinfo_noreturn();
            }
            raw = orig;
        }
        operator_delete_sized(raw, bytes);
    }
}
}  // namespace

extern "C" void sub_1405988a0(Struct_1405869a0* src /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */) {
    g_MissingContent_CancelAndClear_int_2 = 0;
    unsigned int copyLen = 0;  // src: GUESS (medium)
    char* buf = g_InitializeGlobalState_data;  // src: GUESS (medium)
    char* oldBuf = buf;  // src: GUESS (medium)
    unsigned int needCap = 1;  // src: GUESS (medium)
    uint16_t bufCap = g_InitializeGlobalState_short_2;  // src: GUESS (medium)
    if (needCap > bufCap) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, needCap, 0, false);
        g_InitializeGlobalState_data = buf;
        bufCap = (buf != nullptr) ? 1 : 0;
        g_InitializeGlobalState_short_2 = bufCap;
        if (bufCap < needCap) {
            needCap = bufCap;
        }
        if (!needCap) {
            copyLen = needCap - 1;
        }
    }
    const char* emptyStr = str_Empty_19;
    if (buf) {
        if (bufCap < 1) {
            g_InitializeGlobalState_short = 0;
        } else {
            if (buf > emptyStr && buf <= emptyStr + copyLen) {
                crt_memmove_s_0c1d0(buf, bufCap, emptyStr, copyLen);
                buf = g_InitializeGlobalState_data;
            } else if (buf != emptyStr) {
                crt_memcpy_s_0c240(buf, bufCap, emptyStr, copyLen);
                buf = g_InitializeGlobalState_data;
            }
            buf[copyLen] = 0;
            buf = g_InitializeGlobalState_data;
            if (copyLen > 0xFFFF) {
                g_InitializeGlobalState_short = 0xFFFF;
            } else {
                g_InitializeGlobalState_short = copyLen;
            }
        }
        if (oldBuf != buf && oldBuf) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
        }
    }

    g_BSPlatform_ContentId_2 = src->contentKind;
    g_LoadingProgress_SetCurrentFile_int = src->hasInnerFolder;

    const char* srcName1 = (const char*)src->contentName;  // src: GUESS (medium)
    BSString_Set_0d710(&g_LoadingProgress_SetCurrentFile_data, srcName1 ? srcName1 : emptyStr, 0);

    const char* srcName2 = (const char*)src->contentPath;  // src: GUESS (medium)
    BSString_Set_0d710(&g_LoadingProgress_SetCurrentFile_data_2, srcName2 ? srcName2 : emptyStr, 0);

    g_MissingContent_CancelAndClear_qword_2 = value;

    MarketplaceContent* listener = FindMarketplaceContent(src);  // src: GUESS (low)
    if (listener) {
        ((void (*)(void*, char**))(*(MarketplaceContent_vtbl**)listener)->vf3)(listener, &g_InitializeGlobalState_data);
    }

    ReportDownloadProgress(0x16, -1);

    if (BNETRequester_HasRequest(g_pRequester, g_MissingContent_CancelAndClear_qword_2) == 0x101) {
        uint32_t eventCount = g_InitializeGlobalState_int_2 + 1;  // src: GUESS (low)
        g_InitializeGlobalState_int_2 = eventCount;
        if (eventCount > 2) {
            float num = (float)(int)(eventCount - 1);
            float den = g_InitializeGlobalState_qword;
            float ratio = num / den;
            PtrVec argList;  // src: GUESS (low)
            unsigned long long argVal;  // src: GUESS (low)
            *(uint32_t*)&argVal = (uint32_t)(int)(ratio * 100.0f);
            vector_void_ptr_Emplace_reallocate(&argList, nullptr, &argVal);

            const char* strPtr = g_LoadingProgress_SetCurrentFile_data_2.data ? g_LoadingProgress_SetCurrentFile_data_2.data : emptyStr;  // src: GUESS (low)
            argVal = (unsigned long long)strPtr;
            if (argList.end == argList.last) {
                vector_void_ptr_Emplace_reallocate(&argList, argList.last, &argVal);
            } else {
                *argList.last = argVal;
                argList.last += 1;
            }
            BSPlatform_DispatchListenerEvent(4, &argList, 0);
        }
    }

    BSPlatform_ContentId_dtor(src);
}
