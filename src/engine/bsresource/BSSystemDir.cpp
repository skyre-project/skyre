// BSSystemDir: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemDir.h
#include "types/BSSystemDir.h"
#include "types/Struct_140ec0af0.h"
#include <stddef.h>
#include <stdint.h>
#include "types/Struct_14060a920.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" unsigned int BSSystemDir_DoOpen(void*, const char*);  // 140ec0db0
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" unsigned char sub_140ec0cd0(char* a);
extern "C" unsigned int BSSystemDir_MakeDir(const void* arg);  // 140ec0d80
extern "C" char DAT_141a42cf8;
namespace {
// Struct_140ec0ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec0ce0_self {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x244];
    unsigned int unk24C;  // 24C
};
static_assert(sizeof(Struct_140ec0ce0_self) == 0x250, "Struct_140ec0ce0_self layout");
}
// Opaque_140662760_security_attrs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662760_security_attrs;
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" int CreateDirectorySafe(const void*, void*);  // 140662760
extern "C" long long BSTranslateFileError(int code);  // 140ec4de0

// sub_140ec0af0  name: BSSystemDir::BSSystemDir  // src: LE_MAP (??0BSSystemDir@@QAE@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec0af0 -- directory-iterator constructor: zero the state (+0x24c dword, +0x250 qword), then
// let sub_140ec0db0(self, path) copy the search path in and set up the find state; the returned
// status is stored at +0x24c. Returns self.
Struct_140ec0af0* BSSystemDir::Construct_140ec0af0(const char* path) {
    SKD_FN(140ec0af0);
    Struct_140ec0af0* self = (Struct_140ec0af0*)this;
    self->lastError = 0;
    self->unk250 = 0;
    self->lastError = BSSystemDir_DoOpen(self, path);
    return self;
}

// sub_140ec0b50  name: BSSystemDir::MakePartialDirPath  // src: FO4_PDB (?MakePartialDirPath@BSSystemDir@@SA_NPEBD_K@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 2.2 above the next one)
// Copies path into a local buffer, normalises '/' and '\\' separators, probing sub_140ec0cd0/sub_140ec0d80 at each segment.
// static
bool BSSystemDir::MakePartialDirPath(char* path /* src: GUESS (medium) */, long long startOffset /* src: GUESS (medium) */) {
    SKD_FN(140ec0b50);
    bool ok = true;  // src: GUESS (medium)
    char buffer[272];  // src: GUESS (medium)
    char* scan;  // src: GUESS (medium)
    char* out;  // src: GUESS (medium)
    int status;  // src: GUESS (medium)
    char c;  // src: GUESS (medium)
    // Copy only when a nonzero start offset is given; the scan below starts at the same offset.
    if (startOffset)
        strcpy_s(buffer, 0x104, path);
    scan = path + startOffset;
    out = buffer + startOffset;
    status = 0;
    do {
        c = *scan++;
        if (!c)
            break;
        if (c == '/' || c == '\\') {
            *out = 0;
            if (!sub_140ec0cd0(buffer) && out[-1] != ':')
                status = BSSystemDir_MakeDir(buffer);
            ok = !status || status == 3;
            *out = kInt8_92;
        } else {
            *out = c;
        }
        ++out;
    } while (ok);
    return ok;  // src: GUESS (low)
}

// sub_140ec0ce0  name: BSSystemDir::NextEntry  // src: LE_MAP (?NextEntry@BSSystemDir@@QAE?AW4ErrorCode@BSSystemFile@@AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec0ce0 -- directory enumerator step. Object: HANDLE @+0, WIN32_FIND_DATAA @+8, search
// pattern @+0x148, status @+0x24c. First call (no handle): FindFirstFileA, status 0 or 7 (failure).
// Later calls: FindNextFileA, *done = no more files. Handle == INVALID_HANDLE_VALUE: status 7.
unsigned BSSystemDir::NextEntry(bool* done /* src: GUESS (medium) (no more files flag) */) {
    SKD_FN(140ec0ce0);
    Struct_140ec0af0* self = (Struct_140ec0af0*)this;
    HANDLE h = (HANDLE)self->handle_;  // src: GUESS (high) (enumerator handle at +0)
    if (!h) {
        HANDLE findHandle = FindFirstFileA((LPCSTR)&self->searchPattern[0], (LPWIN32_FIND_DATAA)&self->findData_[0]);  // src: GUESS (high) (FindFirstFileA result)
        *(HANDLE*)&self->handle_ = findHandle;
        unsigned status = 7;  // src: GUESS (high) (7 = failure)
        if (findHandle != INVALID_HANDLE_VALUE) status = 0;
        self->lastError = status;
        return status;  // src: GUESS (low)
    } else if (h == INVALID_HANDLE_VALUE) {
        self->lastError = 7;
        return 7;
    }
    *done = !FindNextFileA(h, (LPWIN32_FIND_DATAA)&self->findData_[0]);
    return self->lastError;
}

// sub_140ec0db0  name: BSSystemDir::DoOpen  // src: LE_MAP (?DoOpen@BSSystemDir@@AAE?AW4ErrorCode@BSSystemFile@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec0db0 -- prime a directory-find state: copies `path` into the 0x104-byte buffer at self+0x148,
// appends "\*", clears the find handle (self+0) and the result code (self+0x24c). Null path -> 4, else 0.
int BSSystemDir::DoOpen(const char* path) {
    SKD_FN(140ec0db0);
    Struct_140ec0af0* self = (Struct_140ec0af0*)this;
    if (!path) return 4;
    strcpy_s((char*)&self->searchPattern[0], 0x104, path);
    strcat_s((char*)&self->searchPattern[0], 0x104, "\\*");
    self->handle_ = 0;
    self->lastError = 0;
    return 0;
}

// sub_140ec0d80  name: BSSystemDir::MakeDir  // src: GUESS (confidence: high) (creates one directory and translates the system error into the class's own error code)
// sub_140ec0d80 -- error-report thunk: sub_140662760(arg, 0) then forwards GetLastError() to the
// error handler sub_140ec4de0 (tail call).
// static
unsigned int BSSystemDir::MakeDir_c0d80(Struct_14060a920* arg /* src: GUESS (low) */) {
    SKD_FN(140ec0d80);
    CreateDirectorySafe(arg, 0);
    return BSTranslateFileError(GetLastError());
}
