// name: bnet::Mods::MediaUploadRequest::MediaUploadRequest_141364350  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af76b0 and stores the arguments; class from url media/upload)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141364350: cloned from sub_141364560 (same instruction shape; address references re-pointed by shapeclone.py)
// Builds a JSON request object from the (a2, a3) pair into a1 and releases a2's control block; returns a1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141364350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141364350_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141364350_a1) == 0x21FC0, "Struct_141364350_a1 layout");
}

namespace {
// Struct_141364350_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141364350_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141364350_c) == 0xC, "Struct_141364350_c layout");
}

namespace {
// Struct_141364350_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141364350_v8 {
    void* begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacityEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141364350_v8) == 0x28, "Struct_141364350_v8 layout");
}

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Mods_MediaUploadRequest_Base_ctor(void* self, int n, void* s, int m, const wchar_t* t, bool f1, bool f2);  // 1413642a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void* GetMediaClassificationString(void* p);  // 1413d2900
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(void* self);  // 1413010b0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char DAT_141af73d0[];
extern "C" char DAT_141af73e8[];
extern "C" char DAT_141af76b0[];
extern "C" char str_141af2398[];
extern "C" char DAT_141af7738[];
extern "C" char DAT_1418eee68[];
extern "C" char DAT_141af7748[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141364350(Struct_141364350_a1* self, void** pair /* src: GUESS (low) */, void** pathParts /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    void* urlBuffer[506];
    void* copy[2];
    Struct_141364350_v8* url;
    void* unk00;
    void* mediaClassificationString;
    volatile long* controlBlock;
    void (*f)(void*);

    url = (Struct_141364350_v8*)bnet_Url_ctor((char*)urlBuffer, str_ugcmodsV2Collection_6);
    bnet_Url_AppendPath((char*)urlBuffer, (const char*)pathParts[0]);
    bnet_Url_AppendPath((char*)urlBuffer, str_mediaUpload);
    unk00 = url->begin;
    if (url->capacityEnd == unk00)
        unk00 = &url->inlineBuffer;
    bnet_Mods_MediaUploadRequest_Base_ctor(self, 0xA, unk00, 1, contentType, false, false);
    if (urlBuffer[0]) {
        f = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_pItem && f)
            f(urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    self->unk00 = DAT_141af76b0;
    bnet_Request_AddStandardHeaders(self);
    copy[0] = 0;
    copy[1] = 0;
    {
        Struct_141364350_c* c = (Struct_141364350_c*)pair[1];
        if (c) {
            _InterlockedIncrement((volatile long*)&c->refCount);
            c = (Struct_141364350_c*)pair[1];
        }
        copy[0] = pair[0];
        copy[1] = c;
    }
    bnet_Request_AddSessionToken(self, copy, false);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    mediaClassificationString = GetMediaClassificationString(pathParts[1]);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_classification, mediaClassificationString);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_filename, pathParts[2]);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_checksumMd5, pathParts[3]);
    JsonWriter_EndObject(&self->jsonWriter);
    controlBlock = (volatile long*)pair[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (**(void (***)(volatile long*))controlBlock)(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))((char*)*(void**)controlBlock + 8))(controlBlock);
        }
    }
    return self;
}
