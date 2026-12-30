// name: bnet::Mods::ContentMediaRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from error text of MediaUploadStatusRequest, url /ugcmods/v2/content)
// sub_14134cec0: MediaUploadStatusRequest JSON response handler
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14134cec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134cec0_a1 {
    unsigned char _pad_0[0x23028];
    unsigned char callback[0x8];  // 23028  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134cec0_a1) == 0x23030, "Struct_14134cec0_a1 layout");
}

namespace {
// Struct_14134cec0_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14134cec0_a3 {
    unsigned char _pad_0[0xC];
    unsigned char status[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char errorCode[0x1E20];        // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char context[0x8];         // 1E30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14134cec0_a3) == 0x1E38, "Struct_14134cec0_a3 layout");
}

namespace {
// Struct_14134cec0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134cec0_target {
    unsigned char _pad_0[0x80];
    unsigned char uploadStatus[0x5A8];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char detailText[0x480];        // 628  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasUploadStatus[0x8];          // AA8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134cec0_target) == 0xAB0, "Struct_14134cec0_target layout");
}

extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" char* bnet_FixedString_assign_4b6e0(char* self, char* other);  // 14134b6e0
extern "C" void sub_14134b7b0(char* self, char* other);
extern "C" void sub_14134cac0(void* self);
extern "C" void bnet_Request_KeepResponse_4d290(void* self, void* response);  // 14134d290
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void ConvertMediaUploadStatusResponse(const char* json, __int64* media, char* error, const char* request);  // 141400e70

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct BasePart {
    char pad[0x5A8];
    __forceinline BasePart() {
        sub_14134cac0(this);
    }
    __forceinline ~BasePart() noexcept {
        bnet_AccountRecord_dtor(reinterpret_cast<char*>(this));
    }
};

struct TailString {
    void* ptr;
    __m128i buf;
    char tail[0x5F0 - 0x5A8 - 0x18];
    __forceinline ~TailString() noexcept {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            buf = _mm_setzero_si128();
        }
    }
};

struct UploadStatusPayload : BasePart {
    TailString str;
};

struct ErrorBuf {
    void* vptr;
    uint64_t len;
    char text[512];
};

}  // namespace

extern "C" void** sub_14134cec0(Struct_14134cec0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134cec0_a3* response /* src: GUESS (medium) */) {
    const char* jsonNode = reinterpret_cast<const char*>(out);
    bnet_Request_KeepResponse_4d290(self, response);
    long long errStatus = bnet_Mods_MapError(
        *(int*)&response->status,
        *(int*)&response->errorCode,
        *(void**)&response->context);

    if (bnet_HttpResponse_HasError((char*)response)) {
        (*reinterpret_cast<void (**)(char*, void**, long long)>(*reinterpret_cast<char**>(self) + 0x20))(
            (char*)self, out, errStatus);
    } else {
        long long parseErr = 0;
        ErrorBuf errBuf;
        errBuf.len = 0;
        errBuf.text[0] = 0;

        char* root = bnet_HttpResponse_GetJson((char*)response);
        if (FindJsonMemberDefault(root, "platform", reinterpret_cast<char*>(&jsonNode))) {
            (*reinterpret_cast<void (**)(char*, const char*)>(*reinterpret_cast<char**>(self) + 0x30))(
                (char*)self, "\"platform\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(
                        reinterpret_cast<void*>(1),
                        "JSON response error in MediaUploadStatusRequest: \"platform\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(
                        reinterpret_cast<void*>(1),
                        "JSON response error in MediaUploadStatusRequest: \"platform\" not found");
                }
            }
            (*reinterpret_cast<void (**)(char*, void**, long long)>(*reinterpret_cast<char**>(self) + 0x20))(
                (char*)self, out, 0x1000000010001LL);
        } else {
            alignas(16) char rawPayload[sizeof(UploadStatusPayload)];
            memset(rawPayload, 0, sizeof(rawPayload));
            UploadStatusPayload* payload = new (rawPayload) UploadStatusPayload;

            ConvertMediaUploadStatusResponse(
                jsonNode,
                reinterpret_cast<__int64*>(payload),
                reinterpret_cast<char*>(&parseErr),
                reinterpret_cast<const char*>(&errBuf));

            if (parseErr) {
                (*reinterpret_cast<void (**)(char*, char*)>(*reinterpret_cast<char**>(self) + 0x30))(
                    (char*)self, errBuf.text);
                (*reinterpret_cast<void (**)(char*, void**, long long)>(*reinterpret_cast<char**>(self) + 0x20))(
                    (char*)self, out, parseErr);
            } else {
                Struct_14134cec0_target* target = (Struct_14134cec0_target*)*(char**)&self->callback;
                sub_14134b7b0((char*)&target->uploadStatus, reinterpret_cast<char*>(payload));
                bnet_FixedString_assign_4b6e0((char*)&target->detailText, reinterpret_cast<char*>(&payload->str));
                *(uint8_t*)&target->hasUploadStatus = 1;
                *reinterpret_cast<uint64_t*>(*(char**)&self->callback + 0x670) = 0;
                void* res = *(void**)&self->callback;
                *(void**)&self->callback = nullptr;
                out[0] = res;
                out[1] = reinterpret_cast<void*>(&bnet_DeleteObject_09e30);
            }

            payload->UploadStatusPayload::~UploadStatusPayload();
        }
    }
    return out;
}
