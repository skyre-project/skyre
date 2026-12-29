// FixedString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FixedString.h
#include "types/FixedString.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);
extern "C" void FixedString_resize_68070(void* p, unsigned long long n);
extern "C" bool bnet_Logger_GoesToReport(int a1, int a2);
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);
extern "C" bool bnet_Logger_IsMuted(int a1, int a2);
extern "C" bool bnet_Logger_IsStarted();
extern "C" void FixedString_WarnUnless_d0030(const void* a1, bool a2, const char* a3);
extern "C" int crt_memcpy_s_d0a10(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" int DAT_1420d5024;
namespace {

struct DynBuf {
    char* begin;
    char* end;
    char* cap;

    __forceinline DynBuf() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~DynBuf() {
        if (begin) {
            FixedString_resize_68070(this, 0);
        }
    }
};

struct FixedStr {
    DynBuf vec;
    size_t len;
    char buf[50];

    __forceinline void Append(const char* src, size_t count) {
        if (src) {
            if (count) {
                size_t oldLen = len;
                size_t newLen = oldLen + count;
                size_t dynCap = vec.cap - vec.begin;
                if (dynCap != 0 || newLen > 0x31) {
                    FixedString_resize_68070(&vec, newLen + 1);
                    if (dynCap == 0) {
                        crt_memcpy_s_d0a10(vec.begin, vec.cap - vec.begin, buf, oldLen);
                        buf[0] = 0;
                    }
                    crt_memcpy_s_d0a10(vec.begin + oldLen, (size_t)(vec.cap - vec.begin) - oldLen, src, count);
                    vec.begin[newLen] = 0;
                    len = newLen;
                } else {
                    FixedString_WarnUnless_d0030(this, 1, "Source is bigger than available space on buffer");
                    size_t c = vec.cap - vec.begin;
                    size_t maxLen = c ? (c - 1) : 0x31;
                    size_t avail = maxLen - len;
                    if (count < avail)
                        avail = count;
                    crt_memcpy_s_d0a10(buf + len, avail, src, avail);
                    len += avail;
                    buf[len] = 0;
                }
            }
        } else if (count) {
            if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
                if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
            }
        }
    }

    __forceinline FixedStr(FixedStr* rhs) {
        len = 0;
        buf[0] = 0;
        vec.end = vec.begin;
        if (rhs->vec.cap != rhs->vec.begin) {
            if (&vec != &rhs->vec) {
                vec.begin = rhs->vec.begin;
                vec.end = rhs->vec.end;
                vec.cap = rhs->vec.cap;
                rhs->vec.begin = nullptr;
                rhs->vec.end = nullptr;
                rhs->vec.cap = nullptr;
            }
            len = rhs->len;
        } else {
            Append(rhs->buf, rhs->len);
        }
        rhs->len = 0;
        rhs->buf[0] = 0;
        rhs->vec.end = rhs->vec.begin;
    }
};

}
// Opaque_1413f9a70_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413f9a70_a2;
extern "C" void FixedString_WarnUnless_71c50(void* a1, bool a2, const char* a3);
extern "C" int crt_memcpy_s_06000(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);
extern "C" void dtor_1413f9a70(void* p);
namespace {

struct FixedStringBase {
    char* begin;
    char* end;
    char* cap;

    __forceinline FixedStringBase() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~FixedStringBase() { dtor_1413f9a70(this); }
};

struct FixedString_1413f9a70 : FixedStringBase {
    size_t len;
    char sso[16];

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline FixedString_1413f9a70(FixedString_1413f9a70* rhs) : FixedStringBase(), len(0) {
        sso[0] = 0;
        end = begin;
        if (rhs->cap != rhs->begin) {
            if (this != rhs) {
                begin = rhs->begin;
                end = rhs->end;
                cap = rhs->cap;
                rhs->begin = nullptr;
                rhs->end = nullptr;
                rhs->cap = nullptr;
            }
            len = rhs->len;
        } else {
            size_t n = rhs->len;
            const char* src = rhs->sso;
            if (src) {
                if (n) {
                    size_t oldLen = len;
                    size_t newLen = oldLen + n;
                    size_t curCap = cap - begin;
                    if (curCap == 0 && newLen <= 0xF) {
                        FixedString_WarnUnless_71c50(this, true, "Source is bigger than available space on buffer");
                        size_t c = cap - begin;
                        size_t maxLen = c ? (c - 1) : 0xF;
                        size_t avail = maxLen - len;
                        size_t copyLen = (n < avail) ? n : avail;
                        crt_memcpy_s_06000(sso + len, copyLen, src, copyLen);
                        len += copyLen;
                        sso[len] = 0;
                    } else {
                        FixedString_resize_68070(this, newLen + 1);
                        if (curCap == 0) {
                            crt_memcpy_s_06000(begin, cap - begin, sso, oldLen);
                            sso[0] = 0;
                        }
                        crt_memcpy_s_06000(begin + oldLen, (size_t)(cap - begin) - oldLen, src, n);
                        begin[newLen] = 0;
                        len = newLen;
                    }
                }
            } else if (n) {
                if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                        bnet_Logger_Log_bnet_BdkMemoryLogT(
                            (void*)3,
                            "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                            "Appending FixedString with nullptr");
                    }
                    if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                        bnet_ReportLog_bdk_memory(
                            (void*)3,
                            "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                            "Appending FixedString with nullptr");
                    }
                }
            }
        }
        rhs->len = 0;
        rhs->sso[0] = 0;
        rhs->end = rhs->begin;
    }
};

}
extern "C" void FixedString_Append_70cc0(void* a1, const char* a2, unsigned long long a3);
extern "C" void dtor_14142e4f0_a(void*) noexcept;
extern "C" void dtor_14142e4f0_b(void*) noexcept;
namespace {

struct BufBase {
    uint64_t p0;
    uint64_t p1;
    uint64_t p2;
    __forceinline BufBase() : p0(0), p1(0), p2(0) {}
    __forceinline ~BufBase() noexcept { dtor_14142e4f0_a(this); }
};

struct SmallStr : BufBase {
    uint64_t len;
    char sso[1];

    __forceinline ~SmallStr() noexcept { dtor_14142e4f0_b(this); }

    __forceinline SmallStr(SmallStr& rhs) {
        len = 0;
        sso[0] = 0;
        p1 = p0;
        if (rhs.p2 != rhs.p0) {
            if (this != &rhs) {
                p0 = rhs.p0;
                p1 = rhs.p1;
                p2 = rhs.p2;
                rhs.p0 = 0;
                rhs.p1 = 0;
                rhs.p2 = 0;
            }
            len = rhs.len;
        } else {
            FixedString_Append_70cc0(this, rhs.sso, rhs.len);
        }
        rhs.len = 0;
        rhs.sso[0] = 0;
        rhs.p1 = rhs.p0;
    }
};

}

// sub_1413cede0  name: FixedString::FixedString  // src: GUESS (confidence: high) (placement-new of FixedStr from rhs, steals vec buffer and clears source; move-constructor wrapper)
// FixedString<50> move constructor
void* FixedString::Construct_1413cede0(void* rhs__p) {
    SKD_FN(1413cede0);
    FixedStr* self = (FixedStr*)this;
    FixedStr* rhs = (FixedStr*)rhs__p;
    __assume(self != nullptr);
    new (self) FixedStr(rhs);
    return self;
}

// sub_1413f9a70  name: FixedString::FixedString  // src: GUESS (confidence: medium) (placement-new wrapper building a FixedString from rhs, stealing heap buffer and nulling rhs; "BNet F)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413f9a70: BNet FixedString move constructor
void* FixedString::Construct_1413f9a70(void* a2__p) {
    SKD_FN(1413f9a70);
    void* target = (void*)this;
    Opaque_1413f9a70_a2* source = (Opaque_1413f9a70_a2*)a2__p;
    __assume(target != nullptr);
    return new (target) FixedString_1413f9a70((FixedString_1413f9a70*)source);
}

// sub_14142e4f0  name: FixedString::FixedString  // src: GUESS (confidence: medium) (placement-new move-constructs a small-buffer string from src; callee is FixedString::Append)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14142e4f0: move-constructs a small-buffer string/array object at rdx from r8
void FixedString::Construct_14142e4f0(void* dst__p, void* src__p) {
    SKD_FN(14142e4f0);
    void* target = (void*)this;
    SmallStr* dst = (SmallStr*)dst__p;
    SmallStr* src = (SmallStr*)src__p;
    (void)target;
    __assume(dst != nullptr);
    ::new ((void*)dst) SmallStr(*src);
}
