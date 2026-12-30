// name: bnet::Entitlements::SearchRequest::OnResponse  // src: GUESS (confidence: high) (parses "platform.response" JSON array for SearchRequest and populates results)
// sub_1413cdbf0: parses "platform.response" JSON array for SearchRequest and populates results
#include "types/Struct_14137dbe0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413cdbf0_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413cdbf0_raw {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x100];
    unsigned long long unk130;          // 130
    unsigned long long unk138;          // 138
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned char _pad_150[0x38];
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned long long unk198;          // 198
    unsigned long long unk1A0;          // 1A0
    unsigned char _pad_1A8[0xC8];
    unsigned long long unk270;          // 270
    unsigned long long unk278;          // 278
    unsigned long long unk280;          // 280
    unsigned long long unk288;          // 288
    unsigned char _pad_290[0x78];
    unsigned long long unk308;          // 308
    unsigned long long unk310;          // 310
    unsigned long long unk318;          // 318
    unsigned long long unk320;          // 320
    unsigned long long unk328;          // 328
    unsigned char _pad_330[0x38];
    unsigned long long unk368;          // 368
    unsigned long long unk370;          // 370
    unsigned long long unk378;          // 378
    unsigned long long unk380;          // 380
    unsigned char _pad_388[0x30];
    unsigned long long unk3B8;  // 3B8
};
static_assert(sizeof(Struct_1413cdbf0_raw) == 0x3C0, "Struct_1413cdbf0_raw layout");
}

namespace {
// Struct_1413cdbf0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cdbf0_state {
    unsigned char _pad_0[0x80];
    void* items;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    unsigned char isDone;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413cdbf0_state) == 0x4D0, "Struct_1413cdbf0_state layout");
}

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" void* Delete_cbcf0(void* p);  // 1413cbcf0
extern "C" __int64 std_vector_Emplace_reallocate_cbe70(__int64* self, __int64 place, __int64 value);  // 1413cbe70
extern "C" char* bnet_Entitlements_Item_Item_Move(char* a1, char* a2);  // 1413cc1f0
extern "C" void* bnet_Buffer_dtor_cc8b0(void** self);  // 1413cc8b0
extern "C" void bnet_Request_KeepResponse_cd360(void* self, void* response);  // 1413cd360
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void ParseConvertItem(char* elem, char* dst, uint64_t* errOut, void* errBuf);  // 14143ac60

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct ScopedPtr {
    __int64* ptr;
    void* (*deleter)(void*);
    ~ScopedPtr() {
        if (ptr) {
            deleter(ptr);
        }
    }
};

struct ErrBuf {
    uint64_t unk0;
    uint64_t len;
    char msg[512];
};

struct alignas(16) ItemTemp {
    unsigned char raw[0x530];
};

static __forceinline int FindJsonField(char* obj, const char* key, void* out) {
    typedef int (*Fn)(char*, const char*, void*);
    return ((Fn)(uintptr_t)FindJsonMemberDefault)(obj, key, out);
}

static __forceinline void FreeStrField(unsigned char* base, size_t off, void (**pFree)(void*), bool reload) {
    void* p = *(void**)(base + off);
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem && *pFree) {
            (*pFree)(p);
            if (reload) {
                *pFree = g_bnet_ModDetails_dtor_ptr;
            }
        }
        memset(base + off, 0, 0x18);
    }
}

}  // namespace

extern "C" uint64_t* sub_1413cdbf0(uint64_t* self /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */, Struct_14137dbe0* response /* src: GUESS (medium) */) {
    uint64_t* respNode = out;
    bnet_Request_KeepResponse_cd360(self, response);
    long long status = bnet_ResultFromCoreError(response->httpStatus, response->errorCode, response->errorBody);
    if (bnet_HttpResponse_HasError((char*)response)) {
        (*(void (**)(uint64_t*, uint64_t*, long long))(*self + 0x20))(self, out, status);
        return out;
    }

    char* root = bnet_HttpResponse_GetJson((char*)response);
    if (FindJsonField(root, "platform.response", &respNode)) {
        (*(void (**)(uint64_t*, const char*))(*self + 0x30))(self, "\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in SearchRequest: \"platform.response\" not found");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in SearchRequest: \"platform.response\" not found");
            }
        }
        (*(void (**)(uint64_t*, uint64_t*, long long))(*self + 0x20))(self, out, 0x1000000010001LL);
        return out;
    }

    __int64* vec = (__int64*)g_bnet_ModDetails_dtor_pItem(0x18);
    vec[0] = 0;
    vec[1] = 0;
    vec[2] = 0;

    ScopedPtr guard;
    guard.ptr = vec;
    guard.deleter = Delete_cbcf0;

    char* cur = (char*)respNode[7];
    char* end = cur + 0x48 * respNode[6];
    if (cur != end) {
        while (true) {
            ItemTemp item;
            memset(&item, 0, sizeof(item));
            _ReadWriteBarrier();
            ((Struct_1413cdbf0_raw*)item.raw)->unk28 = 0;
            item.raw[0x30] = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk130 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk140 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk148 = 0;
            item.raw[0x150] = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk138 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk188 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk198 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk1A0 = 0;
            item.raw[0x1A8] = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk190 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk270 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk280 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk288 = 0;
            item.raw[0x290] = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk278 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk308 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk310 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk320 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk328 = 0;
            item.raw[0x330] = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk318 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk368 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk378 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk380 = 0;
            item.raw[0x388] = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk370 = 0;
            ((Struct_1413cdbf0_raw*)item.raw)->unk3B8 = 0;
            item.raw[0x3C0] = 0;
            memset(item.raw + 0x4C0, 0, 0x20);

            if (vec[2] == vec[1]) {
                std_vector_Emplace_reallocate_cbe70(vec, vec[1], (__int64)&item);
            } else {
                bnet_Entitlements_Item_Item_Move((char*)vec[1], (char*)&item);
                vec[1] += 0x530;
            }

            bnet_Buffer_dtor_cc8b0((void**)(item.raw + 0x4C0));

            void (*freeFn)(void*) = g_bnet_ModDetails_dtor_ptr;
            FreeStrField(item.raw, 0x368, &freeFn, true);
            FreeStrField(item.raw, 0x310, &freeFn, true);
            FreeStrField(item.raw, 0x270, &freeFn, true);
            FreeStrField(item.raw, 0x188, &freeFn, true);
            FreeStrField(item.raw, 0x130, &freeFn, false);

            uint64_t errCode = 0;
            ErrBuf errBuf;
            errBuf.len = 0;
            errBuf.msg[0] = 0;

            ParseConvertItem(cur, (char*)(vec[1] - 0x530), &errCode, &errBuf);
            if (errCode) {
                (*(void (**)(uint64_t*, char*))(*self + 0x30))(self, errBuf.msg);
                (*(void (**)(uint64_t*, uint64_t*, uint64_t))(*self + 0x20))(self, out, errCode);
                guard.ptr = nullptr;
                Delete_cbcf0(vec);
                return out;
            }

            cur += 0x48;
            if (cur == end) {
                break;
            }
        }
    }

    *(long long*)(self[0x4605] + 0x90) = status;
    Struct_1413cdbf0_state* state = (Struct_1413cdbf0_state*)self[0x4605];
    void* (*oldDel)(void*) = *(void* (**)(void*))((uint64_t)state + 0x88);
    *(void* (**)(void*))((uint64_t)state + 0x88) = Delete_cbcf0;
    guard.deleter = oldDel;
    __int64* oldVec = (long long*)state->items;
    state->items = vec;
    guard.ptr = oldVec;
    if (oldDel) {
        oldDel(oldVec);
    }
    state->isDone = 1;
    uint64_t res = self[0x4605];
    self[0x4605] = 0;
    out[0] = res;
    out[1] = (uint64_t)bnet_DeleteObject_09e30;
    guard.ptr = nullptr;
    if (oldDel) {
        oldDel(nullptr);
    }
    return out;
}
