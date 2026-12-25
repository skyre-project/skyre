// name: FutBinaryFileC::isCorrectFileId  // src: FO4_PDB (order: between 14159fbf0 and 14159ff60; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 453, here 495)
// Opens file a2, reads a1->len bytes, verifies it matches a1's string; logs errors via sub_14159f770.
#include <string.h>
#include <stddef.h>

// Opaque_14159fd60_fp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159fd60_fp;

typedef unsigned long long u64;

extern "C" unsigned long long* std_string_ctor_0cbc0(void* self, void* other);  // 14010cbc0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void std_vector_Xlength_27990(void);  // 140427990
extern "C" void futSetLastError(int code, void* s);  // 14159f770
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
extern "C" __declspec(dllimport) void* fopen(const char*, const char*);
extern "C" __declspec(dllimport) size_t fread(void*, size_t, size_t, void*);
extern "C" __declspec(dllimport) int fclose(void*);

namespace {
struct Vec {
    char* b;
    char* e;
    char* c;
    ~Vec() {
        char* p = b;
        if (p) {
            u64 sz = c - p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *(char**)(p - 8);
                if ((u64)(b - p - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
};
}

extern "C" bool sub_14159fd60(u64* file /* src: GUESS (medium) */, u64* pathStr /* src: GUESS (medium) */) {
    const char* cstr = (const char*)pathStr;  // src: GUESS (medium)
    if (pathStr[3] >= 0x10)
        cstr = *(const char**)pathStr;
    Opaque_14159fd60_fp* fp = (Opaque_14159fd60_fp*)fopen(cstr, "rb");  // src: GUESS (high)
    if (!fp) {
        u64 tmp[4];  // sub_14010cbc0 writes +0x18  // src: GUESS (high)
        futSetLastError(4, std_string_ctor_0cbc0(tmp, pathStr));
        return false;
    }
    bool ok;  // src: GUESS (high)
    Vec vec;  // src: GUESS (medium)
    vec.b = 0;
    vec.e = 0;
    vec.c = 0;
    u64 size = file[7];  // src: GUESS (medium)
    u64 cnt = size + 1;  // src: GUESS (medium)
    char* fileData;  // src: GUESS (medium)
    if (cnt == 0) {
        fileData = 0;
    } else {
        if (cnt > 0x7fffffffffffffffULL)
            std_vector_Xlength_27990();
        fileData = (char*)MemoryManager_AllocAligned_0ec50(cnt);
        vec.b = fileData;
        vec.c = fileData + cnt;
        memset(fileData, 0, cnt);
        vec.e = fileData + cnt;
    }
    if (fread(fileData, file[7], 1, fp) != 1) {
        u64 tmp[4];  // sub_14010cbc0 writes +0x18  // src: GUESS (high)
        fclose(fp);
        futSetLastError(1, std_string_ctor_0cbc0(tmp, pathStr));
        ok = false;
    } else {
        vec.b[file[7]] = 0;
        fclose(fp);
        const char* nameStr = (const char*)(file + 5);  // src: GUESS (medium)
        if (file[8] >= 0x10)
            nameStr = (const char*)file[5];
        vec.b[5] = nameStr[5];
        u64 nameLen = -1;  // src: GUESS (medium)
        do {
            ++nameLen;
        } while (fileData[nameLen]);
        const char* nameStr2 = (const char*)(file + 5);  // src: GUESS (medium)
        if (file[8] >= 0x10)
            nameStr2 = (const char*)file[5];
        u64 expectedLen = file[7];  // src: GUESS (medium)
        if (expectedLen != nameLen || memcmp(nameStr2, fileData, expectedLen))
            ok = false;
        else
            ok = true;
    }
    return ok;
}
