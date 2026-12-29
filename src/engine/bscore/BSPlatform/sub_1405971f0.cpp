// name: NotifyContentInstallResult  // src: GUESS (confidence: medium) (sends listener event 5 with the content path and the error code; InstallContent and the download handlers report through it)
// sub_1405971f0: builds a temp pointer vector from a1, hands it to sub_1415bb460(5,..), releases the vector storage
// (MSVC big-block aligned-free idiom), then calls sub_14125ad10(a1).
#include <string.h>

// Opaque_1405971f0_allocHdr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405971f0_allocHdr;

// Opaque_1405971f0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405971f0_self;

// Opaque_1405971f0_valPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405971f0_valPtr;

struct PtrVec {
    void** first;
    void** mid;
    void** last;
};
struct Rec {
    char d[48];
};

extern "C" void* SetMarketplaceContentInstalled(void* self, unsigned char b, unsigned char p);  // 1405890b0
extern "C" void BSString_Clear(void* a);  // 14010c3b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void GetContentIdPath(void* a, void* b);  // 140588950
extern "C" long long BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct V6Guard {
    long long* p;
    ~V6Guard() { FreeBlockAndNull(p); }
};
}

extern "C" long long sub_1405971f0(Opaque_1405971f0_self* self /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */) {
    if (!flag)
        SetMarketplaceContentInstalled((char*)self, true, (unsigned char)(nullptr));
    // splitlocal_fix: retail stack record rsp+0x28..0x34 {tmpPtr +0x0, tmpFlag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x8 + 0x10];
    using slf_v6_t0 = long long;
    slf_v6_t0& tmpPtr = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v6_t0) <= 0x8, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = int;
    slf_v6_t1& tmpFlag = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v6_t1) <= 0x4, "splitlocal_fix: v7 overruns its retail slot");
    tmpPtr = 0;
    tmpFlag = 0;
    BSString_Clear(&tmpPtr);
    {
        // scope guard: releases tmpPtr when the block exits
        V6Guard tmpGuard{&tmpPtr};  // src: GUESS (medium)
        Rec recTmp;  // src: GUESS (low)
        Rec* recOut = (Rec*)BSPlatform_ContentId_ContentId_Copy(&recTmp, self);  // src: GUESS (low)
        GetContentIdPath(recOut, &tmpPtr);
        PtrVec vec;  // src: GUESS (medium)
        memset(&vec, 0, sizeof(vec));
        Opaque_1405971f0_valPtr* valPtr = (Opaque_1405971f0_valPtr*)&tmpPtr;  // src: GUESS (low)
        vector_void_ptr_Emplace_reallocate(&vec, nullptr, &valPtr);
        BSPlatform_DispatchListenerEvent(5, &vec, flag);
        void* buf = vec.first;  // src: GUESS (medium)
        if (buf) {
            unsigned long long allocSize = ((unsigned long long)((char*)vec.last - (char*)buf) >> 3) << 3;  // src: GUESS (low)
            if (allocSize >= 0x1000) {
                // big block: real allocation sits 8 bytes before the user pointer
                allocSize += 0x27;
                Opaque_1405971f0_allocHdr* allocHdr = (Opaque_1405971f0_allocHdr*)*(void**)((char*)buf - 8);  // src: GUESS (low)
                if ((unsigned long long)((char*)buf - (char*)allocHdr - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                buf = allocHdr;
            }
            operator_delete_sized(buf, allocSize);
            memset(&vec, 0, sizeof(vec));
        }
    }
    return BSPlatform_ContentId_dtor((char*)self);
}
