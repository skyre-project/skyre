// name: bnet::Mods::GetContentRequest::GetContentRequest_141357780  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af4a68 and stores the arguments; class from the error texts of its answer handler)
// Builds /ugcmods/v2/content/ request URL (draft/product query), sets up request object, releases SP args.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141357780_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357780_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141357780_c) == 0xC, "Struct_141357780_c layout");
}

namespace {
// Struct_141357780_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357780_c2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141357780_c2) == 0xC, "Struct_141357780_c2 layout");
}

namespace {
// Struct_141357780_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357780_v14 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141357780_v14) == 0x10, "Struct_141357780_v14 layout");
}

namespace {
// Struct_141357780_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357780_p {
    char* contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* product;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141357780_p) == 0x18, "Struct_141357780_p layout");
}

namespace {
// Struct_141357780_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357780_r14 {
    void* begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacityEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141357780_r14) == 0x28, "Struct_141357780_r14 layout");
}

namespace {
// Struct_141357780_sp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357780_sp {
    void* session;                        // 00  src: GUESS (medium)
    char* controlBlock;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141357780_sp) == 0x10, "Struct_141357780_sp layout");
}

extern "C" char DAT_1420da488[];
extern "C" char DAT_141af4988[];
extern "C" char DAT_141af40f8[];
extern "C" char DAT_141aed590[];
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141af4a68[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void AddLanguageHeader(void* self, void* sp);  // 1413d40c0
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(void* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(void* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, const char* name, const void* val);  // 1413e5fe0
extern "C" void bnet_Mods_ContentRequest_Base_ctor(void* self, unsigned int n, const void* name, unsigned int z, const wchar_t* w, bool b1, bool b2);  // 141357580
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct SP2 {
    void* p;
    void* c;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141357780(char* self, Struct_141357780_sp* sp, Struct_141357780_p* p, const wchar_t* contentType /* src: GUESS (medium) */) {
    unsigned long long buf[506];
    unsigned long long ck = *(unsigned long long*)security_cookie ^ (unsigned long long)&ck;

    Struct_141357780_r14* r14 = (Struct_141357780_r14*)bnet_Url_ctor(buf, str_ugcmodsV2Content_3);
    bnet_Url_AppendPath(buf, p->contentId);
    if (((char*)p)[9]) {
        const char* v = str_false;
        if (((char*)p)[8])
            v = str_true;
        bnet_Url_AppendParameter(buf, str_draft, v);
    }
    if (!bnet_IsNullOrEmpty(p->product))
        bnet_Url_AppendParameter(buf, str_product, p->product);

    void* data = r14->begin;
    const void* name = (r14->capacityEnd == data) ? (const void*)&r14->inlineBuffer : (const void*)data;
    bnet_Mods_ContentRequest_Base_ctor(self, 10, name, 0, contentType, false, false);

    if (buf[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)buf[0]);
        buf[0] = 0;
        buf[1] = 0;
        buf[2] = 0;
    }

    *(void**)self = DAT_141af4a68;
    bnet_Request_AddStandardHeaders(self);

    SP2 sessionToken = {0, 0};
    Struct_141357780_c* c = (Struct_141357780_c*)sp->controlBlock;
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_141357780_c*)sp->controlBlock;
    }
    sessionToken.p = sp->session;
    sessionToken.c = c;
    bnet_Request_AddSessionToken(self, &sessionToken, true);

    if (((char*)p)[0x18]) {
        SP2 languageSession = {0, 0};
        Struct_141357780_c2* c2 = (Struct_141357780_c2*)sp->controlBlock;
        if (c2) {
            _InterlockedIncrement((volatile long*)&c2->refCount);
            c2 = (Struct_141357780_c2*)sp->controlBlock;
        }
        languageSession.p = sp->session;
        languageSession.c = c2;
        AddLanguageHeader(self, &languageSession);
    }

    Struct_141357780_v14* controlBlock = (Struct_141357780_v14*)sp->controlBlock;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
            (*(void (**)(char*))(controlBlock->vtbl))((char*)controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(char*))(controlBlock->vtbl + 8))((char*)controlBlock);
        }
    }

    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
    return self;
}
