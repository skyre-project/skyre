// name: ListRequest::ProcessResponse  // src: GUESS (confidence: medium) (parses "platform.response" JSON, builds item vector from 0x48-stride records, stores result into a1[)
// sub_1413ccd30: ListRequest JSON response handler
#include "engine_slots.h"
#include "placeholder_slots.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413ccd30_a2_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1413ccd30_a2_b {
    unsigned char _pad_0[0x8];
    long long deleter;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1413ccd30_unk23028: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1413ccd30_unk23028 {
    unsigned char _pad_0[0x90];
    long long status;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ccd30_unk23028) == 0x98, "Struct_1413ccd30_unk23028 layout");
}

namespace {
// Struct_1413ccd30_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1413ccd30_a1 {
    unsigned char _pad_0[0x23028];
    long long callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ccd30_a1) == 0x23030, "Struct_1413ccd30_a1 layout");
}

namespace {
// Struct_1413ccd30_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413ccd30_item {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
    unsigned char _pad_30[0x100];
    long long unk130;                   // 130
    long long unk138;                   // 138
    long long unk140;                   // 140
    long long unk148;                   // 148
    unsigned char _pad_150[0x38];
    void* unk188;                       // 188
    long long unk190;                   // 190
    long long unk198;                   // 198
    long long unk1A0;                   // 1A0
    unsigned char _pad_1A8[0xC8];
    long long unk270;                   // 270
    long long unk278;                   // 278
    long long unk280;                   // 280
    long long unk288;                   // 288
    unsigned char _pad_290[0x78];
    long long unk308;                   // 308
    long long unk310;                   // 310
    long long unk318;                   // 318
    long long unk320;                   // 320
    long long unk328;                   // 328
    unsigned char _pad_330[0x38];
    void* unk368;                       // 368
    long long unk370;                   // 370
    long long unk378;                   // 378
    long long unk380;                   // 380
    unsigned char _pad_388[0x30];
    long long unk3B8;  // 3B8
    unsigned char _pad_3C0[0x100];
    unsigned char buffer[0x10];  // +4C0  src: GUESS (medium)
    long long unk4D0;                   // 4D0
    long long unk4D8;                   // 4D8
};
static_assert(sizeof(Struct_1413ccd30_item) == 0x4E0, "Struct_1413ccd30_item layout");
}

namespace {
// Struct_1413ccd30_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ccd30_target {
    unsigned char _pad_0[0x80];
    void* items;  // 80  src: GUESS (medium)
    unsigned char itemsDeleter[0x440];  // +88  src: GUESS (medium)
    unsigned char hasValue;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413ccd30_target) == 0x4D0, "Struct_1413ccd30_target layout");
}

// Opaque_1413ccd30_json: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ccd30_json;

// Opaque_1413ccd30_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ccd30_p1;

// Opaque_1413ccd30_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ccd30_p2;

// Opaque_1413ccd30_p3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ccd30_p3;

// Opaque_1413ccd30_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ccd30_p4;

// Opaque_1413ccd30_p5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ccd30_p5;

namespace {
// Struct_1413ccd30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ccd30_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x20];
    long long elementCount;                    // 30  src: GUESS (medium)
    long long elements;                    // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ccd30_a2) == 0x40, "Struct_1413ccd30_a2 layout");
}

namespace {
// Struct_1413ccd30_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413ccd30_a3 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x1E1C];
    long long context;  // 1E30
};
static_assert(sizeof(Struct_1413ccd30_a3) == 0x1E38, "Struct_1413ccd30_a3 layout");
}

namespace {
// Struct_1413ccd30_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413ccd30_vec {
    long long first;                    // 00  src: GUESS (medium)
    long long last;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ccd30_vec) == 0x18, "Struct_1413ccd30_vec layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" unsigned long long bnet_ResultFromCoreError(int status, long long code, long long errorBody);  // 1413401a0
extern "C" void* Delete_cbcf0(void* p);  // 1413cbcf0
extern "C" __int64 std_vector_Emplace_reallocate_cbe70(__int64* self, __int64 place, __int64 value);  // 1413cbe70
extern "C" char* bnet_Entitlements_Item_Item_Move(char* a1, char* a2);  // 1413cc1f0
extern "C" void* bnet_Buffer_dtor_cc8b0(void** self);  // 1413cc8b0
extern "C" void bnet_Request_KeepResponse_cd360(void* self, __int64 response);  // 1413cd360
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void ParseConvertItem(__int64 a1, __int64 a2, __int64* a3, void* a4);  // 14143ac60

extern "C" int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct ErrorBuf {
    char pad[8];
    __int64 len;
    char msg[512];
};

struct UniqueVec {
    __int64* ptr;
    void* (*deleter)(void*);
};

struct EHGuard {
    ~EHGuard() {}
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64* sub_1413ccd30(Struct_1413ccd30_a1* service /* src: GUESS (low) */, __int64* outBox /* src: GUESS (low) */, Struct_1413ccd30_a3* replyBox /* src: GUESS (low) */) {
    EHGuard eh;
    Struct_1413ccd30_a2* resp = (Struct_1413ccd30_a2*)outBox;
    bnet_Request_KeepResponse_cd360(service, (__int64)replyBox);
    unsigned long long status = bnet_ResultFromCoreError(
        replyBox->status,
        replyBox->code,
        replyBox->context);

    if (bnet_HttpResponse_HasError((char*)replyBox)) {
        ((void (*)(long long*, long long*, unsigned long long))(*(const ServiceRequest_vtbl**)service)->SetResult)((__int64*)service, outBox, status);  // class: GUESS (confidence: low) (placeholder: class not known)
        return outBox;
    }

    Opaque_1413ccd30_json* json = (Opaque_1413ccd30_json*)bnet_HttpResponse_GetJson((char*)replyBox);
    int err = ((int(__fastcall*)(char*, const char*, void*))FindJsonMemberDefault)((char*)json, "platform.response", &resp);
    if (err) {
        ((void (*)(long long*, const char*))(*(const ServiceRequest_vtbl**)service)->SetError)((__int64*)service, "\"platform.response\" not found in Json");  // class: GUESS (confidence: low) (placeholder: class not known)
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in ListRequest: \"platform.response\" not found");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in ListRequest: \"platform.response\" not found");
            }
        }
        ((void (*)(long long*, long long*, unsigned long long))(*(const ServiceRequest_vtbl**)service)->SetResult)((__int64*)service, outBox, 0x1000000010001ULL);  // class: GUESS (confidence: low) (placeholder: class not known)
        return outBox;
    }

    Struct_1413ccd30_vec* vec = (Struct_1413ccd30_vec*)g_bnet_ModDetails_dtor_pItem(0x18);
    vec->first = 0;
    vec->last = 0;
    vec->capacityEnd = 0;

    UniqueVec uvec;
    uvec.ptr = (__int64*)vec;
    uvec.deleter = Delete_cbcf0;

    __int64 cur = resp->elements;
    __int64 end = cur + 0x48 * resp->elementCount;
    if (cur != end) {
        for (;;) {
            alignas(16) unsigned char item[0x530];
            memset(item, 0, sizeof(item));
            _ReadWriteBarrier();

            ((Struct_1413ccd30_item*)item)->unk28 = 0;
            item[0x30] = 0;

            ((Struct_1413ccd30_item*)item)->unk130 = 0;
            ((Struct_1413ccd30_item*)item)->unk140 = 0;
            ((Struct_1413ccd30_item*)item)->unk148 = 0;
            item[0x150] = 0;
            ((Struct_1413ccd30_item*)item)->unk138 = 0;

            ((Struct_1413ccd30_item*)item)->unk188 = nullptr;
            ((Struct_1413ccd30_item*)item)->unk198 = 0;
            ((Struct_1413ccd30_item*)item)->unk1A0 = 0;
            item[0x1A8] = 0;
            ((Struct_1413ccd30_item*)item)->unk190 = 0;

            ((Struct_1413ccd30_item*)item)->unk270 = 0;
            ((Struct_1413ccd30_item*)item)->unk280 = 0;
            ((Struct_1413ccd30_item*)item)->unk288 = 0;
            item[0x290] = 0;
            ((Struct_1413ccd30_item*)item)->unk278 = 0;

            ((Struct_1413ccd30_item*)item)->unk308 = 0;
            ((Struct_1413ccd30_item*)item)->unk310 = 0;
            ((Struct_1413ccd30_item*)item)->unk320 = 0;
            ((Struct_1413ccd30_item*)item)->unk328 = 0;
            item[0x330] = 0;
            ((Struct_1413ccd30_item*)item)->unk318 = 0;

            ((Struct_1413ccd30_item*)item)->unk368 = nullptr;
            ((Struct_1413ccd30_item*)item)->unk378 = 0;
            ((Struct_1413ccd30_item*)item)->unk380 = 0;
            item[0x388] = 0;
            ((Struct_1413ccd30_item*)item)->unk370 = 0;

            ((Struct_1413ccd30_item*)item)->unk3B8 = 0;
            item[0x3C0] = 0;

            _mm_store_si128((__m128i*)&((Struct_1413ccd30_item*)item)->buffer[0], _mm_setzero_si128());
            ((Struct_1413ccd30_item*)item)->unk4D0 = 0;
            ((Struct_1413ccd30_item*)item)->unk4D8 = 0;

            if (vec->capacityEnd != vec->last) {
                bnet_Entitlements_Item_Item_Move((char*)vec->last, (char*)item);
                vec->last += 0x530;
            } else {
                std_vector_Emplace_reallocate_cbe70((__int64*)vec, vec->last, (__int64)item);
            }

            bnet_Buffer_dtor_cc8b0((void**)&((Struct_1413ccd30_item*)item)->buffer[0]);

            void (*free_fn)(void*) = g_bnet_ModDetails_dtor_ptr;

            Opaque_1413ccd30_p5* itemTail = (Opaque_1413ccd30_p5*)((Struct_1413ccd30_item*)item)->unk368;
            if (itemTail) {
                if (g_bnet_ModDetails_dtor_pItem && free_fn) {
                    free_fn(itemTail);
                    free_fn = g_bnet_ModDetails_dtor_ptr;
                }
                ((Struct_1413ccd30_item*)item)->unk368 = 0;
                _mm_store_si128((__m128i*)&((Struct_1413ccd30_item*)item)->unk370, _mm_setzero_si128());
            }

            Opaque_1413ccd30_p4* itemMid = (Opaque_1413ccd30_p4*)*(void**)&((Struct_1413ccd30_item*)item)->unk310;
            if (itemMid) {
                if (g_bnet_ModDetails_dtor_pItem && free_fn) {
                    free_fn(itemMid);
                    free_fn = g_bnet_ModDetails_dtor_ptr;
                }
                _mm_store_si128((__m128i*)&((Struct_1413ccd30_item*)item)->unk310, _mm_setzero_si128());
                ((Struct_1413ccd30_item*)item)->unk320 = 0;
            }

            Opaque_1413ccd30_p3* itemHead = (Opaque_1413ccd30_p3*)*(void**)&((Struct_1413ccd30_item*)item)->unk270;
            if (itemHead) {
                if (g_bnet_ModDetails_dtor_pItem && free_fn) {
                    free_fn(itemHead);
                    free_fn = g_bnet_ModDetails_dtor_ptr;
                }
                _mm_store_si128((__m128i*)&((Struct_1413ccd30_item*)item)->unk270, _mm_setzero_si128());
                ((Struct_1413ccd30_item*)item)->unk280 = 0;
            }

            Opaque_1413ccd30_p2* itemBase = (Opaque_1413ccd30_p2*)((Struct_1413ccd30_item*)item)->unk188;
            if (itemBase) {
                if (g_bnet_ModDetails_dtor_pItem && free_fn) {
                    free_fn(itemBase);
                    free_fn = g_bnet_ModDetails_dtor_ptr;
                }
                ((Struct_1413ccd30_item*)item)->unk188 = 0;
                _mm_store_si128((__m128i*)&((Struct_1413ccd30_item*)item)->unk190, _mm_setzero_si128());
            }

            Opaque_1413ccd30_p1* itemRoot = (Opaque_1413ccd30_p1*)*(void**)&((Struct_1413ccd30_item*)item)->unk130;
            if (itemRoot) {
                if (g_bnet_ModDetails_dtor_pItem && free_fn) {
                    free_fn(itemRoot);
                }
                _mm_store_si128((__m128i*)&((Struct_1413ccd30_item*)item)->unk130, _mm_setzero_si128());
                ((Struct_1413ccd30_item*)item)->unk140 = 0;
            }

            __int64 parse_err = 0;
            ErrorBuf err_buf;
            err_buf.len = 0;
            err_buf.msg[0] = 0;

            ParseConvertItem(cur, vec->last - 0x530, &parse_err, &err_buf);
            if (parse_err) {
                ((void (*)(long long*, char*))(*(const ServiceRequest_vtbl**)service)->SetError)((__int64*)service, err_buf.msg);  // class: GUESS (confidence: low) (placeholder: class not known)
                ((void (*)(long long*, long long*, long long))(*(const ServiceRequest_vtbl**)service)->SetResult)((__int64*)service, outBox, parse_err);  // class: GUESS (confidence: low) (placeholder: class not known)
                Delete_cbcf0(vec);
                return outBox;
            }

            cur += 0x48;
            if (cur == end)
                break;
        }
    }

    ((Struct_1413ccd30_unk23028*)service->callback)->status = status;
    Struct_1413ccd30_target* target = (Struct_1413ccd30_target*)service->callback;
    void (*old_del)(void*) = *(void (**)(void*))((unsigned long long)&target->itemsDeleter[0]);
    *(void* (**)(void*))((unsigned long long)&target->itemsDeleter[0]) = Delete_cbcf0;
    uvec.deleter = (void* (*)(void*))old_del;
    __int64* old_ptr = (long long*)target->items;
    target->items = vec;
    uvec.ptr = old_ptr;

    if (old_del) {
        old_del(old_ptr);
    }

    target->hasValue = 1;
    __int64 res_ptr = service->callback;
    service->callback = 0;
    outBox[0] = res_ptr;
    ((Struct_1413ccd30_a2_b*)outBox)->deleter = (__int64)bnet_DeleteObject_09e30;

    if (old_del) {
        old_del(0);
    }

    return outBox;
}
