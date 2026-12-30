// name: BSPlatform::BSBNETFile::OnDownloadComplete  // src: GUESS (confidence: medium) (BNet marketplace mod download completion handler)
// sub_141295aa0: BNet marketplace mod download completion handler
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_141295aa0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141295aa0_vftable {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141295aa0_vftable) == 0x38, "Struct_141295aa0_vftable layout");
}

namespace {
// Struct_141295aa0_asyncReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141295aa0_asyncReq {
    unsigned char _pad_0[0x80];
    void* callbackImpl;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_141295aa0_asyncReq) == 0x88, "Struct_141295aa0_asyncReq layout");
}

namespace {
// Struct_141295aa0_dlReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141295aa0_dlReq {
    unsigned char _pad_0[0x88];
    unsigned long long unk88;  // 88
};
static_assert(sizeof(Struct_141295aa0_dlReq) == 0x90, "Struct_141295aa0_dlReq layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* BSPlatform_BSBNETFile_marketplaceDownload_ctor(void* self);  // 141293b10
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_dtor(char* self);  // 141293e60
extern "C" void** BSPlatform_BSBNETFile_DownloadContext_dtor(void** self, char flags);  // 141294680
extern "C" void ParseDelimitedRecord_95180(char* self, char* record);  // 141295180
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" long long BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent(unsigned long long* a1, long long src);  // 1412ba180
extern "C" void operator_delete_sized(void* ptr, size_t size);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference);  // 1415a97da
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_141ad3ed0[];
extern "C" char desc_14217baf8[];
extern "C" char desc_14217bb30[];
extern "C" char desc_14217dfa0[];

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline StdString(const char* s) {
        size = 0;
        res = 15;
        buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (s[len]);
        std_string_assign_0d1b0((long long*)this, s, len);
    }

    __forceinline ~StdString() {
        if (res >= 16) {
            size_t sz = res + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((size_t)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
        size = 0;
        res = 15;
        buf[0] = 0;
    }

    __forceinline char* c_str() {
        return res >= 16 ? ptr : buf;
    }
};

struct LocalObj {
    Struct_141295aa0_vftable* vftable;
    char pad[0xD8];

    __forceinline LocalObj() {
        BSPlatform_BSBNETFile_marketplaceDownload_ctor(this);
    }
    __forceinline ~LocalObj() {
        BSPlatform_BSBNETFile_marketplaceDownload_dtor((char*)this);
    }
};

struct OutStruct {
    unsigned long long a;
    unsigned long long b;
    unsigned long long c;
};

struct FuncBuf {
    void* slots[8];
};

}  // namespace

extern "C" void sub_141295aa0(unsigned long long key /* src: GUESS (medium) */, int failCode /* src: GUESS (low) */, void** download /* src: GUESS (low) */) {
    void* req = BSPlatform_BSAsyncRequestMap_Find(key);
    if (!req)
        return;

    Struct_141295aa0_dlReq* dlReq = (Struct_141295aa0_dlReq*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_14217dfa0, 0);
    if (dlReq) {
        dlReq->unk88 = 0;
    }

    const char* s1 = "";
    if (download[1])
        s1 = (const char*)download[1];
    StdString str1(s1);

    const char* s2 = "";
    if (download[5])
        s2 = (const char*)download[5];
    StdString str2(s2);

    if (download) {
        BSPlatform_BSBNETFile_DownloadContext_dtor(download, 1);
    }

    Struct_141295aa0_asyncReq* asyncReq = (Struct_141295aa0_asyncReq*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_14217bb30, 0);
    if (asyncReq) {
        void* fn = asyncReq->callbackImpl;
        if (fn) {
            char* pStr1 = str1.c_str();
            unsigned long long k = key;
            failCode = failCode;
            (*(void (**)(void*, int*, unsigned long long*, char**))(*(char**)fn + 0x10))(fn, &failCode, &k, &pStr1);
        }
    }

    if (!failCode) {
        LocalObj obj;
        ParseDelimitedRecord_95180((char*)&obj, str2.c_str());
        OutStruct out = {0, 0, 0};
        (*(void (**)(void*, OutStruct*))(obj.vftable)->unk30)(&obj, &out);
        FuncBuf fb;
        fb.slots[0] = vtbl_141ad3ed0;
        fb.slots[7] = &fb;
        BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent(&out.a, (long long)&fb);
    }

    BSPlatform_BSAsyncRequestMap_Remove(key);
}
