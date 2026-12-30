// name: bnet::Json::ConvertEnum  // src: GUESS (confidence: high) (ConvertEnum: converts a JSON string to an enum value via callback, logs on failure (bnet::Json::ConvertEnum))
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertEnum: converts a JSON string to an enum value via callback, logs on failure (sub_1413ed0b0).
#include "global_names.h"  // global names

namespace {
// Struct_1413ed0b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ed0b0_a1 {
    char* requestName;                        // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long errorCode;                    // 10  src: GUESS (medium)
    char* errorText;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ed0b0_a1) == 0x20, "Struct_1413ed0b0_a1 layout");
}

namespace {
// Struct_1413ed0b0_rp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ed0b0_rp {
    long long enumResult;                    // 00  src: GUESS (medium)
    unsigned char hasResult;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1413ed0b0_rp) == 0x10, "Struct_1413ed0b0_rp layout");
}
extern "C" unsigned char ReadJsonString_ee180(void* ctx, const char* s, void* out, unsigned char optional, unsigned char z);  // 1413ee180
extern "C" unsigned char bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned char bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" unsigned int DAT_1420d5040;

namespace {
struct Ctx {
    const char* name;
    long long f1;
    long long f2;
    long long f3;
};
struct Buf {
    void* p;
    long long n;
    long long f;
    long long g;
    ~Buf() {
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1413ed0b0(Struct_1413ed0b0_a1* self /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, char* (*function /* src: GUESS (medium) */)(const char**, char*), long long* out /* src: GUESS (medium) */, unsigned char optional /* src: GUESS (medium) */) {
    long long enumValue;
    Ctx context;
    context.name = "ConvertEnum";
    context.f1 = self->unk08;
    context.f2 = self->errorCode;
    context.f3 = (long long)self->errorText;
    Buf b;
    b.p = 0;
    b.n = 0;
    b.f = 0;
    b.g = 0;
    unsigned char inl[32];
    inl[0] = 0;
    bool r;
    if (ReadJsonString_ee180(&context, path, &b, optional, 0)) {
        char* src = (char*)inl;
        if (b.f != (long long)b.p) src = (char*)b.p;
        Struct_1413ed0b0_rp* rp = (Struct_1413ed0b0_rp*)function((const char**)&context, src);
        unsigned char f = rp->hasResult;
        long long unk00;
        if (f) {
            unk00 = rp->enumResult;
            enumValue = unk00;
            rp->hasResult = 0;
        } else {
            unk00 = enumValue;
        }
        *(unsigned char*)&context.f1 = 0;
        if (f) {
            *out = unk00;
            r = true;
        } else {
            *(long long*)self->errorCode = 0x1000000010002LL;
            char* curInl = (char*)inl;
            if (b.f != (long long)b.p) curInl = (char*)b.p;
            FixedText512_Format(self->errorText,
                                "%s: \"%s\": \"%s\" could not be converted to a valid enumeration value",
                                (const char*)self->requestName, path, curInl);
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", (self->errorText) + 0x10);
                if (bnet_Logger_GoesToReport((void*)1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", (self->errorText) + 0x10);
            }
            r = false;
        }
    } else {
        r = false;
    }
    return r;
}
