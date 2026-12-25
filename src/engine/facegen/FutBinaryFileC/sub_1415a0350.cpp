// name: FutBinaryFileC::openForUpdate  // src: LE_MAP (?openForUpdate@FutBinaryFileC@@UAE_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched by vtable slot 0x3 of FutBinaryFileC +1 more)
// sub_1415a0350: open file stream in "r+b" mode and verify header magic
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

namespace {
// Struct_1415a0350_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a0350_vftable {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415a0350_vftable) == 0x58, "Struct_1415a0350_vftable layout");
}
// Opaque_14159f770_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA4;
// Opaque_14159f770_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA3;

typedef unsigned long long u64;

extern "C" unsigned long long* std_string_ctor_0cbc0(void* self, void* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void std_vector_Xlength_27990(void);
extern "C" void futSetLastError(int code, void* s, void* a3, void* a4);
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }
    __forceinline char* data() {
        return res >= 0x10 ? ptr : buf;
    }
};

struct StreamObj {
    Struct_1415a0350_vftable* vftable;
    StdString path;
    StdString magic;
    FILE* file;
};

struct CharVec {
    char* first;
    char* last;
    char* end;

    __forceinline CharVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~CharVec() {
        if (first) {
            size_t cap = end - first;  // src: GUESS (medium)
            char* p = first;  // src: GUESS (medium)
            if (cap >= 0x1000) {
                cap += 0x27;
                char* raw = ((char**)p)[-1];  // src: GUESS (medium)
                if ((size_t)(p - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized(p, cap);
        }
    }
};

struct CharVec2 {
    char* first;
    char* last;
    char* end;

    __forceinline CharVec2() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~CharVec2() {
        size_t cap = end - first;  // src: GUESS (medium)
        char* p = first;  // src: GUESS (medium)
        if (cap >= 0x1000) {
            cap += 0x27;
            char* raw = ((char**)p)[-1];  // src: GUESS (medium)
            if ((size_t)(p - raw - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            p = raw;
        }
        operator_delete_sized(p, cap);
    }
};

}  // namespace

extern "C" bool sub_1415a0350(StreamObj* stream /* src: GUESS (medium) */, StdString* fname /* name src: FO4_PDB */) {
    (*(void(__fastcall**)(StreamObj*))(stream->vftable)->unk50)(stream);

    FILE* fp /* src: GUESS (medium) */ = fopen(fname->c_str(), "r+b");
    stream->file = fp;
    if (!fp) {
        u64 errBuf[4];  // src: GUESS (medium)
        u64* errStr = std_string_ctor_0cbc0(errBuf, fname);  // src: GUESS (medium)
        futSetLastError(4, errStr, nullptr, nullptr);
        return false;
    }

    size_t count = stream->magic.size + 1;  // src: GUESS (medium)
    CharVec magicBuf /* src: GUESS (medium) */;
    char* src = nullptr;  // src: GUESS (medium)
    if (count != 0) {
        if (count > 0x7FFFFFFFFFFFFFFFULL) {
            std_vector_Xlength_27990();
        }
        char* p = (char*)MemoryManager_AllocAligned_0ec50(count);  // src: GUESS (medium)
        src = p;
        magicBuf.first = p;
        magicBuf.end = p + count;
        memset(p, 0, count);
        magicBuf.last = p + count;
    }

    bool readOk = (*(bool(__fastcall**)(StreamObj*, char*, unsigned int, unsigned int))(stream->vftable)->unk30)(  // src: GUESS (medium)
        stream, src, stream->magic.size, 1);
    if (!readOk) {
        return false;
    }

    size_t len = magicBuf.last - src;  // src: GUESS (medium)
    CharVec2 checkBuf /* src: GUESS (medium) */;
    char* checkCopy /* src: GUESS (medium) */ = nullptr;
    if (len != 0) {
        if (len > 0x7FFFFFFFFFFFFFFFULL) {
            std_vector_Xlength_27990();
        }
        checkCopy = (char*)MemoryManager_AllocAligned_0ec50(len);
        checkBuf.first = checkCopy;
        checkBuf.end = checkCopy + len;
        memmove(checkCopy, src, len);
        checkBuf.last = checkCopy + len;
    } else {
        checkCopy = nullptr;
    }

    checkBuf.first[5] = stream->magic.c_str()[5];

    size_t slen = strlen(checkCopy);  // src: GUESS (medium)
    const char* magicPtr = stream->magic.c_str();  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)
    if (stream->magic.size == slen && memcmp(magicPtr, checkCopy, stream->magic.size) == 0) {
        stream->magic.data()[5] = '0';
        if (&stream->path != fname) {
            std_string_assign_0d1b0(&stream->path, fname->c_str(), fname->size);
        }
        result = true;
    } else {
        u64 errBuf[4];  // src: GUESS (medium)
        u64* errStr = std_string_ctor_0cbc0(errBuf, fname);  // src: GUESS (medium)
        futSetLastError(2, errStr, nullptr, nullptr);
        (*(void(__fastcall**)(StreamObj*))(stream->vftable)->unk50)(stream);
        result = false;
    }

    return result;
}
