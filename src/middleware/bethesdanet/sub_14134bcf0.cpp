// name: bnet::Mods::CollectionMediaRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from error text of MediaUploadStatusRequest, url /ugcmods/v2/collection)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134bcf0: MediaUploadStatusRequest JSON response parser and handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14134bcf0_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14134bcf0_unk23028 {
    unsigned char _pad_0[0x670];
    long long unk670;  // 670
};
static_assert(sizeof(Struct_14134bcf0_unk23028) == 0x678, "Struct_14134bcf0_unk23028 layout");
}

namespace {
// Struct_14134bcf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134bcf0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134bcf0_a1) == 0x23030, "Struct_14134bcf0_a1 layout");
}

namespace {
// Struct_14134bcf0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134bcf0_v8 {
    unsigned char _pad_0[0x80];
    unsigned char uploadStatus[0x5A8];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char detailText[0x480];        // 628  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char hasUploadStatus;                        // AA8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134bcf0_v8) == 0xAA9, "Struct_14134bcf0_v8 layout");
}

extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" char* bnet_FixedString_assign_4b6e0(char* self, char* other);  // 14134b6e0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void ConvertCollectionMediaUploadStatusResponse(const char* json, long long media, char* error, char* request);  // 1413fe710

extern "C" void bnet_Request_KeepResponse_4c0c0(void* self, void* response);  // 14134c0c0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void* fk11_ctor(void* self);  // 14134b500
extern "C" void* sub_14134b7b0(void* self, void* other);

extern "C" unsigned int DAT_1420d5040;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct ErrBuf {
    long long unk0;
    long long len;
    char str[512];
};

struct Sub5A8 {
    void* ptr;
    __m128i xmm;
    ~Sub5A8() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            xmm = _mm_setzero_si128();
        }
    }
};

struct Base5A8 {
    char pad[0x5a8];
    ~Base5A8() {
        bnet_AccountRecord_dtor(pad);
    }
};

struct FullObj : Base5A8 {
    Sub5A8 sub;
    char tail[0x30];

    __forceinline FullObj() {
        memset(this, 0, sizeof(FullObj));
        fk11_ctor(this);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14134bcf0(Struct_14134bcf0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* object /* src: GUESS (low) */) {
    const char* platform = (const char*)out;
    bnet_Request_KeepResponse_4c0c0(self, object);
    long long errorCode = bnet_Mods_MapError(object->status, object->errorCode, object->errorContext);
    if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(char*, void**, long long))(*(long long*)self + 0x20))((char*)self, out, errorCode);
    } else {
        long long mediaError = 0;
        ErrBuf err;
        err.len = 0;
        err.str[0] = 0;
        char* json = bnet_HttpResponse_GetJson((char*)object);
        int res = ((int (*)(char*, const char*, const char**))FindJsonMemberDefault)(json, "platform", &platform);
        if (res) {
            (*(void (**)(char*, const char*))(*(long long*)self + 0x30))((char*)self, "\"platform\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in MediaUploadStatusRequest: \"platform\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in MediaUploadStatusRequest: \"platform\" not found");
                }
            }
            (*(void (**)(char*, void**, long long))(*(long long*)self + 0x20))((char*)self, out, 0x1000000010001LL);
        } else {
            FullObj fullObj;
            ConvertCollectionMediaUploadStatusResponse(platform, (long long)&fullObj, (char*)&mediaError, (char*)&err);
            if (mediaError) {
                (*(void (**)(char*, char*))(*(long long*)self + 0x30))((char*)self, err.str);
                (*(void (**)(char*, void**, long long))(*(long long*)self + 0x20))((char*)self, out, mediaError);
            } else {
                Struct_14134bcf0_v8* unk23028 = (Struct_14134bcf0_v8*)self->callback;
                sub_14134b7b0(&unk23028->uploadStatus, &fullObj);
                bnet_FixedString_assign_4b6e0((char*)&unk23028->detailText, (char*)&fullObj.sub);
                unk23028->hasUploadStatus = 1;
                ((Struct_14134bcf0_unk23028*)self->callback)->unk670 = 0;
                void* operation = self->callback;
                self->callback = nullptr;
                out[0] = operation;
                out[1] = (void*)bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
