// FutBinaryFileC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FutBinaryFileC.h
#include <intrin.h>
#include "record_of.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/FutBinaryFileC.h"
#include "types/Struct_14159ff60.h"
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_1415a0260.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" char vtbl_1418bde90[];
extern "C" void FutBinaryFileC_close(FutBinaryFileC* self);
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);
// 1415a743c
namespace {
struct Str {
  char* buf;
  char pad[8];
  unsigned long long size;
  unsigned long long cap;
};
static __forceinline void Tidy(char* s, int bufoff, int sizeoff, int capoff) {
  unsigned long long cap = F_(unsigned long long, s, capoff);
  if (cap > 0xf) {
    unsigned long long n = cap + 1;
    char* p = F_(char*, s, bufoff);
    char* q = p;
    if (n >= 0x1000) {
      n = cap + 0x28;
      q = (char*)((const LargeBlockHeader*)p)[-1].allocation;
      if ((unsigned long long)(p - q) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(q, n);
  }
  F_(unsigned long long, s, sizeoff) = 0;
  F_(unsigned long long, s, capoff) = 0xf;
  F_(char, s, bufoff) = 0;
}
}
namespace {
// Struct_14159fbf0_a_fileId: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14159fbf0_a_fileId {
    unsigned char _pad_0[0x10];
    long long length;                    // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159fbf0_a_fileId) == 0x20, "Struct_14159fbf0_a_fileId layout");
}
namespace {
// Struct_14159fbf0_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159fbf0_s2 {
    char* tailPtr;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159fbf0_s2) == 0x20, "Struct_14159fbf0_s2 layout");
}
extern "C" long long* std_string_assign_0d1b0(void* dst, const void* p, unsigned long long n);
extern "C" void EmptyFunction_a6bb0(const void* file, int line);
#define EH(x) try { x; } catch (...) { throw; }
namespace {
// Struct_14159fcb0_strBuf_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14159fcb0_strBuf_2 {
    unsigned char _pad_0[0x5];
    char versionChar;                         // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159fcb0_strBuf_2) == 0x6, "Struct_14159fcb0_strBuf_2 layout");
}
namespace {
// Struct_14159fcb0_strBuf_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14159fcb0_strBuf::unk00; class not known)
struct Struct_14159fcb0_strBuf_unk00 {
    unsigned char _pad_0[0x5];
    char unk05;                         // 05
};
static_assert(sizeof(Struct_14159fcb0_strBuf_unk00) == 0x6, "Struct_14159fcb0_strBuf_unk00 layout");
}
namespace {
// Struct_14159fcb0_strBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159fcb0_strBuf {
    Struct_14159fcb0_strBuf_unk00* heapChars; // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159fcb0_strBuf) == 0x20, "Struct_14159fcb0_strBuf layout");
}
namespace {
// Struct_14159fcb0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159fcb0_other {
    unsigned long long heapChars;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159fcb0_other) == 0x20, "Struct_14159fcb0_other layout");
}
extern "C" char DAT_141b532a0[];
// Opaque_14159ff60_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ff60_s;
namespace {
// Struct_14159ff60_name: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159ff60_name {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14159ff60_name) == 0x20, "Struct_14159ff60_name layout");
}
namespace {
// Struct_14159ff60_tag: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159ff60_tag {
    void* heapChars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long tagLength;                    // 10  src: GUESS (low)
    long long capacity;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14159ff60_tag) == 0x20, "Struct_14159ff60_tag layout");
}
extern "C" unsigned long long* std_string_ctor_0cbc0(unsigned long long* self, unsigned long long* other);
extern "C" void futSetLastError(int code, void* msg);
extern "C" __declspec(noreturn) void std_vector_Xlength_27990(void);
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);
extern "C" void* fopen(const char* name, const char* mode);
namespace {
inline void Deallocate(char* p, unsigned long long size)
{
    char* raw = p;
    if (size >= 0x1000) {
        size += 0x27;
        raw = *(char**)(p - 8);
        if ((unsigned long long)(p - raw) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(raw, size);
}
}
// Opaque_14159f770_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA4;
// Opaque_14159f770_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA3;
namespace {
// Struct_1415a0260_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415a0260_path {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1415a0260_path) == 0x20, "Struct_1415a0260_path layout");
}
// Opaque_1415a0890_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a0890_arg3;
// Opaque_1415a0890_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a0890_arg4;
// Opaque_1415a0890_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a0890_buf;
extern "C" __declspec(dllimport) size_t fread(void* buf, size_t size, size_t count, void* file);
extern "C" void FutBinaryFileC_dtor(FutBinaryFileC* self);

// sub_140427820  name: FutBinaryFileC::~FutBinaryFileC  // src: FO4_PDB (order: between 1404277e0 and 1404278f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 193, here 206)
// sub_140427820 -- FutBinaryFileC destructor: set vtable, run base teardown, then destroy two std::string members
// (+0x28 and +0x8: SSO buffer 16, size, capacity) with MSVC big-block-aware deallocate.
void FutBinaryFileC::Destruct_140427820() {
    SKD_FN(140427820);
  // vtable is stored at offset 0 before the base teardown runs
  (*(void**)(this)) = vtbl_1418bde90;
  FutBinaryFileC_close(this);
  Tidy((char*)this, 0x28, 0x38, 0x40);
  Tidy((char*)this, 0x8, 0x18, 0x20);
}

// sub_1404279b0  name: FutBinaryFileC::valid  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of FutBinaryFileC; the LE vtable of the class has the same number of slots and this function there)
bool FutBinaryFileC::valid() {
    SKD_FN(1404279b0);
    return this->fptr != nullptr;
}

// sub_14159fbf0  name: FutBinaryFileC::FutBinaryFileC  // src: FO4_PDB (FutBinaryFileC::FutBinaryFileC, Diaphora partial match (Local affinity, ratio 0.737), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14159fbf0 -- FutBinaryFileC ctor: two std::string-like members (+8, +0x28), copy 2nd from `src`, assert length 8
FutBinaryFileC* FutBinaryFileC::Construct_14159fbf0(char* a_fileId /* name src: FO4_PDB */) {
    SKD_FN(14159fbf0);
  (*(void**)(this)) = vtbl_1418bde90;
  this->unk18 = 0;
  this->fileNameCapacity = 0xF;
  this->fname = 0;
  Struct_14159fbf0_s2* fileIdStr = (Struct_14159fbf0_s2*)&this->fileId;  // src: GUESS (medium) second string member at +0x28
  fileIdStr->length = 0;
  fileIdStr->capacity = 0xF;
  *(char*)fileIdStr = 0;
  if ((char*)fileIdStr != a_fileId) {
    char* p = a_fileId;  // src: GUESS (medium) source data pointer, inline if short
    if (0xF < ((Struct_14159fbf0_a_fileId*)a_fileId)->capacity) p = *(char**)a_fileId;
    EH(std_string_assign_0d1b0(fileIdStr, p, ((Struct_14159fbf0_a_fileId*)a_fileId)->length));
  }
  if (fileIdStr->length != 8)
    EH(EmptyFunction_a6bb0("e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\facegen\\binaryfile.cpp", 0x1E));
  this->fptr = 0;
  char* tailPtr = (char*)fileIdStr;  // src: GUESS (medium) data pointer of the +0x28 string, inline if short
  if (0xF < (unsigned long long)fileIdStr->capacity) tailPtr = fileIdStr->tailPtr;
  tailPtr[5] = 0x30;
  return this;
}

// sub_14159fcb0  name: FutBinaryFileC::changeFileId  // src: LE_MAP (?changeFileId@FutBinaryFileC@@QAEXABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14159fcb0: FaceGen binaryfile check/assign helper (size-8 check, optional copy into a1+0x28, set byte +5 = '0').
long long* FutBinaryFileC::changeFileId(void* other__p) {
    SKD_FN(14159fcb0);
    Struct_14159fcb0_other* other /* src: GUESS (low) */ = (Struct_14159fcb0_other*)other__p;
    long long* result = 0;  // src: GUESS (medium) return value, null unless the copy path runs
    if (other->length != 8)
        EmptyFunction_a6bb0(str_EBuildagentWorkF683c548f9575350Scripts_copy5, 0x2c);
    if (this->fptr)
        EmptyFunction_a6bb0(str_EBuildagentWorkF683c548f9575350Scripts_copy5, 0x2d);
    Struct_14159fcb0_strBuf* strBuf = (Struct_14159fcb0_strBuf*)&this->fileId;  // src: GUESS (medium) inline string member at +0x28 (within padding)
    if ((unsigned long long*)strBuf != (unsigned long long*)other) {
        const void* src = other;  // src: GUESS (medium) source pointer, the inline buffer if the string is long
        if (other->capacity >= 0x10u)
            src = (const void*)other->heapChars;
        result = std_string_assign_0d1b0(strBuf, src, other->length);
    }
    if (strBuf->capacity < 0x10u) {
        ((Struct_14159fcb0_strBuf_2*)strBuf)->versionChar = 0x30;
    } else {
        result = (long long*)strBuf->heapChars;
        strBuf->heapChars->unk05 = 0x30;
    }
    return result;
}

// sub_14159ff60  name: FutBinaryFileC::openForRead  // src: LE_MAP (?openForRead@FutBinaryFileC@@UAE_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched by vtable slot 0x1 of FutBinaryFileC)
// Returns true and stores the file name (+0x8) when the tag matches (error 2 otherwise) and the file's version
// character is not above '0' unless it equals ours (error 4); error 4 also when the file cannot be opened.
// Two std::vector<char> temporaries (the read buffer and its copy) are written out by hand; their unwind
// cleanup (retail has 2 EH states) is not reproduced.
// self stays typed as long long*: the code reads +0x38 as 64 bits, which the header types as uint32_t.
bool FutBinaryFileC::openForRead(Struct_14159ff60* a_fname /* name src: FO4_PDB */) {
    SKD_FN(14159ff60);
    ((void (*)(void*))(*(const FutBinaryFileC_vtbl**)(this))->close)(this);

    const char* path = (const char*)a_fname;                       // src: GUESS (high)
    if (a_fname->unk18 >= 0x10) path = (const char*)a_fname->unk00;
    void* f = fopen(path, "rb");
    this->fptr = f;
    if (!f) {
        unsigned long long tmp[4];                              // src: GUESS (medium)
        futSetLastError(4, std_string_ctor_0cbc0(tmp, (unsigned long long*)a_fname));
        return false;
    }

    // std::vector<char> buf(tag.size() + 1)
    unsigned long long n = (unsigned long long)((long long*)this)[7] + 1;     // src: GUESS (medium)
    char* bufEnd = nullptr;                                     // src: GUESS (medium)
    char* buf;                                                  // src: GUESS (medium)
    char* bufLast;                                              // src: GUESS (medium)
    if (n == 0) {
        buf = nullptr;
        bufLast = nullptr;
    } else {
        if (n > 0x7fffffffffffffffull) std_vector_Xlength_27990();
        buf = (char*)MemoryManager_AllocAligned_0ec50(n);
        bufEnd = buf + n;
        bufLast = bufEnd;
        memset(buf, 0, n);
    }

    bool ok;                                                    // src: GUESS (medium)
    if (!((bool (*)(void*, char*, unsigned, int))(*(const FutBinaryFileC_vtbl**)(this))->readHeader)(this, buf, ((long long*)this)[7], 1)) {
        ok = false;
    } else {
        // std::vector<char> copy(buf)
        unsigned long long cn = bufLast - buf;  // src: GUESS (medium)
        char* copy;                                             // src: GUESS (medium)
        char* copyEnd = nullptr;                                // src: GUESS (medium)
        if (cn == 0) {
            copy = nullptr;
        } else {
            if (cn > 0x7fffffffffffffffull) std_vector_Xlength_27990();
            copy = (char*)MemoryManager_AllocAligned_0ec50(cn);
            copyEnd = copy + cn;
            memmove(copy, buf, cn);
        }

        Struct_14159ff60_tag* tag = (Struct_14159ff60_tag*)((long long*)this + 5);                              // std::string at +0x28
        char* tagData = (char*)tag;                             // src: GUESS (medium)
        if ((unsigned long long)tag->capacity >= 0x10) tagData = (char*)tag->heapChars;
        copy[5] = tagData[5];
        u64 len = -1;        // src: GUESS (medium)
        do {
            ++len;
        } while (copy[len] != 0);

        const char* cmp = (const char*)tag;                     // src: GUESS (medium)
        if ((unsigned long long)tag->capacity >= 0x10) cmp = (const char*)tag->heapChars;
        unsigned long long tagLen = tag->tagLength; // src: GUESS (medium)
        int err = 0;                                            // src: GUESS (medium)
        if (tagLen == len && memcmp(cmp, copy, tagLen) == 0) {
            signed char ver = buf[5];              // src: GUESS (medium)
            unsigned long long cap = tag->capacity;  // src: GUESS (medium)
            bool accept = true;                                 // src: GUESS (medium)
            if (ver > 0x30) {
                const char* cur = (const char*)tag;             // src: GUESS (medium)
                if (cap >= 0x10) cur = (const char*)tag->heapChars;
                if (cur[5] != ver) accept = false;
            }
            if (accept) {
                char* dst = (char*)tag;                         // src: GUESS (medium)
                if (cap >= 0x10) dst = (char*)tag->heapChars;
                dst[5] = ver;
                if ((unsigned long long*)((long long*)this + 1) != (unsigned long long*)a_fname) {
                    const void* src = a_fname;                     // src: GUESS (medium)
                    if (a_fname->unk18 >= 0x10) src = a_fname->unk00;
                    ((long long* (*)(long long* self, const void* src, unsigned long long n))std_string_assign_0d1b0)((long long*)this + 1, src, a_fname->unk10);
                }
                ok = true;
            } else {
                err = 4;
            }
        } else {
            err = 2;
        }
        if (err != 0) {
            unsigned long long tmp[4];                          // src: GUESS (medium)
            Opaque_14159ff60_s* s = (Opaque_14159ff60_s*)std_string_ctor_0cbc0(tmp, (unsigned long long*)a_fname);   // src: GUESS (medium)
            futSetLastError(err, s);
            ((void (*)(void*))(*(const FutBinaryFileC_vtbl**)(this))->close)(this);
            ok = false;
        }
        Deallocate(copy, copyEnd - copy);
    }

    if (buf) Deallocate(buf, bufEnd - buf);
    return ok;
}

// sub_1415a0260  name: FutBinaryFileC::openForOverwrite  // src: LE_MAP (?openForOverwrite@FutBinaryFileC@@UAE_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched by vtable slot 0x2 of FutBinaryFileC +1 more)
// sub_1415a0260: open file (a2 string) for "wb", write buffer via vtbl+0x28, copy name into a1+8 on success; error log on failure.
char FutBinaryFileC::openForOverwrite(Struct_1415a0260* a_fname /* name src: FO4_PDB */) {
    SKD_FN(1415a0260);
    FutBinaryFileC* self = this;  // src: GUESS (high) (object the function works on)
    ((void (*)(void*))(*(const FutBinaryFileC_vtbl**)(self))->close)(this);
    const char* pathStr = (const char*)a_fname;  // src: GUESS (medium) (inline buffer vs heap pointer)
    if (a_fname->capacity >= 0x10)
        pathStr = (const char*)a_fname->unk00;
    void* file = fopen(pathStr, "wb");  // src: GUESS (high) (fopen result)
    self->fptr = file;
    if (file) {
        char* data = (char*)&this->fileId;  // src: GUESS (medium) (buffer, inline or heap)
        if ((unsigned long long)self->fileIdCapacity >= 0x10)
            data = *(char**)data;
        unsigned int size = *(uint32_t*)&self->fileIdLength;  // src: GUESS (medium) (byte count written)
        if (((char (*)(void*, void*, unsigned int, int))(*(const FutBinaryFileC_vtbl**)(self))->writeHeader)(this, data, size, 1)) {
            if ((long long*)&this->fname != (long long*)a_fname) {
                const void* src = a_fname;  // src: GUESS (medium) (source string data for assign)
                if (a_fname->capacity >= 0x10)
                    src = a_fname->unk00;
                std_string_assign_0d1b0(&this->fname, src, a_fname->unk10);
            }
            return 1;
        } else {
            unsigned long long errBuf[5];  // src: GUESS (low) (scratch for error string)
            unsigned long long* msg = ((unsigned long long* (*)(void* self, void* other))std_string_ctor_0cbc0)(errBuf, a_fname);  // src: GUESS (low)
            ((void (*)(int, unsigned long long*))futSetLastError)(5, msg);
            ((void (*)(void*))(*(const FutBinaryFileC_vtbl**)(self))->close)(this);
            return 0;
        }
    } else {
        unsigned long long errBuf[5];  // src: GUESS (low) (scratch for error string)
        unsigned long long* msg = ((unsigned long long* (*)(void* self, void* other))std_string_ctor_0cbc0)(errBuf, a_fname);  // src: GUESS (low)
        ((void (*)(int, unsigned long long*))futSetLastError)(5, msg);
        return 0;
    }
}

// sub_1415a0890  name: FutBinaryFileC::readHeader  // src: LE_MAP (?readHeader@FutBinaryFileC@@UAE_NPAXII@Z, matched by vtable slot 0x6 of FutBinaryFileC)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415a0890: fread wrapper; on short read reports error and invokes vtable slot 0x50, returns bool success
char FutBinaryFileC::readHeader_1415a0890(void* buf__p, unsigned int size /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1415a0890);
    Opaque_1415a0890_buf* buf /* src: GUESS (medium) */ = (Opaque_1415a0890_buf*)buf__p;
    void* file = this->fptr;  // src: GUESS (high) file handle read from unk48
    if (!file)
        return 0;
    if (fread(buf, size, count, file) != (size_t)count) {
        uint64_t tmp[5];  // src: GUESS (low) scratch buffer for sub_14010cbc0
        uint64_t* msg = ((unsigned long long* (*)(void* self, void* other))std_string_ctor_0cbc0)(tmp, &this->fname);  // src: GUESS (low) error string
        Opaque_1415a0890_arg3* errAux;  // src: GUESS (low) uninitialised extra argument, passed through
        Opaque_1415a0890_arg4* errAuxSecond;  // src: GUESS (low) uninitialised extra argument, passed through
        ((void (*)(int code, void* s, void* a3, void* a4))futSetLastError)(1, msg, errAux, errAuxSecond);
        ((void (*)(void*))(*(const FutBinaryFileC_vtbl**)(this))->close)(this);
        return 0;
    }
    return 1;
}

// sub_140427950  name: FutBinaryFileC::`scalar deleting destructor'  // src: LE_MAP (??_GFutBinaryFileC@@UAEPAXI@Z, matched by vtable slot 0x0 of FutBinaryFileC)
// sub_140427950: call sub_140427820(self); if (flags & 1) sub_1415a743c(self, 0x50); return self.
FutBinaryFileC* FutBinaryFileC::sub_140427950(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140427950);
    FutBinaryFileC_dtor(this);
    // bit 0 of flags requests the extra 0x50 call
    if ((flags & 1) != 0)
        ((void (*)(void* block, unsigned int size))operator_delete_sized)(this, 0x50);
    return this;
}
