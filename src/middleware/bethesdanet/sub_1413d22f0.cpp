// name: bnet::Url::AppendSearchParams  // src: GUESS (confidence: high) (serializes content_type, text, marketplace, hardware_platforms, and moderation_states into JSON/string output)
// sub_1413d22f0: serializes content_type, text, marketplace, hardware_platforms, and moderation_states into JSON/string output
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d22f0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d22f0_a3 {
    unsigned char _pad_0[0x160];
    unsigned char contentType[0x60];         // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasContentType;               // 1C0  src: GUESS (medium)
    unsigned char _pad_1C1[0xF];
    unsigned char searchTextLength[0x8];          // 1D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char searchText[0xC8];         // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasSearchText;               // 2A0  src: GUESS (medium)
    unsigned char _pad_2A1[0x7];
    unsigned char isMarketplace;               // 2A8  src: GUESS (medium)
    unsigned char hasMarketplace;               // 2A9  src: GUESS (medium)
    unsigned char _pad_2AA[0x6];
    void* platformsBegin;                       // 2B0  src: GUESS (medium)
    void* platformsEnd;                       // 2B8  src: GUESS (medium)
    unsigned char _pad_2C0[0x8];
    unsigned long long platformCount;          // 2C8  src: GUESS (medium)
    unsigned char inlinePlatforms[0x48];         // 2D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* moderationStatesBegin;                       // 318  src: GUESS (medium)
    void* moderationStatesEnd;                       // 320  src: GUESS (medium)
    unsigned char _pad_328[0x8];
    unsigned long long moderationStateCount;          // 330  src: GUESS (medium)
    unsigned char inlineModerationStates[0x8];          // 338  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d22f0_a3) == 0x340, "Struct_1413d22f0_a3 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_WarnUnless_5a520(void* a1, bool condition, const char* a3);  // 14125a520
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long* FixedString_ctor_34ca0(unsigned long long* self, unsigned long long* other);  // 141334ca0
extern "C" char* ContentListUrl(char* result, void* path, unsigned int* query);  // 1413d20b0
extern "C" void* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850
extern "C" int crt_memcpy_s_d2bd0(void* to, size_t room, const void* from, size_t size);  // 1413d2bd0
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void bnet_Url_AppendQuery(void* a1, char* text, long long* list);  // 1413e6020
extern "C" long long ListWriter_EndList(char* self);  // 1414061c0
extern "C" void bnet_QueryArray_Open(void* self);  // 141406210
extern "C" void bnet_Url_AppendListItem(void* target, void* text);  // 141406350

extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct RetGuard {
    char* p;
    unsigned int flag;
    __forceinline RetGuard(char* a1) : p(a1), flag(0) {}
    __forceinline ~RetGuard() {
        if (!(flag & 1) && p) {
            void* ptr = *(void**)p;
            if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

struct TempStr {
    unsigned long long q[4];
    char inline_buf[0x40];

    __forceinline TempStr(unsigned long long* src) {
        FixedString_ctor_34ca0(q, src);
    }
    __forceinline ~TempStr() {
        if (q[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)q[0]);
    }
};

struct JsonArrBuilder {
    long long ptr;
    long long len;
    __m128i sso;
    char sso_end;
    char pad[0x1f7];
    long long f218;
    short f220;

    __forceinline JsonArrBuilder() {
        ptr = 0;
        sso = _mm_setzero_si128();
        sso_end = 0;
        len = 0;
        f218 = 0;
        f220 = 1;
        bnet_QueryArray_Open(&ptr);
    }
    __forceinline ~JsonArrBuilder() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)ptr);
    }
};

struct FixedStr200 {
    void* vt;
    size_t len;
    char buf[200];
};

}  // namespace

extern "C" char* sub_1413d22f0(char* urlBuilder /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */, Struct_1413d22f0_a3* query /* src: GUESS (medium) */) {
    RetGuard rg(urlBuilder);
    ContentListUrl(urlBuilder, path, (unsigned int*)query);
    rg.flag = 1;

    if (query->hasContentType) {
        TempStr ts((unsigned long long*)&query->contentType);
        char* val = ts.inline_buf;
        if (ts.q[2] != ts.q[0])
            val = (char*)ts.q[0];
        bnet_Url_AppendParameter(urlBuilder, "content_type", val);
    }

    if (query->hasSearchText) {
        FixedStr200 fs;
        fs.len = 0;
        fs.buf[0] = 0;
        size_t n = *(size_t*)&query->searchTextLength;
        const char* src = (char*)&query->searchText;
        if (src) {
            if (n) {
                FixedString_WarnUnless_5a520(&fs, true, "Source is bigger than available space on buffer");
                size_t avail = 0xc7 - fs.len;
                if (n >= avail)
                    n = avail;
                crt_memcpy_s_d2bd0(fs.buf + fs.len, n, src, n);
                fs.len += n;
                fs.buf[fs.len] = 0;
            }
        } else {
            if (n && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
            }
        }
        bnet_Url_AppendParameter(urlBuilder, "text", fs.buf);
    }

    if (query->hasMarketplace) {
        const char* mp = "false";
        if (query->isMarketplace)
            mp = "true";
        bnet_Url_AppendParameter(urlBuilder, "marketplace", (void*)mp);
    }

    if (query->platformCount) {
        JsonArrBuilder jb;
        unsigned long long* p = (unsigned long long*)query->platformsBegin;
        unsigned long long* cur = p;
        unsigned long long* end;
        if (p == (unsigned long long*)query->platformsEnd) {
            cur = (unsigned long long*)&query->inlinePlatforms;
            end = &((unsigned long long*)query)[query->platformCount + 0x5aULL];
        } else {
            end = p + query->platformCount;
        }
        size_t idx = 0;
        size_t count = ((uintptr_t)end - (uintptr_t)cur + 7) >> 3;
        if (cur > end)
            count = 0;
        if (count) {
            do {
                void* s = GetPlatformName_d2850(*cur);
                bnet_Url_AppendListItem(&jb.ptr, s);
                ++cur;
                ++idx;
            } while (idx != count);
        }
        ListWriter_EndList((char*)&jb.ptr);
        bnet_Url_AppendQuery(urlBuilder, "hardware_platforms", &jb.ptr);
    }

    if (query->moderationStateCount) {
        JsonArrBuilder jb;
        unsigned long long* p = (unsigned long long*)query->moderationStatesBegin;
        unsigned long long* cur = p;
        unsigned long long* end;
        if (p == (unsigned long long*)query->moderationStatesEnd) {
            cur = (unsigned long long*)&query->inlineModerationStates;
            end = &((unsigned long long*)query)[query->moderationStateCount + 0x67ULL];
        } else {
            end = p + query->moderationStateCount;
        }
        for (; cur != end; ++cur) {
            const char* s;
            switch (*cur) {
            case 1ULL:
                s = "MODERATION_STATE_DEFAULT";
                break;
            case 2ULL:
                s = "MODERATION_STATE_IN_MODERATION";
                break;
            case 3ULL:
                s = "MODERATION_STATE_REJECTED";
                break;
            case 4ULL:
                s = "MODERATION_STATE_BLOCKLISTED";
                break;
            case 5ULL:
                s = "MODERATION_STATE_APPROVED";
                break;
            default:
                s = "(null)";
                break;
            }
            bnet_Url_AppendListItem(&jb.ptr, (void*)s);
        }
        ListWriter_EndList((char*)&jb.ptr);
        bnet_Url_AppendQuery(urlBuilder, "moderation_states", &jb.ptr);
    }

    return urlBuilder;
}
