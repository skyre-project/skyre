// name: bnet::Mods::GetContentRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_141357a20: handles GetContentRequest response parsing and populates the content result handle
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141357a20_state_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141357a20_state_2 {
    unsigned char _pad_0[0x88];
    unsigned char deleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141357a20_state_2) == 0x90, "Struct_141357a20_state_2 layout");
}

namespace {
// Struct_141357a20_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141357a20_a3 {
    unsigned char _pad_0[0xC];
    unsigned char status[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char errorCode[0x1E20];        // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char context[0x8];         // 1E30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141357a20_a3) == 0x1E38, "Struct_141357a20_a3 layout");
}

namespace {
// Struct_141357a20_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357a20_state {
    unsigned char _pad_0[0x80];
    unsigned char response[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deleter[0x440];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasResponse[0x8];          // 4C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141357a20_state) == 0x4D0, "Struct_141357a20_state layout");
}

extern "C" long long std_vector_dtor_6e7a0(char* self);  // 14126e7a0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* bnet_Mods_MediaInfo_ctor(char* author);  // 14134ddb0
extern "C" void* bnet_Mods_DeleteContentResponse(char* content);  // 14134f2d0
extern "C" char* std_vector_ctor_4f4c0(char* a);  // 14134f4c0
extern "C" char* bnet_Mods_ContentBase_ctor(char* self);  // 14134f4e0
extern "C" void* bnet_Mods_ContentRequest_StoreErrorMessage(unsigned long long* self, char* response);  // 141350950
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" int FindJsonMemberDefault(char* a, const char* b, void* c);  // 1413e6bd0
extern "C" void sub_1413ffa60(char* a, char* b, char* c, void* d);

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct SubItem {
    char data[0x18];
    SubItem() { std_vector_ctor_4f4c0(reinterpret_cast<char*>(this)); }
    ~SubItem() { std_vector_dtor_6e7a0(reinterpret_cast<char*>(this)); }
};

struct MidMember {
    char data[0x5a8];
    __forceinline MidMember() {
        memset(this, 0, sizeof(*this));
        bnet_Mods_MediaInfo_ctor(reinterpret_cast<char*>(this));
    }
};

struct ContentBase {
    char data[0x5750];
    __forceinline ContentBase() {
        bnet_Mods_ContentBase_ctor(reinterpret_cast<char*>(this));
    }
    __forceinline ~ContentBase() {
        bnet_Mods_DeleteContentResponse(reinterpret_cast<char*>(this));
    }
};

struct ContentObj : ContentBase {
    MidMember mid;
    uint64_t f5cf8;
    uint64_t f5d00;
    uint64_t f5d08;
    uint64_t f5d10;
    char pad5d18[0xa0f8 - 0x5d18];
    uint64_t fa0f8;
    uint64_t fa100;
    uint64_t fa108;
    uint64_t fa110;
    char pada118[0xaa18 - 0xa118];
    SubItem items[12];
    uint64_t fab38;
    uint64_t fab40;
    uint64_t fab48;
    uint64_t fab50;

    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void*) noexcept {}

    __forceinline ContentObj()
        : ContentBase(),
          mid(),
          f5cf8(0), f5d00(0), f5d08(0), f5d10(0),
          fa0f8(0), fa100(0), fa108(0), fa110(0),
          items(),
          fab38(0), fab40(0), fab48(0), fab50(0) {}
};

struct ScopedContentPtr {
    char* ptr;
    void* (*deleter)(char*);

    __forceinline ScopedContentPtr(char* p, void* (*d)(char*)) : ptr(p), deleter(d) {}
    __forceinline ~ScopedContentPtr() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct ErrorBuffer {
    uint64_t unk0;
    uint64_t len;
    char msg[512];
};

}  // namespace

extern "C" unsigned long long* sub_141357a20(unsigned long long* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, Struct_141357a20_a3* response /* src: GUESS (medium) */) {
    char* respNode = reinterpret_cast<char*>(out);
    bnet_Mods_ContentRequest_StoreErrorMessage(self, (char*)response);

    long long statusVal = bnet_Mods_MapError(
        *(int*)&response->status,
        *(int*)&response->errorCode,
        *(void**)&response->context);

    if (bnet_HttpResponse_HasError((char*)response)) {
        (*reinterpret_cast<void (**)(unsigned long long*, unsigned long long*, long long)>(*self + 0x20))(self, out, statusVal);
    } else {
        char* rawMem = static_cast<char*>(g_bnet_ModDetails_dtor_pItem(sizeof(ContentObj)));
        memset(rawMem, 0, sizeof(ContentObj));
        ContentObj* obj = ::new (rawMem) ContentObj();
        char* objPtr = reinterpret_cast<char*>(obj);

        ScopedContentPtr guard(objPtr, &bnet_Mods_DeleteContentResponse);
        long long parseErr = 0;
        ErrorBuffer errBuf;
        errBuf.len = 0;
        errBuf.msg[0] = 0;

        char* jsonRoot = bnet_HttpResponse_GetJson((char*)response);
        if (FindJsonMemberDefault(jsonRoot, "platform.response", &respNode)) {
            (*reinterpret_cast<void (**)(unsigned long long*, const char*)>(*self + 0x30))(
                self, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in GetContentRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in GetContentRequest: \"platform.response\" not found");
                }
            }
            (*reinterpret_cast<void (**)(unsigned long long*, unsigned long long*, long long)>(*self + 0x20))(
                self, out, 0x1000000010001LL);
        } else {
            sub_1413ffa60(respNode, objPtr, reinterpret_cast<char*>(&parseErr), &errBuf);
            if (parseErr) {
                (*reinterpret_cast<void (**)(unsigned long long*, char*)>(*self + 0x30))(self, errBuf.msg);
                (*reinterpret_cast<void (**)(unsigned long long*, unsigned long long*, long long)>(*self + 0x20))(
                    self, out, parseErr);
            } else {
                Struct_141357a20_state* state = (Struct_141357a20_state*)self[0x4605];
                void* (*oldDel)(char*) = *reinterpret_cast<void* (**)(char*)>((char*)((Struct_141357a20_state_2*)state)->deleter);
                *reinterpret_cast<void* (**)(char*)>((char*)((Struct_141357a20_state_2*)state)->deleter) = guard.deleter;
                guard.deleter = oldDel;

                char* oldPtr = *(char**)&state->response;
                *(char**)&state->response = objPtr;
                guard.ptr = oldPtr;

                if (oldDel) {
                    oldDel(oldPtr);
                }
                guard.ptr = nullptr;

                *(unsigned char*)&state->hasResponse = 1;
                *reinterpret_cast<long long*>(self[0x4605] + 0x90) = statusVal;
                unsigned long long taken = self[0x4605];
                self[0x4605] = 0;
                out[0] = taken;
                out[1] = reinterpret_cast<unsigned long long>(&bnet_DeleteObject_09e30);
            }
        }
    }
    return out;
}
