// name: bnet::StreamDownloadRequest::Finish  // src: GUESS (confidence: low) (Builds a record via callee chain, dispatches through vtable slots 0x20/0x28/0x30, and returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a record via callee chain, dispatches through vtable slots 0x20/0x28/0x30, and returns a2.
#include "global_names.h"  // global names

namespace {
// Struct_141379810_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141379810_unk23028 {
    unsigned char _pad_0[0x90];
    long long error;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141379810_unk23028) == 0x98, "Struct_141379810_unk23028 layout");
}

namespace {
// Struct_141379810_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141379810_a3 {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
    unsigned char _pad_14[0x1E1C];
    long long context;  // 1E30
};
static_assert(sizeof(Struct_141379810_a3) == 0x1E38, "Struct_141379810_a3 layout");
}

namespace {
// Struct_141379810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141379810_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
    unsigned char _pad_23030[0x10];
    long long answer;  // 23040  src: GUESS (low)
};
static_assert(sizeof(Struct_141379810_a1) == 0x23048, "Struct_141379810_a1 layout");
}

namespace {
// Struct_141379810_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141379810_v9 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141379810_v9) == 0x18, "Struct_141379810_v9 layout");
}
extern "C" unsigned long long DAT_1420da488;
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0
extern "C" char* json_Unescape_768e0(void* self, void* out);  // 1413768e0
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" void bnet_HttpResponseInfo_ctor(char* self, void* arg);  // 141378cc0
extern "C" void bnet_ResultFromHttpStatus_Thunk();  // 14133f8a0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void bnet_CustomDataConverter_Convert_0abb0(void* a, void* b, void* c, void* d);  // 14140abb0
extern "C" void bnet_Callback_SetAnswer_763c0(void* a, void* b);  // 1413763c0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141379810(Struct_141379810_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, Struct_141379810_a3* object /* src: GUESS (low) */) {
    unsigned long long cookie = security_cookie ^ (unsigned long long)(&cookie);
    long long resultPair[2];
    char errorStorage[16];
    // splitlocal_fix: retail stack record rsp+0x40..0x50 {request +0x0, v20 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x0 + 0x10];
    using slf_v19_t0 = char[8];
    slf_v19_t0& request = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x0 + 0x0);
    static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: request overruns its retail slot");
    using slf_v19_t1 = long long;
    slf_v19_t1& errorLength = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x0 + 0x8);
    static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
    char errorText[512];
    unsigned statusPair[2];
    // splitlocal_fix: retail stack record rsp+0x258..0x269 {v23 +0x0, v24 +0x8, v25 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v23[0x8 + 0x20];
    using slf_v23_t0 = char[8];
    slf_v23_t0& messageText = *reinterpret_cast<slf_v23_t0*>(slf_v23 + 0x8 + 0x0);
    static_assert(sizeof(slf_v23_t0) <= 0x8, "splitlocal_fix: v23 overruns its retail slot");
    using slf_v23_t1 = long long;
    slf_v23_t1& messageLength = *reinterpret_cast<slf_v23_t1*>(slf_v23 + 0x8 + 0x8);
    static_assert(sizeof(slf_v23_t1) <= 0x8, "splitlocal_fix: v24 overruns its retail slot");
    using slf_v23_t2 = char;
    slf_v23_t2& messageCapacity = *reinterpret_cast<slf_v23_t2*>(slf_v23 + 0x8 + 0x10);
    static_assert(sizeof(slf_v23_t2) <= 0x1, "splitlocal_fix: v25 overruns its retail slot");
    long long escapedLength;
    char escapedFirstChar;
    char buffer[528];

    resultPair[0] = (long long)out;
    unsigned unk10 = object->code;
    unsigned unk0C = object->status;
    long long errorMessage = (long long)bnet_HttpResponse_GetErrorMessage((char*)object, (long long*)errorStorage);
    Struct_141379810_v9* escapedMessage = (Struct_141379810_v9*)json_Unescape_768e0((void*)errorMessage, buffer);
    statusPair[0] = unk0C;
    statusPair[1] = unk10;
    messageLength = 0;
    messageCapacity = 0;
    FixedString_Append_8baf0(messageText, &escapedMessage->chars, escapedMessage->length);
    escapedMessage->length = 0;
    *(char*)&escapedMessage->chars = 0;
    escapedLength = 0;
    escapedFirstChar = 0;
    bnet_HttpResponseInfo_ctor(self->callback + 0x98, statusPair);
    long long* vt = (long long*)*(long long*)self;
    long long unusedCheck = (*(char**)vt + 0x28)
                                ? 0
                                : 0;
    (void)unusedCheck;
    long long mappedError = (*(long long (**)(void*, unsigned, unsigned))(*(char**)self + 0x28))(
        self, object->status, object->code);
    (*(void (**)(void*, long long))(*(char**)self + 0x30))(self, mappedError);
    long long resultCode = ((long long (*)(unsigned, unsigned, long long))bnet_ResultFromHttpStatus_Thunk)(
        object->status, object->code, object->context);
    if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(void*, long long*, long long))(*(char**)self + 0x20))(self, out, resultCode);
    } else {
        resultPair[0] = 0;
        errorLength = 0;
        errorText[0] = 0;
        long long unk23040 = self->answer;
        char* json = bnet_HttpResponse_GetJson((char*)object);
        bnet_CustomDataConverter_Convert_0abb0(json, (void*)unk23040, resultPair, request);
        if (resultPair[0]) {
            (*(void (**)(void*, char*))(*(char**)self + 0x30))(self, errorText);
            (*(void (**)(void*, long long*, long long))(*(char**)self + 0x20))(self, out, resultPair[0]);
        } else {
            ((Struct_141379810_unk23028*)self->callback)->error = 0;
            bnet_Callback_SetAnswer_763c0(self->callback, &self->answer);
            long long unk23028 = (long long)self->callback;
            self->callback = 0;
            *out = unk23028;
            out[1] = (long long)bnet_DeleteObject_09e30;
        }
    }
    crt_security_check_cookie(cookie ^ (unsigned long long)(&cookie));
    return out;
}
