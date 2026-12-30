// name: GetItemRequest::ProcessResponse  // src: GUESS (confidence: medium) (parses "platform.response" from JSON, fills result handle, logs GetItemRequest errors)
// Reconstruct sub_141443a50: processes GetItemRequest JSON response and populates result handle
#include "types/Struct_141443fe0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141443a50_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141443a50_target_2 {
    unsigned char _pad_0[0x80];
    unsigned char itemDetails[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141443a50_target_2) == 0x88, "Struct_141443a50_target_2 layout");
}

namespace {
// Struct_141443a50_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141443a50_unk23028 {
    unsigned char _pad_0[0x90];
    long long status;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141443a50_unk23028) == 0x98, "Struct_141443a50_unk23028 layout");
}

namespace {
// Struct_141443a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141443a50_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
    unsigned char _pad_23030[0x10];
    unsigned int unk23040;  // 23040
    unsigned char _pad_23044[0x4];
};
static_assert(sizeof(Struct_141443a50_a1) == 0x23048, "Struct_141443a50_a1 layout");
}

namespace {
// Struct_141443a50_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141443a50_target {
    unsigned char _pad_0[0x4C8];
    unsigned char isDone;  // 4C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141443a50_target) == 0x4C9, "Struct_141443a50_target layout");
}

namespace {
struct Struct_141443a50_resultObj;
}

// Opaque_141443a50_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141443a50_mem;

// Opaque_141443a50_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141443a50_root;

namespace {
// Struct_141443a50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141443a50_a2 {
    Struct_141443a50_resultObj* resultObj;  // 00  src: GUESS (low)
    void* resultDeleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141443a50_a2) == 0x10, "Struct_141443a50_a2 layout");
}

namespace {
// Struct_141443a50_resultObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141443a50_resultObj {
    unsigned char _pad_0[0x4C8];
    unsigned char isDone;  // 4C8  src: GUESS (low)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141443a50_resultObj) == 0x4D0, "Struct_141443a50_resultObj layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_CommerceResultFromHttpStatus(unsigned int status, unsigned int errorCode, long long errorBody);  // 1413406c0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void* bnet_Catalog_DeleteItemDetails_42e60(void* self);  // 141442e60
extern "C" void* bnet_Catalog_ItemDetails_ctor(void* record);  // 141443200
extern "C" void JSONParser_EmitStringToken(void* client, Struct_141443fe0* reply);
extern "C" void CatalogItem_ParseFromJson(void* a1, void* a2, uint64_t* a3, void* a4, uint32_t a5);  // 141454ec0
extern "C" void* crt_memset(void* dest, int Val, size_t Size);  // 1415a97f8

extern "C" int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ScopedPtr {
    void* ptr;
    void* (*deleter)(void*);

    __forceinline ScopedPtr(void* p, void* (*d)(void*)) : ptr(p), deleter(d) {}

    __forceinline void swap_and_reset(ScopedPtr& other) {
        void* (*old_del)(void*) = other.deleter;
        other.deleter = deleter;
        deleter = old_del;
        void* old_ptr = other.ptr;
        other.ptr = ptr;
        ptr = old_ptr;
        if (old_del) {
            old_del(old_ptr);
        }
        ptr = nullptr;
    }

    __forceinline ~ScopedPtr() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct ErrorBuffer {
    uint64_t unk0;
    uint64_t unk8;
    char msg[512];
};

}  // namespace

extern "C" void** sub_141443a50(Struct_141443a50_a1* handler /* src: GUESS (low) */, Struct_141443a50_a2* output /* src: GUESS (low) */, Struct_141443fe0* reply /* src: GUESS (low) */) {
    Struct_141443a50_a2* respNode = output;
    JSONParser_EmitStringToken(handler, reply);
    long long status = bnet_CommerceResultFromHttpStatus(
        reply->status,
        reply->errorCode,
        reply->unk1E30);

    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(char*, void**, long long))(*(char**)handler + 0x20))((char*)handler, (void**)output, status);
    } else {
        Opaque_141443a50_root* root = (Opaque_141443a50_root*)bnet_HttpResponse_GetJson((char*)reply);
        int err = ((int (*)(char*, char*, char*))FindJsonMemberDefault)(
            (char*)root,
            "platform.response",
            reinterpret_cast<char*>(&respNode));
        if (err) {
            (*(void (**)(char*, const char*))(*(char**)handler + 0x30))(
                (char*)handler,
                "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(uint32_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal(
                        (void*)1,
                        "JSON response error in GetItemRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(
                        (void*)1,
                        "JSON response error in GetItemRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(char*, void**, long long))(*(char**)handler + 0x20))((char*)handler, (void**)output, 0x1000000010001LL);
        } else {
            Opaque_141443a50_mem* mem = (Opaque_141443a50_mem*)g_bnet_ModDetails_dtor_pItem(0x1598);
            crt_memset(mem, 0, 0x1598);
            void* item = bnet_Catalog_ItemDetails_ctor(mem);
            ScopedPtr guard(item, &bnet_Catalog_DeleteItemDetails_42e60);

            ErrorBuffer errBuf;
            errBuf.unk8 = 0;
            errBuf.msg[0] = 0;

            uint64_t parseErr = 0;
            CatalogItem_ParseFromJson(respNode, item, &parseErr, &errBuf, handler->unk23040);
            if (parseErr) {
                (*(void (**)(char*, char*))(*(char**)handler + 0x30))((char*)handler, errBuf.msg);
                (*(void (**)(char*, void**, uint64_t))(*(char**)handler + 0x20))((char*)handler, (void**)output, parseErr);
            } else {
                Struct_141443a50_target* target = (Struct_141443a50_target*)handler->callback;
                ScopedPtr* targetPtr = reinterpret_cast<ScopedPtr*>((char*)((Struct_141443a50_target_2*)target)->itemDetails);
                guard.swap_and_reset(*targetPtr);
                target->isDone = 1;
                ((Struct_141443a50_unk23028*)handler->callback)->status = status;
                Struct_141443a50_resultObj* resultObj = (Struct_141443a50_resultObj*)handler->callback;
                handler->callback = nullptr;
                output->resultObj = resultObj;
                output->resultDeleter = reinterpret_cast<void*>(&bnet_DeleteObject_09e30);
            }
        }
    }
    return (void**)output;
}
