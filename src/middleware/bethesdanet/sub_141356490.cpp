// name: bnet::Mods::GetCollectionRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_141356490: GetCollectionRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141356490_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141356490_v9_2 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141356490_v9_2) == 0x90, "Struct_141356490_v9_2 layout");
}

namespace {
// Struct_141356490_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356490_a3 {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x1E1C];
    void* unk1E30;  // 1E30
};
static_assert(sizeof(Struct_141356490_a3) == 0x1E38, "Struct_141356490_a3 layout");
}

namespace {
// Struct_141356490_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356490_v7 {
    unsigned char _pad_0[0xED0];
    unsigned char unkED0;  // ED0
    unsigned char _pad_ED1[0x5A7];
    unsigned long long unk1478;         // 1478
    unsigned long long unk1480;         // 1480
    unsigned long long unk1488;         // 1488
    unsigned long long unk1490;         // 1490
    unsigned char _pad_1498[0x16A0];
    unsigned long long unk2B38;  // 2B38
};
static_assert(sizeof(Struct_141356490_v7) == 0x2B40, "Struct_141356490_v7 layout");
}

namespace {
// Struct_141356490_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356490_v9 {
    unsigned char _pad_0[0x80];
    char* unk80;  // 80
    unsigned char _pad_88[0x440];
    char unk4C8;  // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141356490_v9) == 0x4D0, "Struct_141356490_v9 layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* bnet_Mods_DeleteCollectionResponse(char* a1);  // 14134d780
extern "C" char* bnet_Mods_CollectionInfo_ctor(char* a1);  // 14134d980
extern "C" char* bnet_Mods_MediaInfo_ctor(char* author);  // 14134ddb0
extern "C" long long bnet_Mods_CollectionRequest_StoreErrorMessage(unsigned long long* a1, char* a2);  // 14134ee40
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void sub_1413ffa00(char* a, char* b, char* c);

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ScopedPtr {
    char* ptr;
    void* (*deleter)(char*);

    __forceinline ScopedPtr(char* p, void* (*d)(char*)) : ptr(p), deleter(d) {}
    __forceinline ~ScopedPtr() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct ErrorBuf {
    uint64_t pad0;
    uint64_t zero1;
    char msg[512];
};

}  // namespace

extern "C" uint64_t* sub_141356490(uint64_t* a1, uint64_t* a2, Struct_14134a900* a3) {
    char* jsonNode = (char*)a2;
    bnet_Mods_CollectionRequest_StoreErrorMessage(a1, (char*)a3);
    long long v6 = bnet_Mods_MapError(a3->unk0C, a3->unk10, a3->unk1E30);
    if (bnet_HttpResponse_HasError((char*)a3)) {
        (*(void (**)(uint64_t*, uint64_t*, long long))(*a1 + 0x20))(a1, a2, v6);
    } else {
        Struct_141356490_v7* v7 = (Struct_141356490_v7*)g_bnet_ModDetails_dtor_pItem(0x2B40);
        memset(v7, 0, 0x2B40);
        bnet_Mods_CollectionInfo_ctor((char*)v7);
        memset(&v7->unkED0, 0, 0x5A8);
        bnet_Mods_MediaInfo_ctor((char*)&v7->unkED0);
        v7->unk1478 = 0;
        v7->unk1480 = 0;
        v7->unk1488 = 0;
        v7->unk1490 = 0;
        v7->unk2B38 = 0;

        ScopedPtr guard(((char*)v7), &bnet_Mods_DeleteCollectionResponse);
        long long errCode = 0;
        ErrorBuf errBuf;
        errBuf.zero1 = 0;
        errBuf.msg[0] = 0;

        char* root = bnet_HttpResponse_GetJson((char*)a3);
        int findRes = ((int (*)(char*, const char*, char**))FindJsonMemberDefault)(root, "platform.response", &jsonNode);
        if (findRes) {
            (*(void (**)(uint64_t*, const char*))(*a1 + 0x30))(a1, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in GetCollectionRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in GetCollectionRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(uint64_t*, uint64_t*, long long))(*a1 + 0x20))(a1, a2, 0x1000000010001LL);
        } else {
            ((void (*)(char*, char*, long long*, ErrorBuf*))sub_1413ffa00)(jsonNode, (char*)v7, &errCode, &errBuf);
            if (errCode) {
                (*(void (**)(uint64_t*, char*))(*a1 + 0x30))(a1, errBuf.msg);
                (*(void (**)(uint64_t*, uint64_t*, long long))(*a1 + 0x20))(a1, a2, errCode);
            } else {
                Struct_141356490_v9* v9 = (Struct_141356490_v9*)a1[0x4605];
                void* (*oldDel)(char*) = *(void* (**)(char*))((Struct_141356490_v9_2*)v9)->unk88;
                *(void* (**)(char*))((Struct_141356490_v9_2*)v9)->unk88 = &bnet_Mods_DeleteCollectionResponse;
                guard.deleter = oldDel;
                char* oldPtr = v9->unk80;
                v9->unk80 = (char*)v7;
                guard.ptr = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                }
                v9->unk4C8 = 1;
                *(long long*)(a1[0x4605] + 0x90) = v6;
                uint64_t v12 = a1[0x4605];
                a1[0x4605] = 0;
                a2[0] = v12;
                a2[1] = (uint64_t)&bnet_DeleteObject_09e30;
                guard.ptr = nullptr;
            }
        }
    }
    return a2;
}
