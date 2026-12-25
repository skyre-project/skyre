// PathingStreamMasterFileRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamMasterFileRead.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathingStreamMasterFileRead.cpp.
#include "types/PathingStreamReadContext.h"
#include "types/BSPathingStreamRead.h"
#include "types/Struct_1404e3af0.h"
#include "types/PathingStreamMasterFileRead.h"
#include <errno.h>
#include <stdlib.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_1404e3f70_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e3f70_ret;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" int DAT_14219e548;
extern "C" char* DAT_14219e540;
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_14369a278;

// sub_1404e3b40  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x9 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1404e3b40 -- PathingStreamMasterFileRead::Read(1 byte): memcpy_s(out, 1, cursor, 1) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor.
// Always true.
bool PathingStreamMasterFileRead::Read(unsigned char* out /* src: GUESS (high) */) {
    SKD_FN(1404e3b40);
    Struct_1404e3af0* src = this->readCursor;  // src: GUESS (medium) (buffered NVNM cursor)
    if (out) {
        if (src) {
            *out = src->unk00;
            ++*(char**)&this->readCursor;
            return true;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
    ++*(char**)&this->readCursor;
    return true;
}

// sub_1404e3b90  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1404e3b90 -- PathingStreamMasterFileRead::Read(1 byte): memcpy_s(out, 1, cursor, 1) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor.
// Always true.
bool PathingStreamMasterFileRead::DoRead_1404e3b90(unsigned char* out /* src: GUESS (high) */) {
    SKD_FN(1404e3b90);
    Struct_1404e3af0* cursor = this->readCursor;  // src: GUESS (medium) (buffered NVNM read cursor)
    if (out) {
        if (cursor) {
            *out = cursor->unk00;
            ++*(char**)&this->readCursor;
            return true;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    // CRT invalid-parameter path; execution continues and the cursor still advances.
    _invalid_parameter_noinfo();
    ++*(char**)&this->readCursor;
    return true;
}

// sub_1404e3be0  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x7 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1404e3be0 -- PathingStreamMasterFileRead::Read(2 bytes): memcpy_s(out, 2, cursor, 2) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor, byte-swap when the source TESFile (+0x18) is big-endian (+0x2e9).
// Always true.
unsigned int PathingStreamMasterFileRead::ReadUInt16(unsigned short* out /* src: GUESS (high) */) {
    SKD_FN(1404e3be0);
    unsigned short* src = (unsigned short*)this->readCursor;  // src: GUESS (high) (read cursor, 2-byte buffer)
    if (out) {
        if (src) {
            *out = *src;
            goto done;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
done:
    PathingStreamReadContext* file = this->file;  // src: GUESS (medium) (source TESFile, endian flag at +0x2e9)
    *(char**)&this->readCursor += 2;
    if (file->isBigEndian) *out = _rotr16(*out, 8);
    return (unsigned int)(bool)(true);
}

// sub_1404e3c50  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x6 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1404e3c50 -- PathingStreamMasterFileRead::Read(2 bytes): memcpy_s(out, 2, cursor, 2) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor, byte-swap when the source TESFile (+0x18) is big-endian (+0x2e9).
// Always true.
unsigned int PathingStreamMasterFileRead::DoRead_1404e3c50(unsigned short* out) {
    SKD_FN(1404e3c50);
    unsigned short* cursor = (unsigned short*)this->readCursor;  // src: GUESS (medium) (buffered NVNM read position)
    if (out) {
        if (cursor) {
            *out = *cursor;
            goto done;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
done:
    PathingStreamReadContext* sourceFile = this->file;  // src: GUESS (medium) (TESFile whose endianness is checked)
    *(char**)&this->readCursor += 2;
    if (sourceFile->isBigEndian) *out = _rotr16(*out, 8);
    return (unsigned int)(bool)(true);
}

// sub_1404e3cc0  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x5 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1404e3cc0 -- PathingStreamMasterFileRead::Read(4 bytes): memcpy_s(out, 4, cursor, 4) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor, byte-swap when the source TESFile (+0x18) is big-endian (+0x2e9).
// Always true.
unsigned int PathingStreamMasterFileRead::DoRead_1404e3cc0(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1404e3cc0);
    unsigned* src = (unsigned*)this->readCursor;  // src: GUESS (medium)
    if (out) {
        if (src) {
            *out = *src;
            goto done;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
done:
    PathingStreamReadContext* file = this->file;  // src: GUESS (medium)
    *(char**)&this->readCursor += 4;
    if (file->isBigEndian) *out = _byteswap_ulong(*out);
    return (unsigned int)(bool)(true);
}

// sub_1404e3d30  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1404e3d30 -- PathingStreamMasterFileRead::Read(4 bytes): memcpy_s(out, 4, cursor, 4) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor, byte-swap when the source TESFile (+0x18) is big-endian (+0x2e9).
// Always true.
unsigned int PathingStreamMasterFileRead::DoRead_1404e3d30(unsigned* out /* src: GUESS (high) */) {
    SKD_FN(1404e3d30);
    unsigned* cursor = (unsigned*)this->readCursor;  // src: GUESS (high)
    if (out) {
        if (cursor) {
            *out = *cursor;
            goto done;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
done:
    PathingStreamReadContext* sourceFile = this->file;  // src: GUESS (medium)
    *(char**)&this->readCursor += 4;
    if (sourceFile->isBigEndian) *out = _byteswap_ulong(*out);
    return (unsigned int)(bool)(true);
}

// sub_1404e3da0  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1404e3da0 -- PathingStreamMasterFileRead::Read(8 bytes): memcpy_s(out, 8, cursor, 8) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor, byte-swap when the source TESFile (+0x18) is big-endian (+0x2e9).
// Always true.
unsigned int PathingStreamMasterFileRead::DoRead_1404e3da0(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(1404e3da0);
    unsigned long long* src = (unsigned long long*)this->readCursor;  // src: GUESS (medium)
    if (out) {
        if (src) {
            *out = *src;
            goto done;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
done:
    PathingStreamReadContext* file = this->file;  // src: GUESS (medium) (TESFile source, no header shown)
    *(char**)&this->readCursor += 8;
    if (file->isBigEndian) *out = _byteswap_uint64(*out);
    return (unsigned int)(bool)(true);
}

// sub_1404e3e10  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1404e3e10 -- PathingStreamMasterFileRead::Read(8 bytes): memcpy_s(out, 8, cursor, 8) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor, byte-swap when the source TESFile (+0x18) is big-endian (+0x2e9).
// Always true.
unsigned int PathingStreamMasterFileRead::DoRead_1404e3e10(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(1404e3e10);
    unsigned long long* src = (unsigned long long*)this->readCursor;  // src: GUESS (medium)
    if (out) {
        if (src) {
            *out = *src;
            goto done;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
done:
    PathingStreamReadContext* file = this->file;  // src: GUESS (medium) -- source TESFile, big-endian flag at +0x2e9
    *(char**)&this->readCursor += 8;  // advance the NVNM read cursor by one 8-byte value
    if (file->isBigEndian) *out = _byteswap_uint64(*out);
    return (unsigned int)(bool)(true);
}

// sub_1404e3e80  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1404e3e80 -- PathingStreamMasterFileRead::Read(4 bytes): memcpy_s(out, 4, cursor, 4) from the
// buffered NVNM subrecord (cursor +0x10), advance the cursor, byte-swap when the source TESFile (+0x18) is big-endian (+0x2e9).
// Always true.
unsigned int PathingStreamMasterFileRead::ReadUInt32(unsigned* out /* src: GUESS (high) */) {
    SKD_FN(1404e3e80);
    unsigned* src = (unsigned*)this->readCursor;  // src: GUESS (medium)
    if (out) {
        if (src) {
            *out = *src;
            goto done;
        }
        *out = 0;
    }
    *_errno() = EINVAL;
    _invalid_parameter_noinfo();
done:
    PathingStreamReadContext* file = this->file;  // src: GUESS (medium)  // TESFile; +0x2e9 is the big-endian flag
    *(char**)&this->readCursor += 4;
    if (file->isBigEndian) *out = _byteswap_ulong(*out);
    return (unsigned int)(bool)(true);
}

// sub_1404e3ef0  name: PathingStreamMasterFileRead::DoReadNumericID  // src: FO4_PDB (PathingStreamMasterFileRead::DoReadNumericID, vtable sim 0.63)
// Checked 32-bit read from a cursor at a1+0x10 into *a2 (optional byteswap per ctx flag), then sub_1401e6d00; returns 1.
char PathingStreamMasterFileRead::DoReadNumericID(unsigned int* arRetID /* name src: FO4_PDB */) {
    SKD_FN(1404e3ef0);
    unsigned int* cursor = (unsigned int*)this->readCursor;  // src: GUESS (high) read position
    PathingStreamReadContext* ctx;  // src: GUESS (medium) context record, holds the byteswap flag at +0x2e9
    if (arRetID) {
        if (cursor) {
            *arRetID = *cursor;
            goto L6;
        }
        *arRetID = 0;
    }
    // Null output or cursor: set errno EINVAL and report invalid parameter.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L6:
    ctx = this->file;
    // Advance the read cursor past the 4-byte value just read.
    *(long long*)&this->readCursor += 4;
    // Context flag at +0x2e9 requests endian swap of the value.
    if (ctx->isBigEndian) {
        *arRetID = _byteswap_ulong(*arRetID);
        ctx = this->file;
    }
    TESForm_AddCompileIndex(arRetID, (long long)ctx);
    return 1;
}

// sub_1404e3f70  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathingStreamRead; 2 of 2 other sourced functions in this slot have the name)
// Reads a size-prefixed chunk from a stream into a bounded buffer and assigns it; one-time TLS-guarded static init on the empty path.
char PathingStreamMasterFileRead::DoRead(__int64 dst /* src: GUESS (medium) */) {
    SKD_FN(1404e3f70);
    PathingStreamMasterFileRead* const self_ = this;  // src: GUESS (medium) same object viewed as the stream's class
    try {
        unsigned int Size = 0;  // src: GUESS (medium) raw chunk size out-param from vfunc
        unsigned int chunkSize;  // src: GUESS (medium) size read from stream
        size_t copyLen;  // src: GUESS (medium) clamped to buffer capacity
        char buf[272];  // src: GUESS (medium) bounded staging buffer
        char* tmp;  // src: GUESS (low) temporary string
        Opaque_1404e3f70_ret* ret;  // src: GUESS (medium) result of string ctor

        // vfunc at slot 4 reads the chunk size into Size
        this->DoRead_4(&Size);
        chunkSize = Size;
        if (chunkSize) {
            copyLen = 0x103;
            if (self_->readCursor && chunkSize <= 0x103) {
                crt_memcpy(buf, self_->readCursor, chunkSize);
                goto LABEL_10;
            }
            crt_memset(buf, 0, 0x103);
            if (self_->readCursor) {
                if (chunkSize <= 0x103)
                    goto LABEL_10;
                *_errno() = 0x22;
            } else {
                *_errno() = 0x16;
            }
            _invalid_parameter_noinfo();
            chunkSize = Size;
        LABEL_10:
            copyLen = 0x103;
            if (chunkSize < 0x103)
                copyLen = chunkSize;
            buf[copyLen] = 0;
            *(char**)&self_->readCursor = (char*)self_->readCursor + chunkSize;
            ret = (Opaque_1404e3f70_ret*)BSFixedString_ctor_b0f90(&tmp, buf);
            BSFixedString_MoveAssign((char*)dst, (char*)ret);
            BSFixedString_Release((clib::BSFixedString*)&tmp);
            return 1;
        }
        if (PathFollowerStatePlayIdle_LoadGame_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
            crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
        BSFixedString_assign_b11e0((char**)dst, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
        return 1;
    } catch (...) {
        throw;
    }
}

// sub_1404e3f60  name: PathingStreamMasterFileRead::DoReadNumericID  // src: FO4_PDB (order: between 1404e3ef0 and 1404e4700; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 7, here 7)
void PathingStreamMasterFileRead::DoReadNumericID_1404e3f60() {
    SKD_FN(1404e3f60);
    void*** a = (void***)this;
    ((void (*)(void*))((const BSPathingStreamRead_vtbl*)(*a))->DoReadNumericID_C)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}
