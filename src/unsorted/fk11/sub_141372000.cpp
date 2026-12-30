// name: BuildImageUrl  // src: GUESS (confidence: medium) (zeroed input yields "bucket/key" path; otherwise appends "/image/" plus base64-encoded JSON of edits)
// sub_141372000: builds an image URL (plain bucket/key or base64-encoded JSON edits under /image/) into a1
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

// Opaque_141372000_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141372000_a1;

// Opaque_141372000_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141372000_ctx;

namespace {
// Struct_141372000_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141372000_a2 {
    void* bucket;                        // 00  src: GUESS (low)
    void* key;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    int width;                          // 20  src: GUESS (medium)
    int height;                          // 24  src: GUESS (medium)
    long long fitCode;                    // 28  src: GUESS (low)
    long long fmtCode;                    // 30  src: GUESS (low)
    int qual;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141372000_a2) == 0x40, "Struct_141372000_a2 layout");
}

namespace {
struct Buf;
struct Q;
}

extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" long long std_vector_dtor_6e430(long long* self);  // 14126e430
extern "C" void FixedString_2047_Append(unsigned long long* target, const char* from, size_t size);  // 1412716a0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" uint64_t bnet_StringLength(const char* str);  // 14128eb90
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fc930(char* a);
extern "C" void* JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void* FixedString_FixedString_Format_fff60(void* a1, int a2, __int64 aw3, __int64 aw4);  // 1412fff60
extern "C" unsigned long long JsonText_FromString(void* a1, const char* text);  // 141300150
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char JsonWriter_BeginObject_Named(char* self, const char* text);  // 141300ff0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" const char* GetImageFormatName(long long format);  // 14133dcf0
extern "C" const char* GetFitModeString(long long modeCode);  // 14133dd30
extern "C" void* bnet_FixedString_ctor_71ea0(void* self, void* other);  // 141371ea0
extern "C" void FixedString_Append_71f50(long long* self, long long text);  // 141371f50
extern "C" int crt_memcpy_s_727b0(void* to, size_t room, const void* from, size_t size);  // 1413727b0
extern "C" __int64 base64_encode_bhvr(const unsigned char* data, char* out, unsigned long long size, int wantsLines);  // 1413da400
extern "C" unsigned long long bnet_Base64EncodedLength(unsigned long long size);  // 1413da690

extern "C" const char* DAT_1420d5fc0[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {

struct StrBuf200 {
    unsigned long long p0;
    unsigned long long p1;
    unsigned long long p2;
    unsigned long long len;
    unsigned char inline_buf[512];
};

struct StrBuf800 {
    long long p0;
    long long p1;
    long long p2;
    long long len;
    char inline_buf[0x800];
};

struct JsonBuilder {
    long long p0;
    long long p1;
    long long p2;
    long long len;
    char inline_buf[0x1000];
    long long v49;
    long long v50;
    long long v51;
    long long v52;
};

struct TempStr {
    long long p0;
    char pad[0x728 - 8];
};

struct Zero64 {
    unsigned long long q[8];
};

struct EhGuard {
    StrBuf800* p;
    ~EhGuard() {
        if (p)
            std_vector_dtor_6e430(&p->p0);
    }
};

__forceinline void FreeIfHeap(long long ptr) {
    if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(ptr);
}

__forceinline void AppendQuotedStr(JsonBuilder& jb, TempStr& tmp, const char* key, const char* val) {
    JsonWriter_BeginMember((char*)&jb);
    JsonWriter_WriteKey(&jb, key);
    long long* r = (long long*)JsonText_FromString(&tmp, val);
    const char* s = (const char*)r[0];
    if (r[2] == r[0])
        s = (const char*)(r + 4);
    FixedString_Append_8b8d0((Buf*)&jb, s);
    FreeIfHeap(tmp.p0);
}

__forceinline void AppendKeyInt(JsonBuilder& jb, TempStr& tmp, const char* key, int val) {
    JsonWriter_BeginMember((char*)&jb);
    JsonWriter_WriteKey(&jb, key);
    long long* r = (long long*)FixedString_FixedString_Format_fff60(&tmp, val, 0, 0);
    const char* s = (const char*)r[0];
    if (r[2] == r[0])
        s = (const char*)(r + 4);
    FixedString_Append_8b8d0((Buf*)&jb, s);
    FreeIfHeap(tmp.p0);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141372000(Opaque_141372000_a1* result /* src: GUESS (medium) */, Struct_141372000_a2* imageRef /* src: GUESS (medium) */) {
    StrBuf800 pathText;
    pathText.p0 = 0;
    pathText.p2 = 0;
    pathText.len = 0;
    pathText.inline_buf[0] = 0;
    pathText.p1 = 0;

    EhGuard guard{&pathText};

    Zero64 z;
    z.q[0] = 0;
    z.q[1] = 0;
    z.q[2] = 0;
    z.q[3] = 0;
    z.q[4] = 0;
    z.q[5] = 0;
    z.q[6] = 0;
    *(unsigned int*)&z.q[7] = 0;

    if (!memcmp(imageRef, &z, 0x40)) {
        guard.p = nullptr;
        FixedString_Append_71f50(&pathText.p0, (long long)imageRef->bucket);
        uint64_t slen = bnet_StringLength("/");
        FixedString_2047_Append((unsigned long long*)&pathText.p0, "/", slen);
        FixedString_Append_71f50(&pathText.p0, (long long)imageRef->key);
        bnet_FixedString_ctor_71ea0(result, &pathText.p0);
        FreeIfHeap(pathText.p0);
    } else {
        Opaque_141372000_ctx* ctx = (Opaque_141372000_ctx*)bnet_GetLibrarySettings();
        int idx = sub_1412fc930((char*)ctx);
        FixedString_Append_71f50(&pathText.p0, (long long)g_pszNull[idx]);
        uint64_t ilen = bnet_StringLength("/image/");
        FixedString_2047_Append((unsigned long long*)&pathText.p0, "/image/", ilen);

        JsonBuilder jsonBuilder;
        TempStr scratch;
        JsonWriter_ctor_ffec0((char*)&jsonBuilder);
        JsonWriter_BeginObject((char*)&jsonBuilder);

        const char* bucket = (const char*)imageRef->bucket;
        AppendQuotedStr(jsonBuilder, scratch, "bucket", bucket);

        const char* key = (const char*)imageRef->key;
        AppendQuotedStr(jsonBuilder, scratch, "key", key);

        JsonWriter_BeginObject_Named((char*)&jsonBuilder, "edits");
        if (imageRef->width || imageRef->height || imageRef->fitCode) {
            JsonWriter_BeginObject_Named((char*)&jsonBuilder, "resize");
            int w = imageRef->width;
            if (w)
                AppendKeyInt(jsonBuilder, scratch, "width", w);
            int h = imageRef->height;
            if (h)
                AppendKeyInt(jsonBuilder, scratch, "height", h);
            long long fitCode = imageRef->fitCode;
            if (fitCode) {
                const char* fitStr = GetFitModeString(fitCode);
                AppendQuotedStr(jsonBuilder, scratch, "fit", fitStr);
            }
            JsonWriter_EndObject((Q*)&jsonBuilder);
        }

        long long fmtCode = imageRef->fmtCode;
        if (fmtCode) {
            const char* fmtStr = GetImageFormatName(fmtCode);
            JsonWriter_BeginObject_Named((char*)&jsonBuilder, fmtStr);
            int qual = imageRef->qual;
            if (qual)
                AppendKeyInt(jsonBuilder, scratch, "quality", qual);
            JsonWriter_EndObject((Q*)&jsonBuilder);
        }

        JsonWriter_EndObject((Q*)&jsonBuilder);
        long long fmtCode2 = imageRef->fmtCode;
        if (fmtCode2) {
            const char* fmtStr2 = GetImageFormatName(fmtCode2);
            JsonWriter_WriteTextMember(&jsonBuilder, "outputFormat", (void*)fmtStr2);
        }
        JsonWriter_EndObject((Q*)&jsonBuilder);

        StrBuf200 encodedBuf;
        encodedBuf.p0 = 0;
        encodedBuf.p2 = 0;
        encodedBuf.len = 0;
        encodedBuf.inline_buf[0] = 0;
        encodedBuf.p1 = 0;

        unsigned long long srcLen = jsonBuilder.len;
        const unsigned char* srcPtr = (const unsigned char*)jsonBuilder.inline_buf;
        if (jsonBuilder.p2 != jsonBuilder.p0)
            srcPtr = (const unsigned char*)jsonBuilder.p0;

        unsigned long long encLen = bnet_Base64EncodedLength(srcLen);
        if (encodedBuf.p2 != encodedBuf.p0) {
            FixedString_resize_68070(&encodedBuf.p0, encLen + 1);
        } else if (encLen > 0x1F3) {
            FixedString_resize_68070(&encodedBuf.p0, encLen + 1);
            crt_memcpy_s_727b0((void*)encodedBuf.p0, encodedBuf.p2 - encodedBuf.p0, encodedBuf.inline_buf, encodedBuf.len + 1);
        } else if (encLen > encodedBuf.len) {
            memset(&encodedBuf.inline_buf[encodedBuf.len], 0, encLen - encodedBuf.len + 1);
        } else {
            encodedBuf.inline_buf[encLen] = 0;
        }
        encodedBuf.len = encLen;

        char* dstPtr = (char*)encodedBuf.inline_buf;
        if (encodedBuf.p2 != encodedBuf.p0)
            dstPtr = (char*)encodedBuf.p0;
        base64_encode_bhvr(srcPtr, dstPtr, srcLen, 0);

        const char* finalPtr = (const char*)encodedBuf.inline_buf;
        if (encodedBuf.p2 != encodedBuf.p0)
            finalPtr = (const char*)encodedBuf.p0;
        FixedString_Append_71f50(&pathText.p0, (long long)finalPtr);
        bnet_FixedString_ctor_71ea0(result, &pathText.p0);

        std_vector_dtor_6e430((long long*)&encodedBuf.p0);

        long long t = jsonBuilder.v50;
        if (jsonBuilder.v49 != jsonBuilder.v50)
            t = jsonBuilder.v49;
        jsonBuilder.v50 = t;
        jsonBuilder.v52 = 0;
        if (jsonBuilder.v49) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(jsonBuilder.v49);
            jsonBuilder.v49 = 0;
            jsonBuilder.v50 = 0;
            jsonBuilder.v51 = 0;
        }
        std_vector_dtor_6e430(&jsonBuilder.p0);
    }
    return result;
}
