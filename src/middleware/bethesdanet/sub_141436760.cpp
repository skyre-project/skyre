// name: bnet::Account::RetrieveExternalAccountRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// Reconstruct sub_141436760: RetrieveExternalAccountRequest JSON response handler
#include "types/Struct_14137dbe0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141436760_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141436760_target_2 {
    unsigned char _pad_0[0x88];
    unsigned char resultDeleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141436760_target_2) == 0x90, "Struct_141436760_target_2 layout");
}

namespace {
// Struct_141436760_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436760_obj {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x3F];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x4F];
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned char unkF0;                // F0
    unsigned char _pad_F1[0x4F];
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned long long unk150;          // 150
    unsigned long long unk158;          // 158
    unsigned char unk160;               // 160
    unsigned char _pad_161[0x103];
    unsigned char unk264;  // 264
    unsigned char _pad_265[0xB];
    unsigned long long unk270;          // 270
    unsigned long long unk278;          // 278
    unsigned long long unk280;          // 280
    unsigned long long unk288;          // 288
    unsigned char unk290;               // 290
    unsigned char _pad_291[0x7];
};
static_assert(sizeof(Struct_141436760_obj) == 0x298, "Struct_141436760_obj layout");
}

namespace {
// Struct_141436760_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436760_target {
    unsigned char _pad_0[0x80];
    void* result;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    unsigned char isDone;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141436760_target) == 0x4D0, "Struct_141436760_target layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void* bnet_Account_DeleteRetrieveExternalResponse_36080(void* self);  // 141436080

extern "C" void JSONParser_ParseEscapedStringToken(void* client, void* reply);  // 141436c60
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void ConvertExternalAccountInfoResult(char* a1, void* a2, void* out, void* a4);  // 14142f070

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ErrorBuffer {
    uint64_t unk0;
    uint64_t unk8;
    char msg[512];
};

struct ScopedPtr {
    void* ptr;
    void* (*deleter)(void*);
    ~ScopedPtr() {
        if (ptr) {
            deleter(ptr);
        }
    }
};

}  // namespace

extern "C" uint64_t* sub_141436760(uint64_t* client /* src: GUESS (medium) */, uint64_t* errCode /* src: GUESS (medium) */, Struct_14137dbe0* reply /* src: GUESS (medium) */) {
    uint64_t err_code = (uint64_t)errCode;
    JSONParser_ParseEscapedStringToken(client, reply);

    long long status = bnet_ResultFromCoreError(reply->httpStatus, reply->errorCode, reply->errorBody);
    if (status != 0x4000000000019LL && bnet_HttpResponse_HasError((char*)reply)) {
        (*(void(__fastcall**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, errCode, status);
        return errCode;
    }

    char account_buf[16];
    char* json = bnet_HttpResponse_GetJson((char*)reply);
    int find_res = ((int(__fastcall*)(char*, const char*, char*))FindJsonMemberDefault)(json, "account", account_buf);
    if (find_res) {
        (*(void(__fastcall**)(uint64_t*, const char*))(*client + 0x30))(client, "\"account\" not found in JSON");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in RetrieveExternalAccountRequest: \"account\" not found");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in RetrieveExternalAccountRequest: \"account\" not found");
            }
        }
        (*(void(__fastcall**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, errCode, 0x1000000010001LL);
    } else {
        Struct_141436760_obj* obj = (Struct_141436760_obj*)g_bnet_ModDetails_dtor_pItem(0x2F0);
        memset(&obj->unk21, 0, 0x2CF);

        obj->unk00 = 0;
        obj->unk08 = 0;
        obj->unk10 = 0;
        obj->unk18 = 0;
        obj->unk20 = 0;
        obj->unk08 = obj->unk00;

        obj->unk60 = 0;
        obj->unk68 = 0;
        obj->unk70 = 0;
        obj->unk78 = 0;
        obj->unk80 = 0;
        obj->unk68 = obj->unk60;

        obj->unkD0 = 0;
        obj->unkD8 = 0;
        obj->unkE0 = 0;
        obj->unkE8 = 0;
        obj->unkF0 = 0;
        obj->unkD8 = obj->unkD0;

        obj->unk140 = 0;
        obj->unk148 = 0;
        obj->unk150 = 0;
        obj->unk158 = 0;
        obj->unk160 = 0;
        obj->unk148 = obj->unk140;

        obj->unk264 = 0;

        obj->unk270 = 0;
        obj->unk278 = 0;
        obj->unk280 = 0;
        obj->unk288 = 0;
        obj->unk290 = 0;
        obj->unk278 = obj->unk270;

        ScopedPtr guard;
        guard.ptr = obj;
        guard.deleter = &bnet_Account_DeleteRetrieveExternalResponse_36080;

        ErrorBuffer err_buf;
        err_buf.unk8 = 0;
        err_buf.msg[0] = 0;

        char* json2 = bnet_HttpResponse_GetJson((char*)reply);
        ConvertExternalAccountInfoResult(json2, obj, &err_code, &err_buf);
        if (err_code != 0) {
            (*(void(__fastcall**)(uint64_t*, char*))(*client + 0x30))(client, err_buf.msg);
            (*(void(__fastcall**)(uint64_t*, uint64_t*, uint64_t))(*client + 0x20))(client, errCode, err_code);
        } else {
            Struct_141436760_target* target = (Struct_141436760_target*)client[0x4605];
            void* (*old_del)(void*) = *(void* (**)(void*))((Struct_141436760_target_2*)target)->resultDeleter;
            *(void* (**)(void*))((Struct_141436760_target_2*)target)->resultDeleter = guard.deleter;
            guard.deleter = old_del;

            void* old_ptr = target->result;
            target->result = obj;
            guard.ptr = old_ptr;

            if (old_ptr) {
                old_del(old_ptr);
            }

            target->isDone = 1;
            *(long long*)(client[0x4605] + 0x90) = status;
            errCode[0] = client[0x4605];
            errCode[1] = client[0x4606];
            client[0x4605] = 0;
            client[0x4606] = 0;

            guard.ptr = nullptr;
            if (old_del) {
                old_del(nullptr);
            }
        }
    }

    return errCode;
}
