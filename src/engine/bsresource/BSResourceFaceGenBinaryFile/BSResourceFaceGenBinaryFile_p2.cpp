// BSResourceFaceGenBinaryFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceFaceGenBinaryFile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResourceFaceGenBinaryFile.cpp.
#include "types/BSResource__Stream.h"
#include "types/Struct_1404271e0.h"
#include "types/MemoryManager.h"
#include "types/BSResourceFaceGenBinaryFile.h"
#include <string.h>

namespace {
// Struct_freeVec_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_freeVec_p {
    char* unk00;  // 00
};
}

namespace {
// Struct_1404271e0_name: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404271e0_name {
    unsigned char _pad_0[0x10];
    unsigned long long length;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404271e0_name) == 0x18, "Struct_1404271e0_name layout");
}

// Opaque_1404271e0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404271e0_mem;
typedef unsigned long long u64;
extern "C" void __declspec(noreturn) _invalid_parameter_noinfo_noreturn(void);
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1415a0260.h"
struct BSResourceNiBinaryStream;
struct MemoryManager;
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);  // 140f012f0
extern "C" unsigned long long* std_string_ctor_0cbc0(void* self, void* other);  // 14010cbc0
extern "C" void futSetLastError(int code, char** s);  // 14159f770
extern "C" __declspec(noreturn) void std_vector_Xlength_27990(void);
extern "C" unsigned long long sub_14010d420(void* vec, unsigned long long n);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct ByteVec {
    char* begin;
    char* end;
    char* cap;
};

inline void freeVec(char* p, unsigned long long n) {
    if (n >= 0x1000) {
        n += 0x27;
        char* raw = ((Struct_freeVec_p*)p)[-1].unk00;
        if ((unsigned long long)(p - raw - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        p = raw;
    }
    operator_delete_sized(p, n);
}
}

// sub_1404271e0  name: BSResourceFaceGenBinaryFile::openForRead  // src: FO4_PDB (order: between 1404271b0 and 140427550; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 909, here 862)
// sub_1404271e0: open a FaceGen binary file object. Copies the name string (srcName) into self+8, creates the 0x38-byte
// stream object (sub_140f012f0) stored at self+0x50, then reads self+0x38 bytes (magic string at self+0x28 + 1 byte) via
// virtual slot 6 and validates them against the expected magic / version; logs a FaceGen error (2 = bad magic,
// 4 = bad version / open failure) through sub_14159f770 on failure.
unsigned char BSResourceFaceGenBinaryFile::openForRead(unsigned long long* srcName /* src: GUESS (medium) */, Struct_1404271e0* owner /* src: GUESS (low) */) {
    SKD_FN(1404271e0);
    unsigned char ok = 0;  // src: GUESS (high) return value
    long long* name = (long long*)this + 1;  // src: GUESS (medium) file name string at this+8
    if (name != (long long*)srcName) {
        const void* src = srcName;  // src: GUESS (low) source buffer
        if (((Struct_1415a0260*)srcName)->capacity >= 0x10)
            src = (const void*)srcName[0];
        std_string_assign_0d1b0(name, src, ((Struct_1415a0260*)srcName)->unk10);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1404271e0_mem* mem = (Opaque_1404271e0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) raw allocation
    long long* stream = nullptr;  // src: GUESS (medium) stream object stored at this+0x50
    if (mem)
        stream = (long long*)BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)mem, owner, 1, 0);
    *(long long*)&this->stream = (long long)stream;
    if (!stream) {
        char errStr[0x20];  // src: GUESS (medium) error text buffer
        char** msg = (char**)std_string_ctor_0cbc0(errStr, name);  // src: GUESS (low) error message
        futSetLastError(4, msg);
        return ok;
    }

    ByteVec buf = {nullptr, nullptr, nullptr};  // src: GUESS (medium) read buffer
    u64 want = (u64)(long long)this->magicLength + 1;  // src: GUESS (medium) byte count to read
    char* data = nullptr;  // src: GUESS (medium) read data start
    if (want) {
        if (want > 0x7fffffffffffffffull)
            std_vector_Xlength_27990();
        buf.begin = (char*)sub_14010d420(&buf, want);
        buf.cap = buf.begin + want;
        memset(buf.begin, 0, want);
        buf.end = buf.cap;
        data = buf.begin;
    }
    u64 srcLen = -1;  // src: GUESS (medium) strlen of read magic
    if (!(u64)((Struct_1404271e0_name*)name)->length) {
        char* fixedName = nullptr;  // src: GUESS (medium) name returned by owner vtable
        if (((BSResource__Stream*)owner->stream)->DoGetName(&fixedName)) {
            u64 n = -1;  // src: GUESS (low) string length
            do
                ++n;
            while (fixedName[n]);
            std_string_assign_0d1b0(name, fixedName, n);
        }
        BSFixedString_Release(&fixedName);
    }
    ok = ((unsigned char (*)(long long*, void*, unsigned, long long))(*(BSResourceFaceGenBinaryFile_vtbl**)(this))->readHeader)((long long*)this, data, *((unsigned*)this + 0xE), 1);
    char* copyEnd = nullptr;  // src: GUESS (medium) end of copied bytes
    char* copyBegin = nullptr;  // src: GUESS (medium) start of copied bytes
    if (ok) {
        u64 n = buf.end - data;  // src: GUESS (low) bytes to copy
        ByteVec copy = {nullptr, nullptr, nullptr};  // src: GUESS (medium) copy of read data
        if (n) {
            if (n > 0x7fffffffffffffffull)
                std_vector_Xlength_27990();
            copy.begin = (char*)sub_14010d420(&copy, n);
            copy.cap = copy.begin + n;
            copyEnd = copy.cap;
            memmove(copy.begin, data, n);
            copy.end = copy.begin + n;
        }
        copyBegin = copy.begin;
        char* magic = (char*)((long long*)this + 5);  // src: GUESS (medium) inline magic string at this+0x28
        char* mp = magic;  // src: GUESS (medium) magic data pointer (heap if long)
        if ((u64)this->magicCapacity >= 0x10)
            mp = *(char**)magic;
        copyBegin[5] = mp[5];
        do
            ++srcLen;
        while (copyBegin[srcLen]);
        mp = magic;
        if ((u64)this->magicCapacity >= 0x10)
            mp = *(char**)magic;
        int err;  // src: GUESS (medium) FaceGen error code (2 bad magic, 4 bad version)
        if ((u64)(long long)this->magicLength == srcLen && !memcmp(mp, copyBegin, (long long)this->magicLength)) {
            signed char ver = buf.begin[5];  // src: GUESS (medium) version byte
            if (ver <= 0x30 || ((u64)this->magicCapacity >= 0x10 ? *(char**)magic : magic)[5] == ver) {
                if ((u64)this->magicCapacity >= 0x10)
                    magic = *(char**)magic;
                magic[5] = ver;
                ok = 1;
                goto freeCopy;
            }
            err = 4;
        } else {
            err = 2;
        }
        {
            char errStr[0x20];  // src: GUESS (medium) error text buffer
            char** msg = (char**)std_string_ctor_0cbc0(errStr, name);  // src: GUESS (low) error message
            futSetLastError(err, msg);
        }
        this->close();
        ok = 0;
    freeCopy:
        freeVec(copyBegin, copyEnd - copyBegin);
    }
    if (buf.begin)
        freeVec(buf.begin, buf.cap - buf.begin);
    return ok;
}
