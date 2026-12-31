// name: FindContentFileByFullName  // src: GUESS (confidence: medium) (splits "name.tag" at the first dot, looks the record up and returns a shared handle to its file, or an empty one)
// sub_1405889f0: resolve a "<name>.<tag>" reference string to a shared handle stored in *a1 (ptr, ctrl).
// The text before the first '.' is looked up as a record (sub_1405869a0); the tag after the dot selects which
// handle of that record is taken: a letter 'P' -> handle at +0xa8 (then, if *a1 is not already valid, the
// first element of the array at +0xc8), 'B' -> handle at +0xb8, a number -> element N of the array at +0xc8
// (array count at +0xd8). Each chosen handle is counted, passed to sub_14058eec0 (which stores it into *a1) and released.
#include "types/MarketplaceContent.h"

namespace {
// Struct_MarketplaceContent_unkC8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MarketplaceContent_unkC8_el {
    unsigned char unk00[0x10];  // 00
};
}
extern "C" long _InterlockedIncrement(long volatile*);
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchangeAdd)

extern "C" char* crt_strchr_a97e0(const char* s, int ch);  // 1415a97e0: strchr
extern "C" void std_string_assign_0d1b0(void* str, const char* p, unsigned long long n);  // 14010d1b0: string assign
extern "C" void std_string_append_3a310(void* str, unsigned long long n, int ch);  // 14013a310: string append n x ch
extern "C" void BSPlatform_ContentId_ContentId_FromPath(void* obj, const char* name);  // 14125ac30: lookup key ctor
extern "C" void BSPlatform_ContentId_dtor(void* obj);  // 14125ad10: lookup key dtor
extern "C" char* FindMarketplaceContent(void* obj);  // 1405869a0: find record
extern "C" void std_shared_ptr_assign_8eec0(void* out, void* sp);  // 14058eec0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) int __cdecl isalpha(int c);
extern "C" __declspec(dllimport) int __cdecl atoi(const char* s);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

namespace {
struct Ctrl {
    void** vt;
    // (no pad: std shared_ptr control block, _Uses at +8 / _Weaks at +0xc as retail lock inc [reg+0x8]; cellfix4)
    volatile long use;
    volatile long weak;
};
struct SP {
    void* p;
    Ctrl* c;
};
__forceinline void release(Ctrl* c) {
    if (c && _InterlockedExchangeAdd(&c->use, -1) == 1) {
        ((void (*)(Ctrl*))c->vt[0])(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
            ((void (*)(Ctrl*))c->vt[1])(c);
    }
}
__forceinline void take(SP* dst, const SP* src) {
    Ctrl* c = src->c;
    if (c) {
        _InterlockedIncrement(&c->use);
        c = src->c;
    }
    dst->p = src->p;
    dst->c = c;
}
}

extern "C" void** sub_1405889f0(void** dest /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    dest[0] = 0;
    dest[1] = 0;
    if (!src)
        return dest;
    char* dot = crt_strchr_a97e0(src, '.');
    if (!dot)
        return dest;
    unsigned long long len = dot - src;
    // std::string: 16-byte inline buffer / heap pointer at +0, size +0x10, cap +0x18
    struct Str {
        union {
            char* ptr;
            char buf[16];
        };
        unsigned long long size;
        unsigned long long cap;
    } str;
    str.size = 0;
    str.cap = 0xF;
    str.buf[0] = 0;
    unsigned long long n = -1;
    do
        ++n;
    while (src[n]);
    std_string_assign_0d1b0(&str, src, n);
    if (len > str.size) {
        std_string_append_3a310(&str, len - str.size, 0);
    } else {
        str.size = len;
        char* d = str.buf;
        if (str.cap >= 0x10)
            d = str.ptr;
        d[len] = 0;
    }
    char key[48];
    BSPlatform_ContentId_ContentId_FromPath(key, str.cap >= 0x10 ? str.ptr : str.buf);
    MarketplaceContent* rec = (MarketplaceContent*)FindMarketplaceContent(key);
    if (rec) {
        unsigned char t = dot[1];
        if (isalpha(t)) {
            if (t == 'B') {
                SP sp;
                take(&sp, (const SP*)&rec->coverImage);
                std_shared_ptr_assign_8eec0(dest, &sp);
                release(sp.c);
            } else if (t == 'P') {
                SP sp;
                take(&sp, (const SP*)&rec->previewImage);
                std_shared_ptr_assign_8eec0(dest, &sp);
                release(sp.c);
                if (!(*dest && (*(char (**)(void*))(*(char**)*dest))(*dest))) {
                    int cnt = rec->detailedImageCount;
                    if (cnt) {
                        SP sp2;
                        if (cnt <= 0) {
                            sp2.p = 0;
                            sp2.c = 0;
                        } else {
                            take(&sp2, *(const SP**)&rec->detailedImages);
                        }
                        std_shared_ptr_assign_8eec0(dest, &sp2);
                        release(sp2.c);
                    }
                }
            }
        } else {
            int idx = atoi(dot + 1);
            SP sp;
            if (idx < 0 || idx >= *(int*)&rec->detailedImageCount) {
                sp.p = 0;
                sp.c = 0;
            } else {
                take(&sp, (const SP*)&((Struct_MarketplaceContent_unkC8_el*)(*(char**)&rec->detailedImages))[(unsigned)idx]);
            }
            std_shared_ptr_assign_8eec0(dest, &sp);
            release(sp.c);
        }
    }
    BSPlatform_ContentId_dtor(key);
    if (str.cap >= 0x10) {
        void* p = str.ptr;
        unsigned long long bytes = str.cap + 1;
        if (bytes >= 0x1000) {
            p = ((void**)str.ptr)[-1];
            bytes += 0x27;
            if ((unsigned long long)((char*)str.ptr - (char*)p - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(p, bytes);
    }
    return dest;
}
