// NiString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiString.h
#include "types/NiString.h"
#include "skd_ints.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Struct_1401f2c80.h"
namespace {
}
extern "C" void* NiString_Allocate(long long s);
namespace {
// Struct_14156b5e0_buf_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14156b5e0_buf_2 {
    unsigned char _pad_0[0x1];
    unsigned char terminator[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14156b5e0_buf_2) == 0x8, "Struct_14156b5e0_buf_2 layout");
}
namespace {
// Struct_14156b5e0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14156b5e0_buf {
    unsigned char _pad_0[0x8];
    long long refCount;                    // 08  src: GUESS (medium)
    long long length;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156b5e0_buf) == 0x18, "Struct_14156b5e0_buf layout");
}
extern "C" long long crt_NiMalloc(long long id);
// Stores a duplicated copy of src into *dst and writes the string length in the 8 bytes before the copy.
// Opaque_14156b660_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156b660_src;
extern "C" void* NiString_AllocateAndCopy(void* value /* src: GUESS (low) */);
namespace {
// Struct_14156b6c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156b6c0_src {
    void* handle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156b6c0_src) == 0x8, "Struct_14156b6c0_src layout");
}
namespace {
}
extern "C" void crt_NiFree(const char* a);
namespace {
}
extern "C" void* NiString_AllocateAndCopyHandle(void* source /* src: GUESS (medium) */);
extern "C" char* crt_strchr_a97e0(const char* s, int c);
extern "C" char* crt_strstr_a97e6(const char* s, const char* sub);
extern "C" unsigned int BSString_GetLength_6b750(void* self);
extern "C" void NiStrnicmp(const void*, const void*, unsigned int);
namespace {
}
// 140eaca30
namespace {
struct RefStr {
    char* p;
    __forceinline explicit RefStr(uint32_t cap) {
        char* s = (char*)NiString_Allocate(cap);
        p = s;
        *s = 0;
        size_t len = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++len;
        } while (s[len] != 0);
        *(uint64_t*)(s - 8) = len;
    }
    __forceinline ~RefStr() {
        _InterlockedDecrement64((volatile long long*)(p - 16));
        if (*(uint64_t*)(p - 16) == 0)
            crt_NiFree(p - 24);
    }
};
}
// Opaque_14156c2b0_tail: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156c2b0_tail;
extern "C" void BSString_Reserve(void** s, unsigned int n, int z);
namespace {
}
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long sz, const char* src);
namespace {
}
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141836cb0[];
// Opaque_14156cd80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156cd80_ctx;
// 14156e570
namespace {
struct NiStr {
    char* m_kHandle;

    __forceinline NiStr(const char* s /* src: GUESS (medium) */) {
        char* h = (char*)((void* (*)(const char* src /* src: GUESS (low) */))NiString_AllocateAndCopy)(s);  // src: GUESS (medium)
        m_kHandle = h;
        if (h) {
            *((uint64_t*)h - 1) = strlen(h);
        }
    }

    __forceinline ~NiStr() {
        char* h = m_kHandle;  // src: GUESS (medium)
        if (h) {
            _InterlockedDecrement64((volatile long long*)h - 2);
            if (*((uint64_t*)h - 2) == 0)
                ((void (*)(const char* a /* src: GUESS (low) */))crt_NiFree)(m_kHandle - 0x18);
        }
    }

    __forceinline bool ToFloat(float& out /* src: GUESS (medium) */) const {
        char* h = m_kHandle;  // src: GUESS (medium)
        if (!h)
            return false;
        float v = atof(h);  // src: GUESS (medium)
        out = v;
        if (v != 0.0f)
            return true;
        const char* p = strpbrk(h, "-0");  // src: GUESS (low)
        if (!p)
            return false;
        int idx = p - h;  // src: GUESS (low)
        return idx >= 0 && idx != -1;
    }
};
}
namespace {
// Struct_14156d8f0_outStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156d8f0_outStr {
    void* heapStr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14156d8f0_outStr) == 0x8, "Struct_14156d8f0_outStr layout");
}
extern "C" int SafeSprintf(char* buf, unsigned long long size, const char* fmt, ...);
extern "C" void NiString_Replace(void** self, const char* searchStr, const char* replaceStr);
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);
extern "C" char DAT_141b59bf0[];
extern "C" char DAT_1417fca00[];
extern "C" char DAT_1417f5da0[];
namespace {
// Struct_14156d9e0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156d9e0_out {
    void* handle;  // 00  src: GUESS (low) (field of NiString)
};
static_assert(sizeof(Struct_14156d9e0_out) == 0x8, "Struct_14156d9e0_out layout");
}
extern "C" char DAT_141b58508[];
namespace {
// Struct_14156da90_outStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156da90_outStr {
    void* handle;  // 00  src: GUESS (low) (field of NiString)
};
static_assert(sizeof(Struct_14156da90_outStr) == 0x8, "Struct_14156da90_outStr layout");
}
extern "C" char DAT_141b4b3d0[];
extern "C" char DAT_141b4b3e0[];
namespace {
// Struct_14156dc50_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156dc50_out {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14156dc50_out) == 0x8, "Struct_14156dc50_out layout");
}
namespace {
// Struct_14156df50_srcArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156df50_srcArg {
    void* handle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156df50_srcArg) == 0x8, "Struct_14156df50_srcArg layout");
}
// 140eaca30
typedef long long* (*AllocFn)(long long);
// sub_14156e470: size-bucketed allocate with {size,1,0} header; returns payload (+0x18)
// sub_140eac790 is NotifyGlobalDispatcherWithId; it is called here as the allocator (its return value is used).
namespace {
// Struct_14156e470_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14156e470_block {
    unsigned long long bucketSize;           // 00  src: GUESS (low)
    unsigned long long refCount;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14156e470_block) == 0x18, "Struct_14156e470_block layout");
}
// Clones a length-prefixed record: allocates a new header+payload block, copies header fields and payload, returns payload pointer.
// Opaque_14156e570_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156e570_payload;
namespace {
// Struct_14156e570_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156e570_block {
    long long headerTag;                    // 00  src: GUESS (low)
    long long refCount;                    // 08  src: GUESS (medium)
    long long payloadLength;                    // 10  src: GUESS (low)
    unsigned char chars[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14156e570_block) == 0x20, "Struct_14156e570_block layout");
}
// sub_14156e5e0: if (*slot) { sub_140eaca30(*slot - 0x18); *slot = 0; }
namespace {
// Struct_14156e5e0_kHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156e5e0_kHandle {
    void* handle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156e5e0_kHandle) == 0x8, "Struct_14156e5e0_kHandle layout");
}
namespace {
// Struct_14156e630_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156e630_slot {
    void* reread;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14156e630_slot) == 0x8, "Struct_14156e630_slot layout");
}
extern "C" long long _InterlockedDecrement64(volatile long long* p);
namespace {
}
namespace {
}
// Opaque_14156eb10_args: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156eb10_args;
namespace {
}
namespace {
// Struct_14156eb10_header: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156eb10_header {
    unsigned long long allocSize;           // 00  src: GUESS (low)
    unsigned long long refCount;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14156eb10_header) == 0x18, "Struct_14156eb10_header layout");
}
extern "C" void* crt_local_stdio_printf_options();
extern "C" int crt_vsnprintf_s_6f900(char* Buffer, size_t BufferCount, size_t MaxCount, const char* Format, void* ArgList);
extern "C" __declspec(dllimport) int __stdio_common_vsnprintf_s(
    uint64_t Options,
    char* Buffer,
    size_t BufferCount,
    size_t MaxCount,
    const char* Format,
    void* Locale,
    void* ArgList);
extern "C" void* crt_strrchr_a97fe(const char* s, int c);
// Opaque_14156beb0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156beb0_r;
// 14156e470
namespace {
struct NiStr_14156c160 {
    char* m_kHandle;

    __forceinline static unsigned int Length(const char* h) {
        return h ? (unsigned int)*((uint64_t*)h - 1) : 0;
    }

    __forceinline static void UpdateLen(char* h) {
        size_t n = strlen(h);
        *((uint64_t*)h - 1) = n;
    }

    __forceinline ~NiStr_14156c160() {
        if (m_kHandle) {
            _InterlockedDecrement64((volatile long long*)m_kHandle - 2);
            if (*((uint64_t*)m_kHandle - 2) == 0)
                ((void (*)(const char* handle /* src: GUESS (medium) */))crt_NiFree)(m_kHandle - 0x18);
        }
    }
};
}
extern "C" void NiString_Concatenate_6cb40(void* self, char ch);
namespace {
// Struct_14156e950_slot: a record only this function uses, as far as it is known; src: SHAPE (used as NiString by the code it comes from or goes to, field names from there)
struct Struct_14156e950_slot {
    void* handle;  // 00
};
static_assert(sizeof(Struct_14156e950_slot) == 0x8, "Struct_14156e950_slot layout");
}

// sub_14156b540  name: NiString::NiString  // src: FO4_PDB (order: between 14156aff0 and 14156b590; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 57, here 60)
char** NiString::Construct_14156b540(const char* s /* src: GUESS (medium) */) {
    SKD_FN(14156b540);
    NiString* out /* src: GUESS (medium) */ = this;
    char* buf = (char*)NiString_Allocate((long long)s);  // src: GUESS (medium)
    out->handle = buf;
    *buf = 0;
    char* str = (char*)out->handle;  // src: GUESS (medium)
    if (str) {
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do
            ++len;
        while (str[len]);
        // length is stored in the 8 bytes before the character data
        *(unsigned long long*)(str - 8) = len;
    }
    return (char**)out;  // src: GUESS (low)
}

// sub_14156b590  name: NiString::NiString  // src: FO4_PDB (order: between 14156aff0 and 14156b660; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 70, here 70)
long long* NiString::Construct_14156b590(int capacity /* src: GUESS (medium) */) {
    SKD_FN(14156b590);
    s64* outBuf /* src: GUESS (medium) */ = (s64*)this;
    int size = 0;  // src: GUESS (high) clamps negative capacity to 0
    if (capacity >= 0)
        size = capacity;
    char* buffer = (char*)((void* (*)(long long))NiString_Allocate)(size);  // src: GUESS (medium)
    *outBuf = (long long)buffer;
    *buffer = 0;
    char* str = (char*)(*outBuf);  // src: GUESS (medium)
    if (str) {
        // length is cached in the 8 bytes before the string data
        u64 length = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do
            ++length;
        while (str[length]);
        *(unsigned long long*)(str - 8) = length;
    }
    return outBuf;  // src: GUESS (low)
}

// sub_14156b5e0  name: NiString::NiString  // src: FO4_PDB (??0NiString@@QEAA@D@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 6.5)
long long* NiString::Construct_14156b5e0(char ch /* src: GUESS (medium) */) {
    SKD_FN(14156b5e0);
    s64* out /* src: GUESS (medium) */ = (s64*)this;
    Struct_14156b5e0_buf* buf = (Struct_14156b5e0_buf*)((void* (*)(long long)) & crt_NiMalloc)(0x20);  // src: GUESS (medium)
    *(long long*)buf = 0x20;
    buf->refCount = 1;
    buf->length = 0;
    ++buf;
    *out = (long long)buf;
    *(char*)buf = ch;
    *((char*)((Struct_14156b5e0_buf_2*)buf)->terminator) = 0;
    char* str = (char*)(*out);  // src: GUESS (medium)
    if (str) {
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do {
            ++len;
        } while (str[len]);
        *(long long*)(str - 8) = len;  // length stored in header before string data
    }
    return out;  // src: GUESS (low)
}

// sub_14156b660  name: NiString::NiString  // src: FO4_PDB (NiString::NiString, Diaphora partial match (Local affinity, ratio 0.887), agrees with candidate rank 1)
__int64* NiString::Construct_14156b660(void* pcStr__p) {
    SKD_FN(14156b660);
    __int64* dst /* src: GUESS (medium) */ = (__int64*)this;
    Opaque_14156b660_src* pcStr /* name src: FO4_PDB */ = (Opaque_14156b660_src*)pcStr__p;
    char* str = (char*)NiString_AllocateAndCopy(pcStr);  // src: GUESS (medium)
    *(char**)dst = str;
    if (str) {
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do {
            ++len;
        } while (str[len]);
        // Length is stored in the 8 bytes before the string data.
        *(unsigned long long*)(str - 8) = len;
    }
    return dst;
}

// sub_14156b6c0  name: NiString::NiString  // src: FO4_PDB (order: between 14156b660 and 14156b700; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 59, here 54)
long long* NiString::Construct_14156b6c0(void* src__p) {
    SKD_FN(14156b6c0);
    long long* dest /* src: GUESS (medium) */ = (long long*)this;
    Struct_14156b6c0_src* src /* src: GUESS (medium) */ = (Struct_14156b6c0_src*)src__p;
    char* str = (char*)((void* (*)(void* p))NiString_AllocateAndCopy)(src->handle);  // src: GUESS (medium)
    *dest = (long long)str;
    if (str) {
        u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        // len starts at -1 so the first increment lands on index 0
        do {
            ++len;
        } while (str[len]);
        // length is stored in the 8-byte header just before the string data
        *(unsigned long long*)(str - 8) = len;
    }
    return dest;  // src: GUESS (low)
}

// sub_14156b700  name: NiString::~NiString  // src: FO4_PDB (NiString::~NiString, Diaphora partial match (Local affinity, ratio 0.800), agrees with candidate rank 1)
// Release refcounted handle in *a1 (lock dec; on last ref destroy via sub_140eaca30(obj-0x18)); then null it.
void NiString::Destruct_14156b700() {
    SKD_FN(14156b700);
    NiString* handle /* src: GUESS (high) */ = this;
    try {
        char* payload = (char*)handle->handle;  // src: GUESS (medium)
        if (payload) {
            _InterlockedDecrement64((volatile long long*)(payload - 0x10));
            if (!*(volatile long long*)(payload - 0x10)) {
                char* reloaded = (char*)handle->handle;  // src: GUESS (medium)
                if (reloaded)
                    crt_NiFree(reloaded - 0x18);
            }
            handle->handle = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_14156b790  name: NiString::Empty  // src: FO4_PDB (?Empty@NiString@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.3)
// Releases a refcounted pointer held in *slot (decrement, free via sub_140eaca30 at zero), then nulls *slot.
void NiString::Empty() {
    SKD_FN(14156b790);
    s64* slot /* src: GUESS (high) */ = (s64*)this;
    long long refPtr = *slot;  // src: GUESS (medium)
    if (refPtr) {
        _InterlockedDecrement64((volatile long long*)(refPtr - 0x10));
        if (!*(long long*)(refPtr - 0x10)) {
            long long freePtr = *slot;  // src: GUESS (medium)
            if (freePtr)
                ((void (*)(const char* obj /* src: GUESS (medium) */))crt_NiFree)((char*)(freePtr - 0x18));
        }
        *slot = 0;
    }
}

// sub_14156b810  name: NiString::SetAt  // src: FO4_PDB (order: between 14156b700 and 14156bdb0; bytes alike, no other candidate close, callees or strings agree; FO4 size 131, here 143)
unsigned long long NiString::SetAt(unsigned index /* src: GUESS (medium) */, bool value /* src: GUESS (medium) */) {
    SKD_FN(14156b810);
    char* data = (char*)this->handle;  // src: GUESS (medium)
    unsigned long long ret = data ? *(unsigned long long*)(data - 0x8) : 0;  // src: GUESS (medium) array length stored before data
    if (index < (unsigned)ret) {
        if (data) {
            // Shared buffer: clone before writing (copy-on-write).
            if (*(long long*)(data - 0x10) > 1) {
                this->handle = NiString_AllocateAndCopyHandle(data);
                _InterlockedDecrement64((volatile long long*)(data - 0x10));
                if (!*(long long*)(data - 0x10))
                    ((void (*)(const char* block /* src: GUESS (medium) */))crt_NiFree)(data - 0x18);
            }
        }
        ret = (unsigned long long)this->handle;
        ((char*)this->handle)[index] = value;
        if (!value) {
            // Storing false also records the index in the length slot.
            ret = (unsigned long long)this->handle;
            if (ret)
                ((unsigned long long*)ret)[-1] = index;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14156b9a0  name: NiString::EqualsNoCase  // src: FO4_PDB (?EqualsNoCase@NiString@@QEBA_NPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.1)
bool NiString::EqualsNoCase(const char* str /* src: GUESS (medium) */) {
    SKD_FN(14156b9a0);
    const char** handle /* src: GUESS (medium) */ = (const char**)this;
    const char* data = *handle;  // src: GUESS (medium)
    if (!str)
        return data == nullptr;  // src: GUESS (low)
    unsigned long long storedLen = 0;  // src: GUESS (medium)
    if (data)
        storedLen = *(unsigned long long*)(data - 8);  // length header sits 8 bytes before the chars
    u64 strLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high)
    do
        ++strLen;
    while (str[strLen]);
    if (strLen != (unsigned int)storedLen)
        return false;
    if (data)
        return _stricmp(data, str) == 0;  // src: GUESS (low)
    return *str == 0;  // src: GUESS (low)
}

// sub_14156bca0  name: NiString::Find  // src: FO4_PDB (?Find@NiString@@QEBAIPEBDI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
// sub_14156bca0: bounded strchr over a length-prefixed string; returns offset from *a1 (as dword) or -1
long long NiString::Find(char ch /* src: GUESS (medium) */, unsigned int startOffset /* src: GUESS (medium) */) {
    SKD_FN(14156bca0);
    long long* bstr /* src: GUESS (medium) */ = (long long*)this;
    long long data = *bstr;  // src: GUESS (medium)
    unsigned int len;  // src: GUESS (medium)
    if (data)
        len = *(long long*)(data - 8);  // length prefix sits 8 bytes before the data
    else
        len = 0;
    if (startOffset >= len)
        return 0xFFFFFFFFu;
    char* match = crt_strchr_a97e0((const char*)(data + startOffset), ch);  // src: GUESS (medium)
    if (!match)
        return 0xFFFFFFFFu;
    unsigned int offset = (unsigned int)(uintptr_t)match - *(unsigned int*)bstr;  // src: GUESS (medium)
    if ((int)offset < 0)
        return 0xFFFFFFFFu;
    return offset;
}

// sub_14156bd40  name: NiString::Contains  // src: FO4_PDB (?Contains@NiString@@QEBA_NPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
bool NiString::Contains(const char* needle /* src: GUESS (medium) */) {
    SKD_FN(14156bd40);
    const char** str /* src: GUESS (medium) */ = (const char**)this;
    const char* data = *str;  // src: GUESS (medium)
    long long length;  // src: GUESS (medium)
    // The length prefix sits 8 bytes before the character data; a null string has length 0.
    if (data)
        length = *(long long*)((char*)data - 8);
    else
        length = 0;
    if (!(int)length)
        return false;
    if (!needle)
        return false;
    if (!*needle)
        return false;
    char* match = crt_strstr_a97e6(data, needle);  // src: GUESS (medium)
    if (!match)
        return false;
    int offset = (int)(intptr_t)match - (int)(intptr_t)*str;  // src: GUESS (medium)
    if (offset < 0)
        offset = -1;
    return offset != -1;
}

// sub_14156bdb0  name: NiString::ContainsNoCase  // src: FO4_PDB (order: between 14156b700 and 14156cc90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 199, here 159)
char NiString::ContainsNoCase(const char* name /* src: GUESS (medium) */) {
    SKD_FN(14156bdb0);
    s64* container /* src: GUESS (medium) */ = (s64*)this;
    long long begin = *container;  // src: GUESS (medium) first entry pointer
    if ((const char*)begin == name) {
        if (name)
            return 1;
    } else if (name) {
        if (begin) {
            size_t nameLen = -1;  // src: GUESS (high) strlen(name) computed by loop
            do
                ++nameLen;
            while (name[nameLen]);
            unsigned int index = 0;  // src: GUESS (medium) entry index
            if (BSString_GetLength_6b750(container)) {
                while (((int (*)(const char*, const char*, size_t))NiStrnicmp)((const char*)(begin + index), name, nameLen)) {
                    if (++index >= BSString_GetLength_6b750(container))
                        return 0;
                }
                return 1;
            }
        }
    }
    return 0;
}

// sub_14156bf00  name: NiString::Mid  // src: FO4_PDB (?Mid@NiString@@QEBA?AV1@II@Z, best candidate within its source file (tools: small pool), confidence: medium: score 16.3, 2.1 above the next one)
// sub_14156bf00: substring(start, count) on refcounted string
// Buffer layout used below: length at buf-8, refcount at buf-16, allocation base at buf-24.
char** NiString::Mid(void* outStr__p, uint32_t startIdx /* src: GUESS (medium) */, uint32_t countArg /* src: GUESS (medium) */) {
    SKD_FN(14156bf00);
    NiString* srcStr /* src: GUESS (medium) */ = this;
    NiString* outStr /* src: GUESS (medium) */ = (NiString*)outStr__p;
    u64 start = startIdx;  // src: GUESS (medium)
    uint32_t end = startIdx + countArg;  // src: GUESS (medium)
    char* srcBuf = (char*)srcStr->handle;  // src: GUESS (medium)
    uint32_t len0 = srcBuf ? (uint32_t)*(uint64_t*)(srcBuf - 8) : 0u;  // src: GUESS (medium)
    if (end > len0 || countArg == 0xFFFFFFFFu) {
        end = srcBuf ? (uint32_t)*(uint64_t*)(srcBuf - 8) : 0u;
    }
    if (startIdx < end && startIdx < (srcBuf ? (uint32_t)*(uint64_t*)(srcBuf - 8) : 0u) && end <= (srcBuf ? (uint32_t)*(uint64_t*)(srcBuf - 8) : 0u)) {
        uint32_t count = end - startIdx;  // src: GUESS (medium)
        size_t n = count;  // src: GUESS (medium)
        RefStr tmp(count + 2);  // src: GUESS (low)
        char* buf = tmp.p;  // src: GUESS (medium)
        strncpy_s(buf, *(uint64_t*)(buf - 24) - 25ull, (char*)srcStr->handle + start, n);
        buf[n] = 0;
        size_t len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (low)
        do {
            ++len;
        } while (buf[len] != 0);
        *(uint64_t*)(buf - 8) = len;
        outStr->handle = buf;
        _InterlockedIncrement64((volatile long long*)(buf - 16));
    } else {
        outStr->handle = nullptr;
    }
    return (char**)outStr;  // src: GUESS (low)
}

// sub_14156c2b0  name: NiString::Replace  // src: FO4_PDB (?Replace@NiString@@QEAAXPEBD0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.2)
void NiString::Replace(const char* searchStr /* src: GUESS (high) */, const char* replaceStr /* src: GUESS (high) */) {
    SKD_FN(14156c2b0);
    void** bsString /* src: GUESS (high) */ = (void**)this;
    if (searchStr && replaceStr) {
        size_t searchLen = strlen(searchStr);  // src: GUESS (high)
        size_t replaceLen = strlen(replaceStr);  // src: GUESS (high)
        unsigned int matchOffset = 0;  // src: GUESS (medium)
        int matchCount = 0;  // src: GUESS (medium)
        unsigned int length = 0;  // src: GUESS (high)
        // string header sits just before the char data: length at -8, refcount at -16
        if (*bsString)
            length = *((unsigned long long*)*bsString - 1);
        unsigned int pos = 0;  // src: GUESS (medium)
        if (length) {
            do {
                if (pos == 0xFFFFFFFFu)
                    break;
                const char* data = (const char*)*bsString;  // src: GUESS (medium)
                unsigned int dataLen = 0;  // src: GUESS (medium)
                int foundIdx;  // src: GUESS (medium)
                if (data)
                    dataLen = *((unsigned long long*)data - 1);
                const char* found;  // src: GUESS (medium)
                if (pos < dataLen && *searchStr && (found = strstr(&data[pos], searchStr)) != 0) {
                    foundIdx = (int)(unsigned int)(unsigned long long)found - *(int*)bsString;
                    if (foundIdx < 0)
                        foundIdx = -1;
                } else {
                    foundIdx = -1;
                }
                int newCount = matchCount + 1;  // src: GUESS (low)
                pos = (unsigned int)foundIdx + (unsigned int)searchLen;
                if (foundIdx == -1) {
                    newCount = matchCount;
                    pos = 0xFFFFFFFFu;
                }
                matchCount = newCount;
            } while (pos < length);
            if (matchCount) {
                unsigned int growBy = ((unsigned int)replaceLen - (unsigned int)searchLen) * (unsigned int)matchCount;  // src: GUESS (medium)
                unsigned int newLength = growBy + length;  // src: GUESS (medium)
                if (newLength > length) {
                    BSString_Reserve(bsString, growBy, 0);
                } else {
                    // shared buffer (refcount > 1): clone before writing
                    long long* heapPtr = (long long*)*bsString;  // src: GUESS (medium)
                    if (heapPtr) {
                        if ((unsigned long long)heapPtr[-2] > 1) {
                            *bsString = ((void* (*)(void* p))NiString_AllocateAndCopyHandle)(heapPtr);
                            if (heapPtr) {
                                _InterlockedDecrement64(heapPtr - 2);
                                if (heapPtr[-2] == 0)
                                    crt_NiFree((char*)(heapPtr - 3));
                            }
                        }
                    }
                }
                if (newLength) {
                    do {
                        if (!matchCount)
                            break;
                        char* match = strstr((char*)*bsString + matchOffset, searchStr);  // src: GUESS (medium)
                        Opaque_14156c2b0_tail* tail = (Opaque_14156c2b0_tail*)(match + (unsigned int)searchLen);  // src: GUESS (medium)
                        memmove(match + (unsigned int)replaceLen, tail, strlen((char*)tail) + 1);
                        memcpy(match, replaceStr, (unsigned int)replaceLen);
                        --matchCount;
                        matchOffset = (unsigned int)replaceLen + (unsigned int)(unsigned long long)match - *(unsigned int*)bsString;
                    } while (matchOffset < newLength);
                }
                char* buf = (char*)*bsString;  // src: GUESS (medium)
                if (buf) {
                    *((unsigned long long*)buf - 1) = strlen(buf);
                }
            }
        }
    }
}

// sub_14156c7a0  name: NiString::Reverse  // src: FO4_PDB (?Reverse@NiString@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.2)
void* NiString::Reverse() {
    SKD_FN(14156c7a0);
    char* buffer;  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (medium)
    unsigned long long count;  // src: GUESS (medium)
    unsigned int hiIndex;  // src: GUESS (medium)
    unsigned char swapByte;  // src: GUESS (medium)
    unsigned int loIndex;  // src: GUESS (medium)

    buffer = (char*)this->handle;
    index = 0;
    result = 0;
    if (this->handle)
        result = *(unsigned long long*)((char*)this->handle - 8);
    if ((unsigned int)result >= 2) {
        if (!buffer)
            goto LABEL_11;
        // Shared buffer: clone it before writing, then release our reference.
        if (*(unsigned long long*)(buffer - 0x10) > 1u) {
            this->handle = ((void* (*)(void* a))NiString_AllocateAndCopyHandle)(this->handle);
            _InterlockedDecrement64((volatile long long*)(buffer - 0x10));
            if (!*(unsigned long long*)(buffer - 0x10))
                crt_NiFree(buffer - 0x18);
        }
        result = (unsigned long long)this->handle;
        if (this->handle)
            count = *(unsigned long long*)((char*)this->handle - 8);
        else {
        LABEL_11:
            count = 0;
        }
        hiIndex = count - 1;
        if ((unsigned int)count != 1) {
            do {
                loIndex = index++;
                swapByte = *((unsigned char*)this->handle + loIndex);
                *((unsigned char*)this->handle + loIndex) = *((unsigned char*)this->handle + hiIndex);
                result = (unsigned long long)this->handle;
                *((unsigned char*)this->handle + hiIndex) = swapByte;
                hiIndex = hiIndex - 1;
            } while (index < hiIndex);
        }
    }
    return (void*)result;
}

// sub_14156ca50  name: NiString::Concatenate  // src: FO4_PDB (?Concatenate@NiString@@QEAAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 3.0)
// Appends a C string to a refcounted BSString-style buffer (refcount at -0x10, length at -0x8).
void NiString::Concatenate(const char* src /* src: GUESS (medium) */) {
    SKD_FN(14156ca50);
    const char** str /* src: GUESS (medium) */ = (const char**)this;
    if (!src)
        return;
    u64 newLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) (ends as the new string length)
    u64 srcLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) (strlen of src, counted from -1)
    do {
        ++srcLen;
    } while (src[srcLen]);
    if ((unsigned int)srcLen) {
        const char* oldBuf = *str;  // src: GUESS (medium) (buffer before growing)
        bool keepRef = false;  // src: GUESS (medium) (true when the old buffer must be released)
        if (src == *str) {
            // Source aliases the destination: hold a reference so the buffer survives the grow.
            if (oldBuf)
                _InterlockedIncrement64((volatile long long*)(oldBuf - 0x10));
            keepRef = true;
        }
        ((void (*)(const char** a1, unsigned int n, bool keep))BSString_Reserve)(str, srcLen, keepRef);
        const char* curBuf = *str;  // src: GUESS (medium) (buffer after reserve)
        unsigned int curOff;  // src: GUESS (medium) (current length, insertion offset)
        if (curBuf) {
            curOff = *(unsigned long long*)(curBuf - 0x8);
        } else {
            curOff = 0;
        }
        strcpy_s((char*)(curBuf + curOff), (unsigned int)(srcLen + 1), src);
        const char* newBuf = *str;  // src: GUESS (medium) (buffer holding the appended text)
        if (newBuf) {
            do {
                ++newLen;
            } while (newBuf[newLen]);
            *(unsigned long long*)(newBuf - 0x8) = newLen;
        }
        if (keepRef && oldBuf) {
            _InterlockedDecrement64((volatile long long*)(oldBuf - 0x10));
            if (*(long long*)(oldBuf - 0x10) == 0)
                crt_NiFree(oldBuf - 0x18);
        }
    }
}

// sub_14156cb40  name: NiString::Concatenate  // src: FO4_PDB (?Concatenate@NiString@@QEAAXD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.1 above the next one)
unsigned long long NiString::Concatenate_14156cb40(char ch /* src: GUESS (high) */) {
    SKD_FN(14156cb40);
    unsigned long long retval;  // src: GUESS (medium)
    unsigned long long oldLength;  // src: GUESS (high)
    unsigned int writeOffset;  // src: GUESS (medium)
    u64 newLength;  // src: GUESS (high)
    ((void (*)(unsigned long long* self, unsigned int n, unsigned int flag))BSString_Reserve)(((unsigned long long*)this), 1u, 0u);
    if (*((unsigned long long*)this))
        oldLength = *(unsigned long long*)(*((unsigned long long*)this) - 8);
    else
        oldLength = 0;
    writeOffset = oldLength;
    *(char*)(*((unsigned long long*)this) + writeOffset) = ch;
    retval = *((unsigned long long*)this);
    *(char*)(*((unsigned long long*)this) + writeOffset + 1) = 0;
    if (*((unsigned long long*)this)) {
        // recompute length by scanning for the terminator
        newLength = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++newLength;
        } while (*(char*)(*((unsigned long long*)this) + newLength));
        *(unsigned long long*)(*((unsigned long long*)this) - 8) = newLength;
        retval = newLength;
    }
    return retval;  // src: GUESS (low)
}

// sub_14156cbb0  name: NiString::ToBool  // src: FO4_PDB (order: between 14156b700 and 14156cc90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 210, here 208)
// sub_14156cbb0: parse a BSString-like value as a boolean ("true"/"false", case-insensitive), skipping leading whitespace.
char NiString::ToBool(char* out /* src: GUESS (medium) */) {
    SKD_FN(14156cbb0);
    NiString* str /* src: GUESS (medium) */ = this;
    char* chars = (char*)str->handle;  // src: GUESS (medium)
    unsigned long long strLength = 0;  // src: GUESS (medium)
    if (str->handle)
        strLength = *(unsigned long long*)(chars - 8);  // length prefix sits 8 bytes before the chars
    char allWhitespace = 1;  // src: GUESS (high)
    unsigned skip = 0;  // src: GUESS (medium)
    if ((unsigned)strLength) {
        char* scan = chars;  // src: GUESS (medium)
        do {
            if (!allWhitespace)
                break;
            if (*scan != 9 && *scan != 0x20)
                allWhitespace = 0;
            ++skip;
            ++scan;
        } while (skip < (unsigned)strLength);
    }
    u64 skipCount = skip;  // src: GUESS (medium)
    u64 textLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    char* trimmed = chars + skipCount;  // src: GUESS (medium)
    do {
        ++textLen;
    } while (trimmed[textLen - 1]);
    if (textLen < 4)
        return 0;
    if (!((int (*)(const char*, const char*, size_t))NiStrnicmp)(trimmed - 1, str_true, 4)) {
        *out = 1;
        return 1;
    }
    int cmpFalse = ((int (*)(const char*, const char*, size_t))NiStrnicmp)(trimmed - 1, str_false, 4);  // src: GUESS (low)
    if (cmpFalse)
        return 0;
    *out = cmpFalse;
    return 1;
}

// sub_14156cd80  name: NiString::ToPoint3  // src: FO4_PDB (order: between 14156cc90 and 14156da90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 691, here 711)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14156cd80: NiString::ToPoint3 parser
bool NiString::ToPoint3(float* outPoint /* src: GUESS (medium) */) {
    SKD_FN(14156cd80);
    void** srcRef /* src: GUESS (medium) */ = (void**)this;
    char delim[8];  // src: GUESS (high)
    strcpy(delim, " \t(,)");
    char* copy = (char*)((void* (*)(void* p /* src: GUESS (low) */))NiString_AllocateAndCopyHandle)(*srcRef);  // src: GUESS (medium)
    Opaque_14156cd80_ctx* ctx;  // src: GUESS (medium)

    NiStr tokenX(strtok_s(copy, delim, (char**)&ctx));  // src: GUESS (medium)
    if (!tokenX.ToFloat(outPoint[0])) {
        if (copy)
            ((void (*)(const char* a /* src: GUESS (low) */))crt_NiFree)(copy - 0x18);
        return false;
    }

    NiStr tokenY(strtok_s(nullptr, delim, (char**)&ctx));  // src: GUESS (medium)
    if (!tokenY.ToFloat(outPoint[1])) {
        if (copy)
            ((void (*)(const char* a /* src: GUESS (low) */))crt_NiFree)(copy - 0x18);
        return false;
    }

    NiStr tokenZ(strtok_s(nullptr, delim, (char**)&ctx));  // src: GUESS (medium)
    if (!tokenZ.ToFloat(outPoint[2])) {
        if (copy)
            ((void (*)(const char* a /* src: GUESS (low) */))crt_NiFree)(copy - 0x18);
        return false;
    }

    if (copy)
        ((void (*)(const char* a /* src: GUESS (low) */))crt_NiFree)(copy - 0x18);
    return true;
}

// sub_14156d8f0  name: NiString::FromFloat  // src: FO4_PDB (order: between 14156d830 and 14156d9e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 191, here 220)
// Formats float via "%f" into stack buffer, heap-copies it into *outStr with length at [-1], then calls sub_14156c2b0.
// static
void** NiString::FromFloat(void* outStr__p, float value /* src: GUESS (medium) */) {
    SKD_FN(14156d8f0);
    Struct_14156d8f0_outStr* outStr /* src: GUESS (medium) */ = (Struct_14156d8f0_outStr*)outStr__p;
    char textBuf[64];  // src: GUESS (high) (stack buffer for the formatted float)
    SafeSprintf(textBuf, 0x32, str_F, (double)value);
    u64 heapLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium) (length of heap copy)
    unsigned long long textLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) (strlen of textBuf)
    do
        ++textLen;
    while (textBuf[textLen]);
    // heap buffer; its length is stored at [-1]
    unsigned long long* heapStr = (unsigned long long*)NiString_Allocate(textLen);  // src: GUESS (medium) (heap buffer)
    if (heapStr) {
        crt_memcpy(heapStr, textBuf, textLen + 1);
        heapStr[-1] = textLen;
        outStr->heapStr = heapStr;
        do
            ++heapLen;
        while (*((char*)heapStr + heapLen));
        heapStr[-1] = heapLen;
    } else {
        outStr->heapStr = nullptr;
    }
    NiString_Replace((void**)outStr, str_Comma, str_Dot);  // src: GUESS (low)
    return (void**)outStr;  // src: GUESS (low)
}

// sub_14156d9e0  name: NiString::FromInt  // src: FO4_PDB (order: between 14156cc90 and 14156da90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 166, here 156)
// static
void** NiString::FromInt(void* out__p, int value /* src: GUESS (medium) */) {
    SKD_FN(14156d9e0);
    Struct_14156d9e0_out* out /* src: GUESS (high) */ = (Struct_14156d9e0_out*)out__p;
    char fmtBuf[0x20];  // src: GUESS (medium) stack buffer for the formatted int
    SafeSprintf(fmtBuf, 0x20, str_D_2, value);
    u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium) strlen of fmtBuf
    do
        ++len;
    while (fmtBuf[len]);
    void** str = (void**)NiString_Allocate(len);  // src: GUESS (medium) heap copy of the string
    if (str) {
        crt_memcpy(str, fmtBuf, len + 1);
        ((unsigned long long*)str)[-1] = len;
        out->handle = str;
        u64 len2 = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium) strlen of the heap copy
        do
            ++len2;
        while (*((char*)str + len2));
        ((unsigned long long*)str)[-1] = len2;
    } else {
        out->handle = 0;
    }
    return (void**)out;  // src: GUESS (low)
}

// sub_14156da90  name: NiString::FromPoint3  // src: FO4_PDB (NiString::FromPoint3, string sim 0.78)
// Formats a float3 as "(%f, %f, %f)" and stores a length-prefixed heap copy into *a1.
// static
void** NiString::FromPoint3(void* outStr__p, const float* vec /* src: GUESS (medium) */) {
    SKD_FN(14156da90);
    Struct_14156da90_outStr* outStr /* src: GUESS (medium) */ = (Struct_14156da90_outStr*)outStr__p;
    char acString[128] /* name src: FO4_PDB */;  // name was: text (GUESS medium) formatted "(x, y, z)" buffer
    double x = vec[0];  // src: GUESS (medium) x component widened for varargs
    double y = vec[1];  // src: GUESS (medium) y component widened for varargs
    double z = vec[2];  // src: GUESS (medium) z component widened for varargs
    SafeSprintf(acString, 0x80, str_FFF, x, y, z);
    u64 len = -1;  // src: GUESS (medium) string length
    do {
        ++len;
    } while (acString[len]);
    void* out = NiString_Allocate(len);  // src: GUESS (medium) allocation with length prefix
    if (out) {
        crt_memcpy(out, acString, len + 1);
        ((unsigned long long*)out)[-1] = len;
        outStr->handle = out;
        u64 copyLen = -1;  // src: GUESS (low) length of copied string
        do {
            ++copyLen;
        } while (((char*)out)[copyLen]);
        ((unsigned long long*)out)[-1] = copyLen;
    } else {
        outStr->handle = 0;
    }
    return (void**)outStr;  // src: GUESS (low)
}

// sub_14156db70  name: NiString::FromRGB  // src: FO4_PDB (NiString::FromRGB, string sim 0.78)
// Formats a #RGB(r, g, b) string from a float[3] into a heap buffer with a length prefix; stores the pointer in *a1.
// static
unsigned long long* NiString::FromRGB(u64* outStr /* src: GUESS (medium) */, const float* rgb /* src: GUESS (high) */) {
    SKD_FN(14156db70);
    char acString[128] /* name src: FO4_PDB */;  // name was: colorText (GUESS medium)
    SafeSprintf(acString, 0x80, str_RGBFFF, (double)rgb[0], (double)rgb[1], (double)rgb[2]);
    u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high)
    do {
        ++len;
    } while (acString[len]);
    char* heap = (char*)NiString_Allocate(len);  // src: GUESS (medium)
    if (heap) {
        crt_memcpy(heap, acString, len + 1);
        // length prefix stored just before the string data
        ((unsigned long long*)heap)[-1] = len;
        *outStr = (unsigned long long)heap;
        u64 heapLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        do {
            ++heapLen;
        } while (heap[heapLen]);
        ((unsigned long long*)heap)[-1] = heapLen;
    } else {
        *outStr = 0;
    }
    return outStr;  // src: GUESS (low)
}

// sub_14156dc50  name: NiString::FromRGBA  // src: FO4_PDB (NiString::FromRGBA, string sim 0.77)
// static
void** NiString::FromRGBA(void* out__p, const float* rgba /* src: GUESS (high) */) {
    SKD_FN(14156dc50);
    Struct_14156dc50_out* out /* src: GUESS (high) */ = (Struct_14156dc50_out*)out__p;
    char acString[160] /* name src: FO4_PDB */;  // name was: text (GUESS medium)
    ((int (*)(char* buf /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...))SafeSprintf)(acString, 0xA0, "#RGBA(%f, %f, %f, %f)", (double)rgba[0], (double)rgba[1], (double)rgba[2], (double)rgba[3]);
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do
        ++len;
    while (acString[len]);
    char* buf = (char*)((void* (*)(long long size /* src: GUESS (medium) */))NiString_Allocate)(len);  // src: GUESS (medium)
    if (buf) {
        memcpy(buf, acString, len + 1);
        ((unsigned long long*)buf)[-1] = len;  // store length in the heap header
        out->buffer = buf;
        u64 finalLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do
            ++finalLen;
        while (buf[finalLen]);
        ((unsigned long long*)buf)[-1] = finalLen;  // refresh the stored length
    } else {
        out->buffer = 0;
    }
    return (void**)out;  // src: GUESS (low)
}

// sub_14156df50  name: NiString::operator=  // src: FO4_PDB (order: between 14156dc50 and 14156e410; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 123, here 110)
// sub_14156df50: release old refcounted string in *a1, assign sub_14156e4f0(*a2), store its length at [p-8].
long long* NiString::sub_14156df50(void* srcArg__p) {
    SKD_FN(14156df50);
    s64* strSlot /* src: GUESS (high) */ = (s64*)this;
    Struct_14156df50_srcArg* srcArg /* src: GUESS (medium) */ = (Struct_14156df50_srcArg*)srcArg__p;
    long long oldStr = *strSlot;  // src: GUESS (high) string data pointer; header is 0x10 bytes before it
    if (oldStr) {
        _InterlockedDecrement64((volatile long long*)(oldStr - 0x10));
        if (!*(long long*)(oldStr - 0x10)) {
            long long oldStrRelease = *strSlot;  // src: GUESS (medium) re-read before freeing
            if (oldStrRelease)
                crt_NiFree((char*)(oldStrRelease - 0x18));
        }
        *strSlot = 0;
    }
    char* newStr = ((char* (*)(void* a))NiString_AllocateAndCopy)(srcArg->handle);  // src: GUESS (medium) new string from source
    *strSlot = (long long)newStr;
    if (newStr) {
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) strlen loop starting at -1
        do
            ++len;
        while (newStr[len]);
        *(unsigned long long*)(newStr - 8) = len;  // length stored in header before string data
    }
    return strSlot;  // src: GUESS (low)
}

// sub_14156dfd0  name: NiString::operator=  // src: FO4_PDB (order: between 14156dc50 and 14156e410; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 157, here 155)
long long* NiString::sub_14156dfd0(char ch /* src: GUESS (high) */) {
    SKD_FN(14156dfd0);
    s64* strSlot /* src: GUESS (high) */ = (s64*)this;
    long long oldData = *strSlot;  // src: GUESS (medium) (current string data pointer)
    if (oldData) {
        // Drop our reference; free the buffer when the count reaches zero.
        _InterlockedDecrement64((volatile long long*)(oldData - 0x10));
        if (!*(long long*)(oldData - 0x10)) {
            long long oldDataFree = *strSlot;  // src: GUESS (low) (reloaded before free)
            if (oldDataFree)
                ((void (*)(const char* block /* src: GUESS (low) */))crt_NiFree)((char*)(oldDataFree - 0x18));
        }
        *strSlot = 0;
    }
    // Allocate a new 0x20-byte block: header with refcount 1 and zero length field.
    long long* newBlock = ((AllocFn)crt_NiMalloc)(0x20);  // src: GUESS (medium) (allocated block)
    *(long long*)newBlock = 0x20;
    ((long long*)newBlock)[1] = 1;
    ((long long*)newBlock)[2] = 0;
    newBlock += 3;
    *strSlot = (long long)newBlock;
    *(char*)newBlock = ch;
    *(char*)(*strSlot + 1) = 0;
    long long newStr = *strSlot;  // src: GUESS (medium) (new string data pointer)
    if (newStr) {
        u64 strLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) (strlen counter)
        do
            ++strLen;
        while (*(char*)(newStr + strLen));
        *(long long*)(newStr - 8) = strLen;
    }
    return strSlot;  // src: GUESS (low)
}

// sub_14156e410  name: NiString::MakeExternalCopy  // src: FO4_PDB (NiString::MakeExternalCopy, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.888), agrees with candidate rank 1)
// Allocates strlen-prefix+1 bytes via sub_140eac790, strcpy_s copies *a1 into it, returns the buffer.
char* NiString::MakeExternalCopy() {
    SKD_FN(14156e410);
    const char** srcSlot /* src: GUESS (medium) */ = (const char**)this;
    const char* lengthField = *srcSlot;  // src: GUESS (low) reused as length field
    if (lengthField)
        lengthField = ((const char**)lengthField)[-1];
    unsigned int allocSize = (unsigned int)(uintptr_t)lengthField + 1;  // src: GUESS (medium) length + terminator
    long long allocSize64 = allocSize;  // src: GUESS (medium)
    char* buffer = (char*)crt_NiMalloc(allocSize64);  // src: GUESS (medium)
    ((int (*)(char* dst, size_t n, const char* src))strcpy_s)(buffer, allocSize, *srcSlot);
    return buffer;  // src: GUESS (low)
}

// sub_14156e470  name: NiString::Allocate  // src: FO4_PDB (order: between 14156e410 and 14156e5e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 134, here 121)
// static
void* NiString::Allocate(s64 requestSize /* src: GUESS (medium) */) {
    SKD_FN(14156e470);
    unsigned int requested = requestSize ? (unsigned int)requestSize : 1u;  // src: GUESS (medium)
    unsigned int adjusted = requested + 0x19;  // src: GUESS (medium) (payload plus header and padding)
    unsigned int bucket;  // src: GUESS (medium)
    if (adjusted < 0x20)
        bucket = 0x20;
    else if (adjusted < 0x40)
        bucket = 0x40;  // src: GUESS (low)
    else if (adjusted < 0x80)
        bucket = 0x80;  // src: GUESS (low)
    else if (adjusted < 0xff)
        bucket = 0xff;  // src: GUESS (low)
    else if (adjusted < 0x200)
        bucket = 0x200;  // src: GUESS (low)
    else if (adjusted < 0x400)
        bucket = 0x400;  // src: GUESS (low)
    else
        bucket = adjusted + 1;  // src: GUESS (low)
    u64 bucketSize = bucket;  // src: GUESS (medium)
    Struct_14156e470_block* block = (Struct_14156e470_block*)crt_NiMalloc(bucket);  // src: GUESS (medium)
    block->bucketSize = bucketSize;  // size header
    block->refCount = 1;  // header word, meaning not known
    block->unk10 = 0;  // header word, cleared
    return (unsigned long long*)block + 3;  // payload starts after the 0x18-byte header
}

// sub_14156e4f0  name: NiString::AllocateAndCopy  // src: FO4_PDB (order: between 14156e410 and 14156e5e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 119, here 113)
// static
void* NiString::AllocateAndCopy(const char* src /* src: GUESS (high) */) {
    SKD_FN(14156e4f0);
    if (!src)
        return 0;
    s64 len = -1;  // src: GUESS (high) (string length, starts at -1 for do-while)
    do {
        ++len;
    } while (src[len]);
    char* copy = (char*)NiString_Allocate(len);  // src: GUESS (medium) (allocated buffer)
    if (!copy)
        return 0;
    crt_memcpy(copy, src, len + 1);  // copies including terminator (src: GUESS (low))
    *(long long*)(copy - 8) = len;  // length stored in the 8 bytes before the buffer
    return copy;  // src: GUESS (low)
}

// sub_14156e570  name: NiString::AllocateAndCopyHandle  // src: FO4_PDB (order: between 14156e410 and 14156e5e0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 105, here 101)
// Clones a length-prefixed record: allocates a new header+payload block, copies header fields and payload, returns payload pointer.
// static
void* NiString::AllocateAndCopyHandle(void* payload__p) {
    SKD_FN(14156e570);
    Opaque_14156e570_payload* payload /* src: GUESS (high) */ = (Opaque_14156e570_payload*)payload__p;
    if (!payload)
        return 0;
    long long headerTag = *(long long*)((char*)payload - 0x18);  // src: GUESS (low)
    long long payloadLen = *(long long*)((char*)payload - 0x8);  // src: GUESS (medium)
    Struct_14156e570_block* block = (Struct_14156e570_block*)crt_NiMalloc(headerTag);  // src: GUESS (medium) // allocator, likely NotifyGlobalDispatcherWithId
    block->headerTag = headerTag;
    char* newPayload = (char*)&block->chars;  // src: GUESS (medium)
    block->refCount = 1;
    block->payloadLength = payloadLen;
    crt_memcpy(newPayload, payload, payloadLen + 1);  // src: GUESS (low)
    return newPayload;  // src: GUESS (low)
}

// sub_14156e5e0  name: NiString::Deallocate  // src: FO4_PDB (NiString::Deallocate, exact hash of the masked bytes, unique on both sides)
// sub_14156e5e0: if (*slot) { sub_140eaca30(*slot - 0x18); *slot = 0; }
// static
void NiString::Deallocate(void* kHandle__p) {
    SKD_FN(14156e5e0);
    Struct_14156e5e0_kHandle* kHandle /* name src: FO4_PDB */ = (Struct_14156e5e0_kHandle*)kHandle__p;
    char* obj = (char*)kHandle->handle;  // src: GUESS (medium)
    if (obj) {
        ((void (*)(const char* obj /* src: GUESS (low) */))crt_NiFree)(obj - 0x18);  // object header sits 0x18 bytes before the pointer
        kHandle->handle = 0;
    }
}

// sub_14156e630  name: NiString::DecRefCount  // src: FO4_PDB (NiString::DecRefCount, Diaphora partial match (Local affinity, ratio 0.939), agrees with candidate rank 1)
// static
void NiString::DecRefCount(void* slot__p) {
    SKD_FN(14156e630);
    Struct_14156e630_slot* slot /* src: GUESS (high) */ = (Struct_14156e630_slot*)slot__p;
    char* payload = (char*)slot->reread;  // src: GUESS (medium)
    if (payload) {
        _InterlockedDecrement64((volatile long long*)(payload - 0x10));
        if (*(long long*)(payload - 0x10) == 0) {
            char* reread = (char*)slot->reread;  // src: GUESS (low)
            if (reread)
                crt_NiFree(reread - 0x18);
        }
        slot->reread = 0;
    }
}

// sub_14156e7d0  name: NiString::Resize  // src: FO4_PDB (?Resize@NiString@@IEAA_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 5.3)
// BSString-style grow/copy-and-replace: reallocates *dst to fit len+addLen chars, copies, releases old ref, returns 1 (0 if no growth needed).
// Buffer header layout (relative to data pointer): length at -0x8, refcount at -0x10, allocation size at -0x18.
char NiString::Resize(int addLen /* src: GUESS (medium) */) {
    SKD_FN(14156e7d0);
    NiString* dst /* src: GUESS (medium) */ = this;
    unsigned int copiedLen = 0;  // src: GUESS (medium)
    char* oldData = (char*)dst->handle;  // src: GUESS (medium)
    unsigned long long oldLen = 0;  // src: GUESS (medium)
    if (oldData)
        oldLen = *(unsigned long long*)(oldData - 0x8);
    unsigned int newLen = (unsigned int)oldLen + (unsigned int)addLen;  // src: GUESS (medium)
    unsigned long long capacity;  // src: GUESS (medium)
    if (oldData)
        capacity = *(unsigned long long*)(oldData - 0x18) - 0x18;
    else
        capacity = 0;
    if ((unsigned long long)newLen + 1 <= capacity)
        return 0;
    char* newData = (char*)NiString_Allocate(newLen);  // src: GUESS (medium)
    char* curData = (char*)dst->handle;  // src: GUESS (medium)
    unsigned long long curLen;  // src: GUESS (medium)
    if (curData) {
        curLen = *(unsigned long long*)(curData - 0x8);
        copiedLen = curLen;
    } else {
        curLen = 0;
    }
    crt_memcpy(newData, curData, (unsigned int)curLen);
    newData[copiedLen] = 0;
    char* staleData = (char*)dst->handle;  // src: GUESS (medium)
    if (staleData) {
        // Drop our reference to the old buffer; free it when the count hits zero.
        _InterlockedDecrement64((volatile __int64*)(staleData - 0x10));
        if (*(volatile __int64*)(staleData - 0x10) == 0) {
            if (dst->handle)
                crt_NiFree((char*)dst->handle - 0x18);
        }
    }
    dst->handle = newData;
    if (newData) {
        // Recompute the length from the new buffer's terminator.
        unsigned long long strLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do
            ++strLen;
        while (newData[strLen]);
        *(unsigned long long*)(newData - 0x8) = strLen;
    }
    return 1;
}

// sub_14156e8b0  name: NiString::SetBuffer  // src: FO4_PDB (?SetBuffer@NiString@@IEAAXAEAPEAD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.2 above the next one)
// sub_14156e8b0: refcounted pointer copy-assign (*a1 = *a2 with release/addref, returns *a2)
long long NiString::SetBuffer(void* src__p) {
    SKD_FN(14156e8b0);
    NiString* dst /* src: GUESS (medium) */ = this;
    NiString* src /* src: GUESS (medium) */ = (NiString*)src__p;
    char* srcPtr = (char*)src->handle;  // src: GUESS (medium) pointer value being copied
    char* oldPtr = (char*)dst->handle;  // refcounted object currently held by *dst
    if ((char*)src->handle != (char*)dst->handle) {
        if (oldPtr) {
            // Release the old object; its refcount lives 0x10 bytes before the pointer.
            _InterlockedDecrement64((volatile long long*)(oldPtr - 0x10));
            if (!*(long long*)(oldPtr - 0x10)) {
                char* freed = (char*)dst->handle;  // src: GUESS (low) re-read before destroying
                if (freed)
                    crt_NiFree(freed - 0x18);
            }
            dst->handle = 0;
            srcPtr = (char*)src->handle;
        }
        if (srcPtr) {
            _InterlockedIncrement64((volatile long long*)(srcPtr - 0x10));
            srcPtr = (char*)src->handle;
        }
        dst->handle = srcPtr;
    }
    return (long long)srcPtr;  // src: GUESS (low)
}

// sub_14156eb10  name: NiString::vformat  // src: FO4_PDB (?vformat@NiString@@IEAAPEADPEBDPEAD@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 10.7)
// Refcounted string vsnprintf formatter
char* NiString::vformat(const char* format /* src: GUESS (medium) */, void* args__p) {
    SKD_FN(14156eb10);
    NiString* strRef /* src: GUESS (medium) */ = this;
    Opaque_14156eb10_args* args /* src: GUESS (medium) */ = (Opaque_14156eb10_args*)args__p;
    char* buf = (char*)strRef->handle;  // src: GUESS (medium)
    size_t capacity;  // src: GUESS (medium)
    if (buf) {
        // capacity is stored in the header 24 bytes before the character data
        capacity = *(uint64_t*)(buf - 24) - 24;
        if (capacity != 0) {
            crt_vsnprintf_s_6f900(buf, capacity, capacity - 1, format, args);
        }
    } else {
        capacity = 0;
    }

    int written = -1;  // src: GUESS (medium)
    for (;;) {
        if (written >= 0) {
            if (!buf)
                goto ALLOC;
            if ((uint64_t)(unsigned int)written != capacity - 1)
                break;
        }
        if (buf) {
            ((void (*)(const char* header /* src: GUESS (medium) */))crt_NiFree)(buf - 24);
        }
    ALLOC:
        // grow capacity (doubling, minimum 1) and round to a size bucket
        u64 doubled = capacity * 2;  // src: GUESS (medium)
        if (doubled == 0)
            doubled = 1;
        unsigned int required = (unsigned int)doubled + 25;  // src: GUESS (medium)
        unsigned int allocSize;  // src: GUESS (medium)
        if (required < 0x20)
            allocSize = 0x20;
        else if (required < 0x40)
            allocSize = 0x40;
        else if (required < 0x80)
            allocSize = 0x80;
        else if (required < 0xFF)
            allocSize = 0xFF;
        else if (required < 0x200)
            allocSize = 0x200;
        else if (required < 0x400)
            allocSize = 0x400;
        else
            allocSize = required + 1;

        Struct_14156eb10_header* header = (Struct_14156eb10_header*)crt_NiMalloc(allocSize);  // src: GUESS (medium)
        capacity = 0;
        buf = (char*)((uint64_t*)header + 3);
        header->allocSize = allocSize;
        header->refCount = 1;
        header->unk10 = 0;
        if (buf != nullptr)
            capacity = (uint64_t)allocSize - 24;

        u64* opts = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
        int vsnResult = __stdio_common_vsnprintf_s(*opts, buf, capacity, capacity - 1, format, nullptr, args);  // src: GUESS (medium)
        written = (vsnResult < 0) ? -1 : vsnResult;
    }

    ptrdiff_t length = written;  // src: GUESS (medium)
    buf[length] = 0;
    *(int64_t*)(buf - 8) = length;
    return buf;
}

// sub_14156be60  name: NiString::FindReverse  // src: FO4_PDB (order: between 14156b700 and 14156cc90; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 82, here 61)
long long NiString::FindReverse(char searchChar /* src: GUESS (medium) */) {
    SKD_FN(14156be60);
    const char** textPtr /* src: GUESS (medium) */ = (const char**)this;
    const char* text = *textPtr;  // src: GUESS (high)
    if (!text)
        return 0xFFFFFFFFLL;
    Struct_1401f2c80* found = (Struct_1401f2c80*)crt_strrchr_a97fe(text, searchChar);  // src: GUESS (high)
    if (!found)
        return 0xFFFFFFFFLL;
    // A zero search character is treated as not found.
    if (!searchChar)
        return 0xFFFFFFFFLL;
    unsigned int offset = (unsigned int)(uintptr_t)found - *(unsigned int*)textPtr;  // src: GUESS (medium)
    if ((int)offset < 0)
        return 0xFFFFFFFFLL;
    return offset;
}

// sub_14156beb0  name: NiString::FindOneOf  // src: FO4_PDB (order: between 14156be60 and 14156c160; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 74, here 59)
// Search string a2 for any char of set from *(a1)+a3 via strpbrk; return offset relative to *(int*)a1, or -1 on failure.
__int64 NiString::FindOneOf(const char* charSet /* src: GUESS (medium) */, unsigned int startOffset /* src: GUESS (medium) */) {
    SKD_FN(14156beb0);
    void* str /* src: GUESS (low) */ = (void*)this;
    if (!charSet)
        return 0xFFFFFFFFLL;
    if (!*charSet)
        return 0xFFFFFFFFLL;
    char* base = *(char**)str;  // src: GUESS (medium)
    if (!base)
        return 0xFFFFFFFFLL;
    Opaque_14156beb0_r* r = (Opaque_14156beb0_r*)strpbrk(base + startOffset, charSet);  // src: GUESS (medium)
    if (!r)
        return 0xFFFFFFFFLL;
    unsigned int d = (unsigned int)(uintptr_t)r - *(unsigned int*)str;  // src: GUESS (low)
    if ((int)d < 0)
        return 0xFFFFFFFFLL;
    return d;
}

// sub_14156c160  name: NiString::Right  // src: FO4_PDB (order: between 14156b700 and 14156cc90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 297, here 318)
// sub_14156c160: NiString::Right substring extraction
char** NiString::Right(char** outPtr /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(14156c160);
    const char** srcPtr /* src: GUESS (medium) */ = (const char**)this;
    const char* text = *srcPtr;  // src: GUESS (medium)
    unsigned int endIdx = NiStr_14156c160::Length(text);  // src: GUESS (medium)
    int excess = (int)endIdx - (int)count;  // src: GUESS (medium)
    unsigned int beginIdx = 0;  // src: GUESS (medium)
    if (excess > 0)
        beginIdx = excess;

    if (endIdx > NiStr_14156c160::Length(text))
        endIdx = NiStr_14156c160::Length(text);

    // Empty or out-of-range substring: return a null string.
    if (beginIdx >= endIdx || beginIdx >= NiStr_14156c160::Length(text) || endIdx > NiStr_14156c160::Length(text)) {
        *outPtr = nullptr;
        return outPtr;  // src: GUESS (low)
    }

    unsigned int copyLen = endIdx - beginIdx;  // src: GUESS (high)
    size_t rlen = copyLen;  // src: GUESS (medium)
    NiStr_14156c160 tmp;  // src: GUESS (medium)
    char* newBuf = (char*)((void* (*)(long long allocSize /* src: GUESS (medium) */))NiString_Allocate)(copyLen + 2);  // src: GUESS (medium)
    tmp.m_kHandle = newBuf;
    newBuf[0] = 0;
    NiStr_14156c160::UpdateLen(newBuf);

    // Capacity is stored in the header; subtract the header size.
    size_t bufSize = *((uint64_t*)newBuf - 3) - 0x19;  // src: GUESS (medium)
    strncpy_s(newBuf, bufSize, *srcPtr + beginIdx, rlen);
    newBuf[rlen] = 0;
    NiStr_14156c160::UpdateLen(newBuf);

    *outPtr = newBuf;
    _InterlockedIncrement64((volatile long long*)newBuf - 2);
    return outPtr;  // src: GUESS (low)
}

// sub_14156e0a0  name: NiString::operator+=  // src: FO4_PDB (order: between 14156dc50 and 14156e410; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 23, here 23)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14156e0a0: calls sub_14156cb40(stringRef, appendChar) and returns stringRef.
unsigned long long* NiString::sub_14156e0a0(char appendChar /* src: GUESS (medium) */) {
    SKD_FN(14156e0a0);
    unsigned long long* stringRef = (unsigned long long*)this;
    NiString_Concatenate_6cb40(stringRef, appendChar);
    return stringRef;
}

// sub_14156e950  name: NiString::CopyOnWrite  // src: FO4_PDB (order: between 14156e630 and 14156f970; same size, bytes alike, no other candidate close; FO4 size 80, here 80)
void NiString::CopyOnWrite(char force /* src: GUESS (medium) */) {
    SKD_FN(14156e950);
    Struct_14156e950_slot* slot /* src: GUESS (medium) */ = (Struct_14156e950_slot*)this;
    char* obj = (char*)slot->handle;  // src: GUESS (medium)
    if ((obj && *(unsigned long long*)(obj - 0x10) > 1) || force) {
        slot->handle = ((void* (*)(void* a))NiString_AllocateAndCopyHandle)(obj);
        if (obj) {
            _InterlockedDecrement64((volatile long long*)(obj - 0x10));
            if (*(long long*)(obj - 0x10) == 0)
                crt_NiFree(obj - 0x18);
        }
    }
}
