// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESFile.cpp.
#include "polymorphic_object.h"
#include "types/Struct_1401cac40.h"
#include "types/BSFile.h"
#include "types/TESFile.h"
#include "field_mem_alloc_free.h"
#include <string.h>
#include <stdio.h>
#include "global_names.h"  // global names
struct TESDataHandler;
extern "C" char TESDataHandler_GetClearingData(void* g);  // 1401c2280
extern "C" void TESFile_CloseGroup(TESFile* self);  // 1401ccc80
extern "C" int BSResource_DeleteFile(const char* path);  // 140ec0250
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" const int DAT_141a41408;
extern "C" const int DAT_141a41400;
extern "C" char DAT_14332dedb;
extern "C" __declspec(thread) unsigned char bsa2_tlsFlag5d8;
// module-TLS +0x5d8
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
typedef void (*SeekFn)(void* s, int pos, int origin);
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" __declspec(dllimport) unsigned long __stdcall FormatMessageA(unsigned long, const void*, unsigned long, unsigned long, char*, unsigned long, void*);
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void*);
extern "C" unsigned DAT_142078250;
extern "C" void TESFile_SeekRaw(TESFile* self, unsigned a, unsigned b);  // 1401cfcf0
extern "C" void TESForm_ChunkIDToString(unsigned id, void* out, int mode);  // 1401e5ce0
// locals: src: GUESS (confidence: medium) (named from their use)
#define U32(o) (*(unsigned*)(s + (o)))

// sub_1401cac40  name: TESFile::CloseTES  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401cac40 -- BSFile-style stream flush/commit-and-close for a file object `self`:
//  * unless `force`, bail out with 1 when the global DAT_14219ded8 is set and sub_1401c2280() says no;
//  * under allocation-tag scope 8, drain the pending-write list at +0x2d8: for each node, if the
//    per-thread flag (module TLS +0x5d8) is set and the underlying stream (+0x38) exists, seek to end,
//    record node->len = (stream size or cached size) - node->offset, seek back to node->offset and
//    flush the node (sub_1401cfe50(self,node,0x18)); then pop it with sub_1401ccc80(self);
//  * delete the stream (+0x38) and clear the write buffer (+0x4a0/+0x4a8);
//  * if a temp file object (+0x30) exists: build final path = dir(+0x15c)+name(+0x58) and temp path =
//    dir + name-without-extension + ".tes", destroy the temp file object, then if sub_140ec0250(final)
//    fails to remove the target or rename(temp, final) fails, set DAT_14332dedb=1, *self=9 and return 0.
//  * returns 1 on success.
char TESFile::CloseTES(char force /* src: GUESS (medium) */) {
    SKD_FN(1401cac40);
    if (force == 0 && g_pTESDataHandler != 0 && TESDataHandler_GetClearingData(g_pTESDataHandler) == 0) return 1;
    TagScope tag(8);  // src: GUESS (low)
    Struct_1401cac40* node = this->grouplist;  // src: GUESS (medium)
    while (node != 0) {
        if (bsa2_tlsFlag5d8 != 0) {
            if (node != 0) {
                void** h = (void**)this->file;  // src: GUESS (medium)
                if (h != 0) {
                    ((void (*)(void*, int, int))(*(const BSFile_vtbl**)h)->seek_6)(h, 0, kInt32_2);  // class: GUESS (confidence: medium) (read, not recorded)
                    BSFile* s = this->file;  // src: GUESS (medium)
                    int sz = s->auxTrueFilePos;  // src: GUESS (low)
                    if (sz == -1) sz = s->trueFilePos;
                    node->groupSize = sz - node->fileOffset;
                    void** streamFile = (void**)this->file;  // src: GUESS (medium)
                    ((void (*)(void*, int, int))(*(const BSFile_vtbl**)streamFile)->seek_6)(streamFile, node->fileOffset, kInt32_0);  // class: GUESS (confidence: medium) (read, not recorded)
                    this->EasyWrite(node, 0x18);
                }
            } else {
                node = this->grouplist;
                continue;
            }
        }
        TESFile_CloseGroup(this);
        node = this->grouplist;
    }
    void** st = (void**)this->file;  // src: GUESS (medium)
    if (st != 0) {
        ((PolymorphicObject*)st)->DeletingDtor(1);
        this->file = nullptr;
    }
    if (this->decompressedFormBuffer != nullptr) {
        this->decompressedFormBuffer = nullptr;
        this->decompressedFormBufferSize = 0;
    }
    if (this->lockedFile == nullptr) return 1;
    char finalPath[272];  // src: GUESS (high)
    char tmpPath[272];  // src: GUESS (high)
    strcpy_s(finalPath, 0x104, this->path);
    strcat_s(finalPath, 0x104, this->fileName);
    strcpy_s(tmpPath, 0x104, this->path);
    char* dot = crt_strchr_a97e0(this->fileName, 0x2e);  // src: GUESS (high)
    if (dot != 0) {
        *dot = 0;
        strcat_s(tmpPath, 0x104, this->fileName);
        strcat_s(tmpPath, 0x104, ".tes");
        *dot = '.';
    } else {
        strcat_s(tmpPath, 0x104, this->fileName);
        strcat_s(tmpPath, 0x104, ".tes");
    }
    void** tf = (void**)this->lockedFile;  // src: GUESS (medium)
    if (tf != 0) ((PolymorphicObject*)tf)->DeletingDtor(1);
    this->lockedFile = nullptr;
    if (BSResource_DeleteFile(finalPath) == 0 && rename(tmpPath, finalPath) == 0) return 1;
    g_TESDataHandler_CleanUpBadForms_flag = 1;
    this->lastError = 9;
    return 0;
}

// sub_1401cdd10  name: TESFile::ReadData  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401cdd10 -- BSResource-style stream: read up to `n` bytes (n==0 => whole object, count at +0x2a0)
// into dst, either from the cached in-memory image (b) or via the raw file-read callee. Returns 1 on
// success, 0 if the raw read came up short (reports the system error text and frees it).
//   +0x284/+0x28c : archive id + flags (0x40000 => buffered/memory-backed)
//   +0x29c        : handle id passed to the post-read hook
//   +0x2a0        : total length          +0x2a8/+0x2ac : header lengths
//   +0x2b0        : bytes-read result     +0x4a0        : cached buffer (lazy)
bool TESFile::ReadData(void* dst, unsigned n) {
    SKD_FN(1401cdd10);
    TESFile* s = this;
    TESFile* const self_ = s;
    if (s->actualChunkSize != 0) {
        bool b;
        if (self_->currentform.form == g_TESObjectCELL_CreateGroupData_int || (s->currentform.flags & 0x40000) == 0)
            b = false;
        else
            b = true;

        if (s->chunkoffset != 0) {
            if (!b)
                TESFile_SeekRaw(self_, s->fileOffset + (s->formoffset + 0x1e), (kInt32_0));
            s->chunkoffset = 0;
        }

        if (n == 0 || s->actualChunkSize <= n) {
            if (!b) {
                int r = self_->ReadRaw(dst, s->actualChunkSize);
                s->chunkoffset = r;
                if ((unsigned)r != s->actualChunkSize) {
                    void* msg;
                    FormatMessageA(0x1300, 0, GetLastError(), 0x400, (char*)&msg, 0, 0);
                    LocalFree(msg);
                    return false;
                }
            } else {
                unsigned off = s->formoffset + 6;
                char* base = self_->decompressedFormBuffer;
                if (!base) {
                    self_->DecompressCurrentForm();
                    base = self_->decompressedFormBuffer;
                }
                memcpy(dst, base + off, s->actualChunkSize);
                s->chunkoffset = s->actualChunkSize;
            }
        } else {
            n = n - 1;
            ((char*)dst)[n] = 0;
            if (!b) {
                unsigned r = self_->ReadRaw(dst, n);
                s->chunkoffset = r;
                if (r != n) {
                    void* msg;
                    FormatMessageA(0x1300, 0, GetLastError(), 0x400, (char*)&msg, 0, 0);
                    LocalFree(msg);
                    return false;
                }
            } else {
                unsigned off = s->formoffset + 6;
                char* base = (char*)self_->GetDecompressedBuffer();
                memcpy(dst, base + off, n);
                s->chunkoffset = n;
            }
            void* out[2];
            TESForm_ChunkIDToString(s->currentchunkID, out, 5);
        }
    }
    return true;
}
