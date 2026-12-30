// BSSystemFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemFile.h
#include "types/BSSystemFile.h"
#include "types/Struct_140ec01e0.h"
#include "types/Struct_14060a920.h"
#include <windows.h>
#include "skd_ints.h"
#include <stddef.h>
#include "types/BSResourceStreamCursor.h"
#include "types/Struct_140ec0590.h"
// Opaque_140ebfd70_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebfd70_arg3;
// Opaque_140ebfd70_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebfd70_arg4;
// Opaque_140ebfd70_arg6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebfd70_arg6;
extern "C" unsigned BSSystemFile_DoOpen(void* self, void* a2, void* a3, void* a4, void* a6);  // 140ec0410
namespace {
}
extern "C" void BSSystemFile_Invalidate(void*);  // 140ebff00
extern "C" long long BSTranslateFileError(int code);  // 140ec4de0
namespace {
}
// sub_140ec0760 -- flush the file handle (+8): FlushFileBuffers; 0 on success, 7 on failure.
namespace {
}
extern "C" __declspec(dllimport) int __stdcall FlushFileBuffers(void*);
extern "C" void WINAPI BSSystemFileIOCompletionRoutine(DWORD, DWORD, LPOVERLAPPED);  // 140ec0ab0
// 140ec0ab0
namespace {
struct Req {
    char pad[8];
    int status;
    DWORD tid;
    OVERLAPPED ov;
};
}
// Opaque_140ec0840_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec0840_buf;
namespace {
// Struct_140ec08f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec08f0_out {
    unsigned char _pad_0[0x8];
    unsigned char lastWriteTime[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char createTime[0x8];      // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSSystemFile::Info::CreateTime)
    long long fileSize;                 // 18  // src: FO4_PDB (confidence: medium) (BSSystemFile::Info::uiFileSize)
};
static_assert(sizeof(Struct_140ec08f0_out) == 0x20, "Struct_140ec08f0_out layout");
}
extern "C" void BSSystemFile_Close(void* self);  // 140ec0960
struct BSResourceStreamCursor;
extern "C" int BSSystemFile_DoSeek(BSResourceStreamCursor*, long long, unsigned int, void*);  // 140ec0670
extern "C" int BSSystemFile_DoSetEndOfFile(BSResourceStreamCursor*);  // 140ec06e0
namespace {
// Struct_140ec0590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec0590_self {
    int state;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long fileHandle;  // 08  // src: FO4_PDB (confidence: medium) (BSSystemFile::hFile)
};
static_assert(sizeof(Struct_140ec0590_self) == 0x10, "Struct_140ec0590_self layout");
}
struct Opaque_140ec0960_handle;
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

// sub_140ebfd70  name: BSSystemFile::BSSystemFile  // src: LE_MAP (??0BSSystemFile@@QAE@PBDW4AccessMode@0@W4OpenMode@0@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ebfd70 -- ctor-like init: this->flags = (bool)<<31; this->q8 = -1; then folds the
// result of the 5-arg helper at 0x140ec0410 into the low bits (keeps bits 31 and 29).
unsigned* BSSystemFile::Construct_140ebfd70(Struct_14060a920* filePath /* src: GUESS (low) */, void* arg3__p, void* arg4__p, bool flag /* src: GUESS (medium) */, void* arg6__p) {
    SKD_FN(140ebfd70);
    Struct_140ec01e0* self = (Struct_140ec01e0*)this;
    Opaque_140ebfd70_arg3* accessKind /* src: GUESS (low) */ = (Opaque_140ebfd70_arg3*)arg3__p;
    Opaque_140ebfd70_arg4* openKind /* src: GUESS (low) */ = (Opaque_140ebfd70_arg4*)arg4__p;
    Opaque_140ebfd70_arg6* arg6 /* src: GUESS (low) */ = (Opaque_140ebfd70_arg6*)arg6__p;
    self->openFlags = (unsigned)flag << 31;
    *(long long*)&self->fileHandle = -1;  // -1 marks the handle as invalid until it is opened
    unsigned helperResult = BSSystemFile_DoOpen(self, filePath, accessKind, openKind, arg6);  // src: GUESS (medium)
    self->openFlags &= 0xA0000000u;  // keep only bits 31 and 29
    self->openFlags |= helperResult;
    return (unsigned*)self;
}

// sub_140ec01e0  name: BSSystemFile::operator=  // src: LE_MAP (??4BSSystemFile@@QAEABV0@ABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec01e0 -- move-assign a {u32 flags; HANDLE h} record: close our handle if valid, take the source's
// fields, then reset the source via sub_140ebff00. Returns dst.
void* BSSystemFile::sub_140ec01e0(Struct_140ec01e0* src /* src: GUESS (medium) source record */) {
    SKD_FN(140ec01e0);
    BSSystemFile* dst /* src: GUESS (medium) destination record */ = this;
    HANDLE h = dst->fileHandle;  // src: GUESS (high) current handle, closed before overwrite
    if (h != INVALID_HANDLE_VALUE) {
        CloseHandle(h);
        dst->fileHandle = INVALID_HANDLE_VALUE;
    }
    dst->unk00 = src->openFlags;
    dst->fileHandle = src->fileHandle;
    BSSystemFile_Invalidate(src);  // source is reset so it no longer owns the moved handle
    return dst;
}

// sub_140ec02b0  name: BSSystemFile::RenameFile  // src: FO4_PDB (order: between 140ec0280 and 140ec0590; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 167, here 175)
// sub_140ec02b0: MoveFileA with delete-and-retry fallback; maps final GetLastError via sub_140ec4de0.
// static
long long BSSystemFile::RenameFile(const char* lpExistingFileName, const char* lpNewFileName, char noReplace /* src: GUESS (medium) */) {
    SKD_FN(140ec02b0);
    unsigned int fallbackError;  // src: GUESS (medium)
    if (MoveFileA(lpExistingFileName, lpNewFileName))
        return 0;
    if (noReplace)
        return 7;
    // Destination exists: delete it, then retry the move.
    fallbackError = 7;
    if (DeleteFileA(lpNewFileName))
        fallbackError = 0;
    else
        GetLastError();
    if (fallbackError || MoveFileA(lpExistingFileName, lpNewFileName))
        return fallbackError;  // src: GUESS (low)
    return BSTranslateFileError((int)GetLastError());
}

// sub_140ec0710  name: BSSystemFile::DoGetSize  // src: FO4_PDB (BSSystemFile::DoGetSize, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140ec0710 -- GetFileSizeEx on the handle at self+8 into *out; 0 on success, else *out=0 and status 7.
int BSSystemFile::DoGetSize(s64* out /* src: GUESS (medium) (file size result) */) {
    SKD_FN(140ec0710);
    BSSystemFile* self = this;
    LARGE_INTEGER sz;  // src: GUESS (high) (filled by GetFileSizeEx)
    if (GetFileSizeEx((HANDLE)self->fileHandle, &sz)) {
        *out = sz.QuadPart;
        return 0;
    }
    *out = 0;
    return 7;
}

// sub_140ec0760  name: BSSystemFile::DoFlush  // src: FO4_PDB (BSSystemFile::DoFlush, Diaphora partial match (Same low complexity and names, ratio 0.903), agrees with candidate rank 1)
// sub_140ec0760 -- flush the file handle (+8): FlushFileBuffers; 0 on success, 7 on failure.
unsigned BSSystemFile::DoFlush() {
    SKD_FN(140ec0760);
    BSSystemFile* self = this;
    int succeeded = FlushFileBuffers(self->fileHandle);  // src: GUESS (high)
    unsigned failureCode = 7;  // src: GUESS (medium)
    if (succeeded) return 0;
    return failureCode;  // src: GUESS (low)
}

// sub_140ec0790  name: BSSystemFile::DoReadAsync  // src: FO4_PDB (?DoReadAsync@BSSystemFile@@AEBA?AW4ErrorCode@1@PEAX_K1AEAVBSSystemFileAsyncFunctor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// sub_140ec0790 -- start an async (ReadFileEx) read on an overlapped-flagged stream. `req` is the request block:
// +8 status (set to -1 = pending on success), +0xC issuing thread id, +0x10 OVERLAPPED (Offset/OffsetHigh from
// the 64-bit `pos`, hEvent = req). Completion routine sub_140ec0ab0. Status 7 when the stream is not async
// (state >= 0); Win32 error mapped through sub_140ec4de0 on failure.
int BSSystemFile::DoReadAsync(void* buf, unsigned size, size_t pos, void* req__p) {
    SKD_FN(140ec0790);
    Struct_140ec01e0* self = (Struct_140ec01e0*)this;
    Req* req = (Req*)req__p;
    if ((int)self->openFlags < 0) {
        req->ov.Offset = (DWORD)pos;
        req->ov.OffsetHigh = (DWORD)(pos >> 32);
        req->ov.hEvent = (HANDLE)req;
        req->tid = GetCurrentThreadId();
        if (!ReadFileEx((HANDLE)self->fileHandle, buf, size, &req->ov, BSSystemFileIOCompletionRoutine)) return ((int (*)(unsigned long))BSTranslateFileError)(GetLastError());
        req->status = -1;
        return 0;
    }
    return 7;
}

// sub_140ec0840  name: BSSystemFile::DoWriteAsync  // src: FO4_PDB (BSSystemFile::DoWriteAsync, Diaphora partial match (Same rare KOKA hash, ratio 0.832), agrees with candidate rank 1)
// sub_140ec0840 -- start an async (WriteFileEx) write on an overlapped-flagged stream. `req` is the request block:
// +8 status (set to -1 = pending on success), +0xC issuing thread id, +0x10 OVERLAPPED (Offset/OffsetHigh from
// the 64-bit `pos`, hEvent = req). Completion routine sub_140ec0ab0. Status 7 when the stream is not async
// (state >= 0); Win32 error mapped through sub_140ec4de0 on failure.
int BSSystemFile::DoWriteAsync(void* apvBuffer__p, unsigned auiBytes /* name src: FO4_PDB */, size_t auiPos /* name src: FO4_PDB */, void* arFunctor__p) {
    SKD_FN(140ec0840);
    Struct_140ec01e0* self /* src: GUESS (high) */ = (Struct_140ec01e0*)this;
    const Opaque_140ec0840_buf* apvBuffer /* name src: FO4_PDB */ = (const Opaque_140ec0840_buf*)apvBuffer__p;
    Req* arFunctor /* name src: FO4_PDB */ = (Req*)arFunctor__p;
    if ((int)self->openFlags < 0) {
        arFunctor->ov.Offset = (DWORD)auiPos;
        arFunctor->ov.OffsetHigh = (DWORD)(auiPos >> 32);
        arFunctor->ov.hEvent = (HANDLE)arFunctor;
        arFunctor->tid = GetCurrentThreadId();
        if (!WriteFileEx((HANDLE)self->fileHandle, apvBuffer, auiBytes, &arFunctor->ov, BSSystemFileIOCompletionRoutine)) return ((int (*)(unsigned long))BSTranslateFileError)(GetLastError());
        arFunctor->status = -1;
        return 0;
    }
    return 7;
}

namespace {
inline int QueryFileSize(HANDLE file, long long& size) {
    LARGE_INTEGER fileSize;
    if (GetFileSizeEx(file, &fileSize)) {
        size = fileSize.QuadPart;
        return 0;
    }
    size = 0;
    return 7;
}
}

// sub_140ec08f0  name: BSSystemFile::DoGetInfo  // src: FO4_PDB (BSSystemFile::DoGetInfo, Diaphora partial match (Local affinity, ratio 0.882), agrees with candidate rank 1)
// sub_140ec08f0 -- stat the file handle at self+8 into out: +0 last-access, +8 last-write, +0x10 creation
// FILETIMEs (GetFileTime) and +0x18 the file size (GetFileSizeEx; 0 if that fails). 0 on success, 7 on failure.
// body: MUDCRAB (unmapped/support/FreeFunction_ec08f0.cpp)
int BSSystemFile::DoGetInfo(void* out__p) {
    SKD_FN(140ec08f0);
    Struct_140ec01e0* self = (Struct_140ec01e0*)this;
    Struct_140ec08f0_out* out = (Struct_140ec08f0_out*)out__p;
    if (GetFileTime((HANDLE)self->fileHandle, (LPFILETIME)&out->createTime, (LPFILETIME)out, (LPFILETIME)&out->lastWriteTime))
        return QueryFileSize((HANDLE)self->fileHandle, out->fileSize);
    return 7;
}

// sub_140ebfdc0  name: BSSystemFile::~BSSystemFile  // src: GUESS (confidence: medium) (calls BSFileHandle::Close; 24 callers with a file on the stack)
// sub_140ebfdc0 -- thunk forwarding to 0x140ec0960 inside a C++ EH scope (-2 frame + nop).
void BSSystemFile::Destruct_140ebfdc0() {
    SKD_FN(140ebfdc0);
    Struct_140ec01e0* self = (Struct_140ec01e0*)this;
    try {
        BSSystemFile_Close(self);
    } catch (...) {
        throw;
    }
}

// sub_140ebfec0  name: BSSystemFile::DoTruncate  // src: FO4_PDB (order: between 140ebece0 and 140ebff00; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 46, here 46)
// sub_140ebfec0 -- truncate the file at (current position - delta): seek relative (whence 2 = FILE_END, -delta)
// via sub_140ec0670, and on success SetEndOfFile (sub_140ec06e0). Returns the first non-zero status.
int BSSystemFile::DoTruncate(ptrdiff_t delta) {
    SKD_FN(140ebfec0);
    BSResourceStreamCursor* self = (BSResourceStreamCursor*)this;
    long long newPos;  // src: GUESS (low) (out-param of the seek call)
    int status = BSSystemFile_DoSeek(self, -delta, 2, &newPos);  // src: GUESS (medium) (seek result code)
    if (status) return status;
    return BSSystemFile_DoSetEndOfFile(self);
}

// sub_140ec0590  name: BSSystemFile::DoRead  // src: FO4_PDB (BSSystemFile::DoRead, Diaphora partial match (Local affinity, ratio 0.847), agrees with candidate rank 1)
// sub_140ec0590 -- synchronous read of `size` bytes from the loose file handle at self+8 (ReadFile, no
// OVERLAPPED). *out = bytes read; status 7 when the stream is flagged async (state < 0), Win32 error mapped
// through sub_140ec4de0 on failure.
int BSSystemFile::DoRead(void* buf /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, Struct_140ec0590* out /* src: GUESS (medium) */) {
    SKD_FN(140ec0590);
    Struct_140ec0590_self* self = (Struct_140ec0590_self*)this;
    out->bytesRead = 0;
    if (self->state >= 0) {  // state word at offset 0; negative means async
        DWORD got = 0;  // src: GUESS (high)
        if (!ReadFile((HANDLE)self->fileHandle, buf, size, &got, nullptr)) return BSTranslateFileError(GetLastError());
        out->bytesRead = got;
        return 0;
    }
    return 7;
}

// sub_140ec0670  name: BSSystemFile::DoSeek  // src: FO4_PDB (BSSystemFile::DoSeek, Diaphora partial match (Local affinity, ratio 0.849), agrees with candidate rank 1)
// sub_140ec0670 -- SetFilePointerEx(handle@self+8, off, &newPos, whence); *out = new position. Status 7 when the
// stream is flagged async (state < 0); Win32 error mapped through sub_140ec4de0 on failure.
int BSSystemFile::DoSeek(ptrdiff_t off /* src: GUESS (medium) */, unsigned whence /* src: GUESS (medium) */, int64_t* out /* src: GUESS (medium) */) {
    SKD_FN(140ec0670);
    BSResourceStreamCursor* self = (BSResourceStreamCursor*)this;
    // state < 0 means the stream is async; the caller gets status 7 instead of seeking.
    if (self->handle >= 0) {
        LARGE_INTEGER newPos;  // src: GUESS (medium)
        newPos.QuadPart = 0;
        LARGE_INTEGER distance;  // src: GUESS (medium)
        distance.QuadPart = off;
        if (!SetFilePointerEx((HANDLE)self->position, distance, &newPos, whence)) return BSTranslateFileError(GetLastError());
        *out = newPos.QuadPart;
        return 0;
    }
    return 7;
}

// sub_140ec06e0  name: BSSystemFile::DoSetEndOfFile  // src: FO4_PDB (BSSystemFile::DoSetEndOfFile, exact hash of the masked bytes, unique on both sides)
// sub_140ec06e0 -- SetEndOfFile on the handle at self+8; 0 on success, else the mapped Win32 error.
int BSSystemFile::DoSetEndOfFile() {
    SKD_FN(140ec06e0);
    BSResourceStreamCursor* self = (BSResourceStreamCursor*)this;
    if (SetEndOfFile((HANDLE)self->position)) return 0;
    return BSTranslateFileError(GetLastError());
}

// sub_140ec0960  name: BSSystemFile::Close  // src: GUESS (confidence: medium) (closes the handle at self+8 via CloseHandle, then resets it to -1)
// sub_140ec0960 -- close the handle at +8 when valid (!= INVALID_HANDLE_VALUE) and reset it to -1.
void BSSystemFile::Close() {
    SKD_FN(140ec0960);
    Struct_140ec01e0* self = (Struct_140ec01e0*)this;
    Opaque_140ec0960_handle* handle = (Opaque_140ec0960_handle*)(self->fileHandle);  // src: GUESS (medium)
    if (handle != (void*)-1) {
        CloseHandle(handle);
        *(long long*)&self->fileHandle = -1;
    }
}
