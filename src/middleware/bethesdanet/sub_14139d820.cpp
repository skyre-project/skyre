// name: bnet::Wallet::BalanceRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139d820: processes BalanceRequest JSON response and populates result handle
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14139d820_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139d820_v9_2 {
    unsigned char _pad_0[0x88];
    unsigned char resultDeleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139d820_v9_2) == 0x90, "Struct_14139d820_v9_2 layout");
}

namespace {
// Struct_14139d820_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14139d820_a3 {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
    unsigned char _pad_14[0x1E1C];
    long long context;  // 1E30
};
static_assert(sizeof(Struct_14139d820_a3) == 0x1E38, "Struct_14139d820_a3 layout");
}

namespace {
// Struct_14139d820_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d820_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x4F];
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
};
static_assert(sizeof(Struct_14139d820_v8) == 0x88, "Struct_14139d820_v8 layout");
}

namespace {
// Struct_14139d820_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d820_v9 {
    unsigned char _pad_0[0x80];
    void* result;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    unsigned char hasResult;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14139d820_v9) == 0x4D0, "Struct_14139d820_v9 layout");
}

namespace {
// Struct_14139d820_v9_pre: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d820_v9_pre {
    unsigned char _pad_0[0x90];
    long long statusResult;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14139d820_v9_pre) == 0x98, "Struct_14139d820_v9_pre layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_CommerceResultFromHttpStatus(unsigned int status, unsigned int errorCode, long long errorBody);  // 1413406c0
extern "C" void* Delete_9cf20(void** object);  // 14139cf20
extern "C" void sub_14139dbc0(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ConvertBalance(const char* json, char* balance, long long* error, const char* request);  // 1414073a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ErrorBuf {
    uint64_t unk0;
    uint64_t unk8;
    char msg[512];
};

struct PtrGuard {
    void* ptr;
    void* (*deleter)(void**);
    ~PtrGuard() {
        if (deleter) {
            deleter((void**)ptr);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14139d820(void** object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, Struct_14139d820_a3* reply /* src: GUESS (medium) */) {
    void* respNode = out;
    sub_14139dbc0(object, reply);
    long long statusResult = bnet_CommerceResultFromHttpStatus(reply->status, reply->code, reply->context);
    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(void**, void**, long long))(*(char**)object + 0x20))(object, out, statusResult);
    } else {
        char* json = bnet_HttpResponse_GetJson((char*)reply);
        int err = ((int (*)(char*, const char*, void**))FindJsonMemberDefault)(json, "platform.response", &respNode);
        if (err) {
            (*(void (**)(void**, const char*))(*(char**)object + 0x30))(object, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in BalanceRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in BalanceRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void**, void**, long long))(*(char**)object + 0x20))(object, out, 0x1000000010001LL);
        } else {
            Struct_14139d820_v8* ptr = (Struct_14139d820_v8*)g_bnet_ModDetails_dtor_pItem(0x88);
            memset(ptr, 0, 0x88);
            _ReadWriteBarrier();
            ptr->unk10 = 0;
            ptr->unk18 = 0;
            ptr->unk20 = 0;
            ptr->unk28 = 0;
            ptr->unk10 = ptr->unk08;
            ptr->unk78 = 0;
            ptr->unk80 = 0;

            PtrGuard guard;
            guard.ptr = ptr;
            guard.deleter = &Delete_9cf20;

            ErrorBuf errBuf;
            errBuf.unk8 = 0;
            errBuf.msg[0] = 0;

            long long errorCode;
            ConvertBalance((const char*)respNode, (char*)ptr, &errorCode, (const char*)&errBuf);
            if (errorCode) {
                (*(void (**)(void**, char*))(*(char**)object + 0x30))(object, errBuf.msg);
                (*(void (**)(void**, void**, long long))(*(char**)object + 0x20))(object, out, errorCode);
                Delete_9cf20((void**)ptr);
                guard.deleter = nullptr;
            } else {
                Struct_14139d820_v9_pre* v9_pre = (Struct_14139d820_v9_pre*)object[0x4605];
                v9_pre->statusResult = statusResult;
                Struct_14139d820_v9* balanceOwner = (Struct_14139d820_v9*)object[0x4605];
                void* (*old_del)(void**) = *(void* (**)(void**))((Struct_14139d820_v9_2*)balanceOwner)->resultDeleter;
                *(void* (**)(void**))((Struct_14139d820_v9_2*)balanceOwner)->resultDeleter = &Delete_9cf20;
                guard.deleter = old_del;
                void* old_ptr = balanceOwner->result;
                balanceOwner->result = ptr;
                guard.ptr = old_ptr;
                if (old_del) {
                    old_del((void**)old_ptr);
                }
                balanceOwner->hasResult = 1;
                void* operation = object[0x4605];
                object[0x4605] = nullptr;
                out[0] = operation;
                out[1] = (void*)&bnet_DeleteObject_09e30;
                guard.ptr = nullptr;
            }
        }
    }
    return out;
}
