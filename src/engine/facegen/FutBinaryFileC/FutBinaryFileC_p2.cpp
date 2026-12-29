// FutBinaryFileC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FutBinaryFileC.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FutBinaryFileC.cpp.
#include "types/FutBinaryFileC.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
// Opaque_14159f770_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA4;
// Opaque_14159f770_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA3;
typedef unsigned long long u64;
extern "C" unsigned long long* std_string_ctor_0cbc0(void* self, void* other);
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);
extern "C" __declspec(noreturn) void std_vector_Xlength_27990(void);
extern "C" void futSetLastError(int code, void* s, void* a3, void* a4);
extern "C" void operator_delete_sized(__int64 aw1);
extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);
extern "C" int crt_memcmp(const void* lhs, const void* rhs, unsigned long long count);
extern "C" __declspec(dllimport) void* fopen(const char* filename, const char* mode);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
namespace {
struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }
};

struct Vec {
    char* first;
    char* last;
    char* end;

    __forceinline Vec(u64 count) : first(nullptr), last(nullptr), end(nullptr) {
        if (count != 0) {
            if (count > 0x7FFFFFFFFFFFFFFFULL) {
                std_vector_Xlength_27990();
            }
            char* p = (char*)MemoryManager_AllocAligned_0ec50(count);
            first = p;
            char* e = p + count;
            end = e;
            crt_memset(p, 0, count);
            last = e;
        }
    }

    __forceinline ~Vec() {
        char* p = first;
        if (p) {
            u64 cap = end - p;
            char* raw = p;
            if (cap >= 0x1000) {
                cap += 0x27;
                p = *((char**)p - 1);
                if ((u64)(raw - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}

// sub_1415a0620  name: FutBinaryFileC::openForAppend  // src: LE_MAP (?openForAppend@FutBinaryFileC@@UAE_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched by vtable slot 0x4 of FutBinaryFileC +1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415a0620: opens archive/log file in "a+b" mode, validates header magic, and stores path
bool FutBinaryFileC::openForAppend_1415a0620(void* a2__p) {
    SKD_FN(1415a0620);
    u64* fileRecord = (u64*)this;
    StdStr* newPath = (StdStr*)a2__p;
    (*(void (**)(u64*))(*fileRecord + 0x50))(fileRecord);

    void* fp = fopen(newPath->c_str(), "a+b");
    fileRecord[9] = (u64)fp;
    if (!fp) {
        u64 tmp[4];
        u64* s = std_string_ctor_0cbc0(tmp, newPath);
        futSetLastError(4, s, nullptr, nullptr);
        return false;
    }

    Vec v(fileRecord[7] + 1);
    char* buf = v.first;

    if ((*(bool (**)(u64*, char*, unsigned int, unsigned int))(*fileRecord + 0x30))(
            fileRecord, buf, fileRecord[7], 1)) {
        StdStr* hdr = (StdStr*)(fileRecord + 5);
        v.first[5] = hdr->c_str()[5];

        u64 len = -1;
        do {
            ++len;
        } while (buf[len] != 0);

        const char* hdr_ptr = hdr->c_str();
        u64 hdr_len = fileRecord[7];
        if (hdr_len == len && crt_memcmp(hdr_ptr, buf, hdr_len) == 0) {
            StdStr* dst = (StdStr*)(fileRecord + 1);
            if (dst != newPath) {
                std_string_assign_0d1b0(dst, newPath->c_str(), newPath->size);
            }
            return true;
        }

        u64 tmp2[4];
        u64* s = std_string_ctor_0cbc0(tmp2, newPath);
        futSetLastError(2, s, nullptr, nullptr);
        (*(void (**)(u64*))(*fileRecord + 0x50))(fileRecord);
    }

    return false;
}
