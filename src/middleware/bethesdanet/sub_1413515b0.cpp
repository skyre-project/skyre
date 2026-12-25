// name: bnet::Mods::CreateReleaseNotesRequest::OnResponse  // src: GUESS (confidence: high) (CreateReleaseNotesRequest JSON response handler)
// Reconstruct sub_1413515b0: CreateReleaseNotesRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413515b0_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413515b0_v9_2 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413515b0_v9_2) == 0x90, "Struct_1413515b0_v9_2 layout");
}

namespace {
// Struct_1413515b0_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413515b0_unk23028 {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1413515b0_unk23028) == 0x98, "Struct_1413515b0_unk23028 layout");
}

namespace {
// Struct_1413515b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413515b0_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_1413515b0_a1) == 0x23030, "Struct_1413515b0_a1 layout");
}

namespace {
// Struct_1413515b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413515b0_v8 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0xFF];
    unsigned long long unk168;          // 168
    unsigned long long unk170;          // 170
    unsigned long long unk178;          // 178
    unsigned long long unk180;          // 180
    unsigned char unk188;               // 188
    unsigned char _pad_189[0x1F];
    unsigned char unk1A8;  // 1A8
    unsigned char _pad_1A9[0x7];
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1413515b0_v8) == 0x1C8, "Struct_1413515b0_v8 layout");
}

namespace {
// Struct_1413515b0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413515b0_v9 {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
    unsigned char _pad_88[0x440];
    unsigned char unk4C8;  // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413515b0_v9) == 0x4D0, "Struct_1413515b0_v9 layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* DeleteReleaseNotes(void* p);  // 141350ed0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void sub_1413ff550(char* a, char* b, char* c);

extern "C" void JSONParser_ProcessStringToken_51b60(void* a1, void* a2);  // 141351b60
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ErrBuf {
    uint64_t unk0;
    uint64_t len;
    char str[0x200];
};

struct UniquePtr {
    void* ptr;
    void* (*deleter)(void*);

    __forceinline ~UniquePtr() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

}  // namespace

extern "C" void** sub_1413515b0(Struct_1413515b0_a1* a1, void** a2, Struct_14134a900* a3) {
    void* respNode = a2;
    JSONParser_ProcessStringToken_51b60(a1, a3);
    long long v6 = bnet_Mods_MapError(a3->unk0C, a3->unk10, a3->unk1E30);
    if (bnet_HttpResponse_HasError((char*)a3)) {
        (*(void (**)(char*, void**, long long))(*(void***)a1 + 4))((char*)a1, a2, v6);
    } else {
        char* v7 = bnet_HttpResponse_GetJson((char*)a3);
        int err = ((int (*)(char*, const char*, void*))FindJsonMemberDefault)(v7, "platform.response", &respNode);
        if (err) {
            (*(void (**)(char*, const char*))(*(void***)a1 + 6))((char*)a1, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in CreateReleaseNotesRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in CreateReleaseNotesRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(char*, void**, long long))(*(void***)a1 + 4))((char*)a1, a2, 0x1000000010001LL);
        } else {
            ErrBuf errBuf;
            errBuf.len = 0;
            errBuf.str[0] = 0;

            Struct_1413515b0_v8* v8 = (Struct_1413515b0_v8*)g_bnet_ModDetails_dtor_pItem(0x1C8);
            memset(&v8->unk21, 0, 0x1A7);
            _ReadWriteBarrier();
            v8->unk00 = 0;
            v8->unk08 = 0;
            v8->unk10 = 0;
            v8->unk18 = 0;
            v8->unk20 = 0;
            _ReadWriteBarrier();
            v8->unk08 = v8->unk00;

            v8->unk48 = 0;
            v8->unk50 = 0;
            v8->unk58 = 0;
            v8->unk60 = 0;
            v8->unk68 = 0;
            _ReadWriteBarrier();
            v8->unk50 = v8->unk48;

            v8->unk168 = 0;
            v8->unk170 = 0;
            v8->unk178 = 0;
            v8->unk180 = 0;
            v8->unk188 = 0;
            _ReadWriteBarrier();
            v8->unk170 = v8->unk168;

            v8->unk1A8 = 0;
            v8->unk1B0 = 0;
            v8->unk1B8 = 0;
            v8->unk1C0 = 0x11;

            UniquePtr uptr{(char*)v8, DeleteReleaseNotes};
            long long parseRes;
            ((void (*)(void*, char*, long long*, ErrBuf*))sub_1413ff550)(respNode, (char*)v8, &parseRes, &errBuf);

            if (parseRes) {
                (*(void (**)(char*, char*))(*(void***)a1 + 6))((char*)a1, errBuf.str);
                (*(void (**)(char*, void**, long long))(*(void***)a1 + 4))((char*)a1, a2, parseRes);
                DeleteReleaseNotes(v8);
                uptr.deleter = nullptr;
            } else {
                Struct_1413515b0_v9* v9 = (Struct_1413515b0_v9*)a1->unk23028;
                void* (*oldDel)(void*) = *(void* (**)(void*))((Struct_1413515b0_v9_2*)v9)->unk88;
                *(void* (**)(void*))((Struct_1413515b0_v9_2*)v9)->unk88 = DeleteReleaseNotes;
                uptr.deleter = oldDel;
                void* oldPtr = v9->unk80;
                v9->unk80 = v8;
                uptr.ptr = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                }
                uptr.ptr = nullptr;
                v9->unk4C8 = 1;
                ((Struct_1413515b0_unk23028*)a1->unk23028)->unk90 = 0;
                void* v12 = a1->unk23028;
                a1->unk23028 = nullptr;
                a2[0] = v12;
                a2[1] = (void*)bnet_DeleteObject_09e30;
            }
        }
    }
    return a2;
}
