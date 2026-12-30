// name: BSPlatform::BSBNETFile::OnStreamComplete  // src: GUESS (confidence: medium) (completes a marketplace stream download async request, invokes callback, and cleans up stream state)
// sub_141295d40: completes a marketplace stream download async request, invokes callback, and cleans up stream state
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141295d40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141295d40_a3 {
    unsigned char _pad_0[0x10];
    char* recordText;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141295d40_a3) == 0x18, "Struct_141295d40_a3 layout");
}

namespace {
// Struct_141295d40_cbReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141295d40_cbReq {
    unsigned char _pad_0[0x80];
    void* callbackImpl;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_141295d40_cbReq) == 0x88, "Struct_141295d40_cbReq layout");
}

namespace {
// Struct_141295d40_streamReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141295d40_streamReq {
    unsigned char _pad_0[0x88];
    unsigned long long unk88;  // 88
};
static_assert(sizeof(Struct_141295d40_streamReq) == 0x90, "Struct_141295d40_streamReq layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* BSPlatform_BSBNETFile_marketplaceDownload_ctor(void* self);  // 141293b10
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_dtor(char* self);  // 141293e60
extern "C" void ParseDelimitedRecord_95180(char* self, char* record);  // 141295180
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" long long BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent(unsigned long long* a1, long long src);  // 1412ba180
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isReference);  // 1415a97da
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_141ad3ed0[];
extern "C" char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;
extern "C" char desc_14217baf8[];
extern "C" char desc_14217e020[];
extern "C" char desc_14217e090[];

namespace {

struct LocalString {
    union {
        char* ptr;
        char buf[16];
    };
    unsigned long long size;
    unsigned long long cap;

    __forceinline LocalString(const char* s) {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
        unsigned long long len = -1;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0((long long*)this, s, len);
    }

    __forceinline ~LocalString() {
        unsigned long long c = cap;
        if (c >= 0x10) {
            unsigned long long sz = c + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((unsigned long long)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }

    __forceinline char* c_str() {
        char* res = buf;
        if (cap >= 0x10)
            res = ptr;
        return res;
    }
};

struct LocalStream {
    char data[0xB0];

    __forceinline LocalStream() {
        BSPlatform_BSBNETFile_marketplaceDownload_ctor(data);
    }

    __forceinline ~LocalStream() {
        BSPlatform_BSBNETFile_marketplaceDownload_dtor(data);
    }
};

struct SharedPair {
    __m128i p;
    unsigned long long q;
};

struct LambdaFunc {
    void* storage[7];
    void* self;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141295d40(unsigned long long key /* src: GUESS (medium) */, int failCode /* src: GUESS (low) */, Struct_141295d40_a3* record /* src: GUESS (low) */, int extraCode /* src: GUESS (low) */) {
    void* req = BSPlatform_BSAsyncRequestMap_Find(key);
    if (!req)
        return;

    Struct_141295d40_streamReq* streamReq = (Struct_141295d40_streamReq*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_14217e020, 0);
    if (streamReq) {
        streamReq->unk88 = 0;
    }

    const char* rawStr = record->recordText;
    const char* s = str_Empty_19;
    if (rawStr)
        s = rawStr;

    LocalString localStr(s);

    FreeBlockAndNull((void**)&record->recordText);
    operator_delete_sized(record, 0x28);

    Struct_141295d40_cbReq* cbReq = (Struct_141295d40_cbReq*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_14217e090, 0);
    if (cbReq) {
        void* fn = cbReq->callbackImpl;
        if (fn) {
            int eventExtra = extraCode;
            int eventCode = failCode;
            unsigned long long eventKey = key;
            unsigned long long zero1 = 0;
            unsigned long long zero2 = 0;
            (*(void (**)(void*, int*, unsigned long long*, int*, unsigned long long*, unsigned long long*))(*(char**)fn + 0x10))(
                fn, &eventCode, &eventKey, &eventExtra, &zero2, &zero1);
        }
    }

    if (failCode == 0) {
        LocalStream stream;
        ParseDelimitedRecord_95180(stream.data, localStr.c_str());

        SharedPair sp;
        sp.p = _mm_setzero_si128();
        sp.q = 0;

        (*(void (**)(void*, SharedPair*))(*(char**)stream.data + 0x30))(stream.data, &sp);

        LambdaFunc lf;
        lf.storage[0] = vtbl_141ad3ed0;
        lf.self = &lf;
        BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent((unsigned long long*)&sp, (long long)&lf);
    }

    BSPlatform_BSAsyncRequestMap_Remove(key);
}
