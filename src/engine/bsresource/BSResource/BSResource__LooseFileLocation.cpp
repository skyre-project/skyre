// BSResource__LooseFileLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__LooseFileLocation.h
#include "types/BSResource__LooseFileLocation.h"
#include "types/BSResource__Location.h"
#include <string.h>
#include "field_spin_array_push.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ed4da0_a2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140ed4da0_a2 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
}

namespace {
// Struct_140ed4ee0_a2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140ed4ee0_a2 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
}
struct BSStringPool__Entry;
extern "C" void BSResource_Location_DoUnmount();  // 14020bd10
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_1417ff6e0[];
extern "C" char DAT_1417ff5b8[];
extern "C" void* DAT_1417ff5c8;
extern "C" char vtbl_1417ff6e0[];
extern "C" char vtbl_1417ff5b8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSResource_TranslatedPath_TranslatePath(const char* path, char* out, const char** lastSep, const char** end);  // 140ed7070
extern "C" long long BSResource_LooseFileLocation_CreateStreamFromNames(BSResource__LooseFileLocation* self, const char* dir, const char* file, long long out, void* outLoc, unsigned char noCheck);  // 140ed42a0
extern "C" unsigned BSFixedString_length(void* str);  // 140eb1380
extern "C" char BSResource_LooseFileLocation_DirectoryExists(char* path);  // 140edbbd0
extern "C" void BSResource_TraversePath(char* buf, char* tail, char* end, void* sink, BSResource__LooseFileLocation* self);  // 140ed70f0
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoGetInfo(void* self, void* out);  // 140ec08f0
namespace {
struct ParsedPath {
    unsigned flags;
    char pad[0xc];
    __forceinline ParsedPath(void* s) { BSSystemFile_ctor_bfd70(&flags, s, 0, 0, false, 0); }
    __forceinline ~ParsedPath() { BSSystemFile_dtor(this); }
};
struct Res {
    long long hdr;
    long long a, b, c;
};
}
namespace {
struct ResId {
    unsigned v[4];
    ResId(char* s) { BSSystemFile_ctor_bfd70(v, s, 0, 0, false, 0); }
    ~ResId() { BSSystemFile_dtor(v); }
};
struct Res_140ed4ee0 {
    unsigned long long x;
    long long a, b, c;
};
}
extern "C" int BSResource_DeleteFile(char* path);  // 140ec0250
namespace {
// Struct_140ed47f0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSResource::LooseFileLocation by the code it comes from or goes to, field names from there)
struct Struct_140ed47f0_self {
    unsigned char _pad_0[0x10];
    void* prefix;  // 10
};
static_assert(sizeof(Struct_140ed47f0_self) == 0x18, "Struct_140ed47f0_self layout");
}
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t size, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t size, const char* src);
extern "C" unsigned int BSResource_QPathSeparator();  // 140ed79c0
extern "C" long long BSSystemFile_RenameFile(const char* a, const char* b, char c);  // 140ec02b0
namespace {
// Struct_140ed4940_owner: a record only this function uses, as far as it is known; src: SHAPE (used as BSResource::LooseFileLocation by the code it comes from or goes to, field names from there)
struct Struct_140ed4940_owner {
    unsigned char _pad_0[0x10];
    void* prefix;  // 10
};
static_assert(sizeof(Struct_140ed4940_owner) == 0x18, "Struct_140ed4940_owner layout");
}
extern "C" __declspec(dllimport) int sub_1000000000001bf(char* dst, unsigned int n, const char* src);
extern "C" char DAT_1417c91d8[];
// api-ms-win-crt-string-l1-1-0.dll strcat_s
typedef int (*sub_100000000000001bc_fn)(char* dst, unsigned int n, const char* src);
#define sub_100000000000001bc ((sub_100000000000001bc_fn) * (void**)import_strcat_s)
extern "C" bool BSResource_LooseFileLocation_FileExists(const char* path, unsigned long long* out);  // 140edbb80

// sub_14020b1e0  name: BSResource::LooseFileLocation::~LooseFileLocation  // src: EXE (RTTI BSResource::LooseFileLocation; destructor stores vtbl_1417ff6e0)
// BSResource::LooseFileLocation dtor (sub_14020b1e0): vptr reset, member cleanup at +0x10, conditional deleting-call via global fn ptr.
void** BSResource__LooseFileLocation::Destruct_14020b1e0() {
    SKD_FN(14020b1e0);
    try {
        // reset vptr to this class's vtable
        *(void**)this = BSResource_LooseFileLocation_vftable;
        BSFixedString_Release(&this->prefix);
        void** baseVtbl = (void**)BSResource_Location_vftable;  // src: GUESS (medium) base-class vtable value
        // switch vptr to base-class vtable
        *(void**)this = BSResource_Location_vftable;
        // flag at +0x08 requests deleting destructor
        if (((char*)this)[8])
            return (void**)((void* (*)(void*))BSResource_Location_vftable_slot2)(this);
        return baseVtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14020b360  name: BSResource::LooseFileLocation::`scalar deleting destructor'  // src: LE_MAP (??_GLooseFileLocation@BSResource@@UAEPAXI@Z, matched by vtable slot 0x0 of BSResource::LooseFileLocation)
// sub_14020b360 -- BSResource::LooseFileLocation scalar deleting destructor: destroy the member at +0x10,
// fall back to the base Location vtable, run its close hook if open, free the 0x20-byte object on bit0.
BSResource__LooseFileLocation* BSResource__LooseFileLocation::Destruct_14020b360(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(14020b360);
    *((void**)this) = vtbl_1417ff6e0;
    // +0x10 is the prefix BSFixedString; release it
    try {
        BSFixedString_Release(&this->prefix);
    } catch (...) { throw; }
    *((void**)this) = vtbl_1417ff5b8;
    // byte at +0x08 flags an open file; run its close hook
    if (((BSResource__LooseFileLocation*)((void**)this))->mounted != 0) {
        try {
            ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);
        } catch (...) { throw; }  // class: GUESS (confidence: medium) (read, not recorded)
    }
    // bit0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0) {
        try {
            operator_delete_sized(this /* src: GUESS (low) */, 0x20);
        } catch (...) { throw; }
    }
    return this;  // src: GUESS (low)
}

// sub_140ed4ab0  name: BSResource::LooseFileLocation::DoCreateStream  // src: LE_MAP (?DoCreateStream@LooseFileLocation@BSResource@@EAE?AW4ErrorCode@2@PBDAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@AAPAVLocation@2@_N@Z, matched by vtable slot 0x3 of BSResource::LooseFileLocation)
// sub_140ed4ab0 -- split a path (sub_140ed7070) into a directory part and a file part (each copied to a 260-byte buffer), then forward to sub_140ed42a0(self, dir, file, streamFlags, streamCtx, mode).
long long BSResource__LooseFileLocation::OpenStreamFromPath(const char* path, long long streamFlags /* src: GUESS (low) (only forwarded to sub_140ed42a0) */, void* streamCtx /* src: GUESS (low) (only forwarded to sub_140ed42a0) */, unsigned char mode /* src: GUESS (low) (only forwarded to sub_140ed42a0) */) {
    SKD_FN(140ed4ab0);
    char dir[272];  // src: GUESS (high) (directory part, passed to sub_140ed42a0)
    char file[272];  // src: GUESS (high) (file part, passed to sub_140ed42a0)
    const char* fileEnd = path;  // src: GUESS (medium) (second end pointer from sub_140ed7070)
    const char* dirEnd = path;  // src: GUESS (medium) (end of directory part from sub_140ed7070)
    char pathBuf[264];  // src: GUESS (medium) (working copy of path that gets truncated at dirEnd)
    BSResource_TranslatedPath_TranslatePath(path, pathBuf, &dirEnd, &fileEnd);
    const char* filePart = dirEnd;  // src: GUESS (medium) (start of the file part)
    if (dirEnd != path) {
        pathBuf[dirEnd - path] = 0;
        strcpy_s(dir, 0x104u, pathBuf);
        filePart = dirEnd;
    } else {
        dir[0] = 0;
    }
    if (fileEnd != filePart)
        strcpy_s(file, 0x104u, filePart);
    else
        file[0] = 0;
    return BSResource_LooseFileLocation_CreateStreamFromNames(this, dir, file, streamFlags, streamCtx, mode);
}

// sub_140ed4bb0  name: BSResource::LooseFileLocation::DoCreateAsyncStream  // src: LE_MAP (?DoCreateAsyncStream@LooseFileLocation@BSResource@@EAE?AW4ErrorCode@2@PBDAAV?$BSTSmartPointer@VAsyncStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@AAPAVLocation@2@_N@Z, matched by vtable slot 0x4 of BSResource::LooseFileLocation)
// sub_140ed4bb0 -- BSResource path-prefix resolve: when the object is enabled (+0x1c), split `path` with
// sub_140ed7070 into a leading part (copied NUL-terminated into a 260-char buffer) and the remainder, then
// forward both strings plus (ctxA, ctxB, flagC) to sub_140ed44c0. Returns 8 when the object is disabled.
// body: MUDCRAB (unmapped/support/LooseFileLocation_ed4bb0.cpp)
int BSResource__LooseFileLocation::ResolvePathPrefix(char* path /* src: GUESS (medium) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */, bool flagC /* src: GUESS (low) */) {
    SKD_FN(140ed4bb0);
    struct {
        char Source[264];
        char* prefixEnd;  // src: GUESS (medium) end of leading part, set by sub_140ed7070
        char* remainderStart;  // src: GUESS (medium) start of remainder, set by sub_140ed7070
        alignas(16) char Remainder[272];  // src: GUESS (medium) copy of the remainder string
        char Destination[272];
    } l;  // src: GUESS (low) scratch buffers for the split
    if (this->asyncSupported) {
        l.prefixEnd = path;
        l.remainderStart = path;
        BSResource_TranslatedPath_TranslatePath(path, l.Source, (const char**)&l.prefixEnd, (const char**)&l.remainderStart);
        const size_t dirLen = (size_t)(l.prefixEnd - path);
        if (dirLen != 0) {
            l.Source[dirLen] = 0;
            strcpy_s(l.Destination, 0x104, l.Source);
        } else {
            l.Destination[0] = 0;
        }
        if (l.remainderStart != l.prefixEnd)
            strcpy_s(l.Remainder, 0x104, l.prefixEnd);
        else
            l.Remainder[0] = 0;
        return this->OpenAsyncStream(l.Destination, l.Remainder, ctxA, (void**)ctxB, flagC);
    }
    return 8;
}

// sub_140ed4cc0  name: BSResource::LooseFileLocation::DoTraversePrefix  // src: LE_MAP (?DoTraversePrefix@LooseFileLocation@BSResource@@EAE?AW4ErrorCode@2@PBDAAVLocationTraverser@2@@Z, matched by vtable slot 0x5 of BSResource::LooseFileLocation)
// sub_140ed4cc0 -- build "<root path (this+0x10)><relative part of path>" in a MAX_PATH buffer (sub_140ed7070
// splits/normalises the input, yielding the end pointer), NUL-terminate, and if sub_140edbbd0 accepts it
// pass it on to sub_140ed70f0(buf, tail, end, flags, this). Returns 1 when rejected, 0 when dispatched.
int BSResource__LooseFileLocation::ProcessPath(long long path /* src: GUESS (medium) */, void* sink /* src: GUESS (medium) */) {
    SKD_FN(140ed4cc0);
    char buf[264];  // src: GUESS (medium) MAX_PATH-sized output path
    long long inCursor = path;  // src: GUESS (low) input cursor, updated by sub_140ed7070
    long long outCursor = path;  // src: GUESS (low) second out-cursor for sub_140ed7070
    strcpy_s(buf, 0x104, this->prefix.data);
    BSResource_TranslatedPath_TranslatePath((const char*)path, &buf[BSFixedString_length(&this->prefix)], (const char**)&inCursor, (const char**)&outCursor);
    char* tail = &buf[BSFixedString_length(&this->prefix)];  // src: GUESS (medium) start of relative part
    char* end = tail + (inCursor - path);  // src: GUESS (medium) end of built path
    *end = 0;
    if (!BSResource_LooseFileLocation_DirectoryExists(buf)) return 1;
    BSResource_TraversePath(buf, tail, end, sink, this);
    return 0;
}

// sub_140ed4da0  name: BSResource::LooseFileLocation::DoGetInfo  // src: LE_MAP (?DoGetInfo@LooseFileLocation@BSResource@@EAE?AW4ErrorCode@2@PBDAAUInfo@2@@Z, matched by vtable slot 0x7 of BSResource::LooseFileLocation)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ed4da0 -- resolve a path against this location's root string (+0x10): root + sub-path (sub_140ed7070) -> parsed path (sub_140ebfd70), classify via sub_140ec08f0
// (0 -> ok, copy the 24-byte result to a3; 1 -> 3; 2 -> 1; 4 -> 2; other -> 3). Returns the status.
unsigned BSResource__LooseFileLocation::ResolvePath(const char* path /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    SKD_FN(140ed4da0);
    unsigned status = 1;  // src: GUESS (medium)
    clib::BSFixedString* rootField = &this->prefix;  // src: GUESS (high) (root string at +0x10)
    const char* lastSeparator = path;  // src: GUESS (low) (sub-path end cursor)
    const char* pathEnd = path;  // src: GUESS (low) (sub-path end cursor)
    char buf[264];  // src: GUESS (medium) (full resolved path buffer)
    strcpy_s(buf, 0x104u, *(const char**)rootField);
    unsigned len = BSFixedString_length(rootField);  // src: GUESS (medium) (root length, used as append offset)
    BSResource_TranslatedPath_TranslatePath(path, &buf[len], &lastSeparator, &pathEnd);
    ParsedPath pp(buf);  // src: GUESS (medium) (parsed path object)
    if (pp.flags & 0x5FFFFFFF) goto done;
    {
        Res res;  // src: GUESS (medium) (24-byte result record)
        int kind = BSSystemFile_DoGetInfo(&pp, &res);  // src: GUESS (medium) (classification code)
        pp.flags = kind | (pp.flags & 0xA0000000);
        if (!kind) {
            status = 0;
        store:
            if (!status) {
                out[0] = res.a;
                ((Struct_140ed4da0_a2*)out)->unk08 = res.b;
                ((Struct_140ed4da0_a2*)out)->unk10 = res.c;
            }
            goto done;
        }
        int kindStepA = kind - 1;  // src: GUESS (low) (classification step)
        if (!kindStepA) {
            status = 3;
            goto done;
        }
        int kindStepB = kindStepA - 1;  // src: GUESS (low) (classification step)
        if (kindStepB) {
            if (kindStepB == 2) {
                status = 2;
                goto done;
            }
            status = 3;
            goto store;
        }
    }
done:
    return status;
}

// sub_140ed4ee0  name: BSResource::LooseFileLocation::DoGetInfo  // src: LE_MAP (?DoGetInfo@LooseFileLocation@BSResource@@EAE?AW4ErrorCode@2@PBDAAUInfo@2@AAPAVLocation@2@@Z, matched by vtable slot 0x6 of BSResource::LooseFileLocation)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140ed4ee0 -- BSResource path-prefix match: copy this->+0x10's string into a 260-char buffer, append the
// remainder of `path` (sub_140ed7070 advances the cursors), parse the combined string into a 16-byte resource
// ID (sub_140ebfd70, BSFile::InitFileHandle), classify it with sub_140ec08f0 (0 = ok, 1 -> 3, 2 -> 0 (failed id kept), 4 -> 2, else 3)
// and, on success, copy the 3 result qwords to *out and store `this` in *self_out. Returns the status.
unsigned BSResource__LooseFileLocation::ResolvePath_140ed4ee0(char* apPath /* name src: FO4_PDB */, long long* arResult /* name src: FO4_PDB */, char** arpLocation /* name src: FO4_PDB */) {
    SKD_FN(140ed4ee0);
    unsigned status = 1;  // src: GUESS (medium) -- 1 = not resolved yet
    char* pathCursor = apPath;  // src: GUESS (medium) -- advanced by sub_140ed7070
    char* pathEnd = apPath;  // src: GUESS (low) -- second cursor set by sub_140ed7070
    char combined[264];  // src: GUESS (high) -- 260-char buffer plus slack
    strcpy_s(combined, 0x104, this->prefix.data);
    int prefixLen = ((int (*)(void*))BSFixedString_length)(&this->prefix);  // src: GUESS (medium) -- length of prefix string
    BSResource_TranslatedPath_TranslatePath(apPath, &combined[(unsigned)prefixLen], (const char**)&pathCursor, (const char**)&pathEnd);
    {
        ResId id(combined);  // src: GUESS (medium) -- parsed resource ID
        Res_140ed4ee0 res;  // src: GUESS (medium) -- classifier output
        if ((id.v[0] & 0x5FFFFFFFu) == 0) {
            int classResult = BSSystemFile_DoGetInfo(id.v, &res);  // src: GUESS (medium) -- raw classifier code
            id.v[0] = (unsigned)classResult | (id.v[0] & 0xA0000000u);
            if (classResult) {
                int resultStepA = classResult - 1;  // src: GUESS (low) -- code shifted for the first check
                if (!resultStepA) {
                    status = 3;
                    goto done;
                }
                int resultStepB = resultStepA - 1;  // src: GUESS (low) -- code shifted for the second check
                if (!resultStepB) goto done;
                if (resultStepB == 2) {
                    status = 2;
                    goto done;
                }
                status = 3;
            } else {
                status = 0;
            }
            if (!status) {
                arResult[0] = res.a;
                ((Struct_140ed4ee0_a2*)arResult)->unk08 = res.b;
                ((Struct_140ed4ee0_a2*)arResult)->unk10 = res.c;
            }
        }
    done:;
    }
    if (!status) *arpLocation = (char*)this;
    return status;  // src: GUESS (low)
}

// sub_140ed5030  name: BSResource::LooseFileLocation::DoDelete  // src: LE_MAP (?DoDelete@LooseFileLocation@BSResource@@EAE?AW4ErrorCode@2@PBD@Z, matched by vtable slot 0x8 of BSResource::LooseFileLocation)
// sub_140ed5030 -- same path build as sub_140ed4cc0 (root string at this+0x10 + normalised relative path),
// then classify it with sub_140ec0250 and map the result: 0->0, 1->3, 2->1, 4->2, anything else->3.
int BSResource__LooseFileLocation::GetFileStatus(long long apPath /* name src: FO4_PDB */) {
    SKD_FN(140ed5030);
    char buf[264];  // src: GUESS (high)
    long long outEnd = apPath;  // src: GUESS (low)
    long long outEnd2 = apPath;  // src: GUESS (low)
    strcpy_s(buf, 0x104, this->prefix.data);
    BSResource_TranslatedPath_TranslatePath((const char*)apPath, &buf[BSFixedString_length(&this->prefix)], (const char**)&outEnd, (const char**)&outEnd2);
    int classification = BSResource_DeleteFile(buf);  // src: GUESS (medium)
    // Remap the classifier codes to the enum used by callers.
    if (classification == 0) return 0;
    if (classification == 1) return 3;
    if (classification == 2) return 1;
    if (classification == 4) return 2;
    return 3;
}

// sub_140ed47f0  name: BSResource::LooseFileLocation::RenameFile  // src: FO4_PDB (order: between 140ed44c0 and 140ed4a60; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 321, here 322)
// Builds two normalized paths from a1->+0x10 base and a2/a3 suffixes, calls sub_140ec02b0, maps its result.
int BSResource__LooseFileLocation::RenameFile(const char* suffixA /* src: GUESS (medium) */, const char* suffixB /* src: GUESS (medium) */) {
    SKD_FN(140ed47f0);
    Struct_140ed47f0_self* self /* src: GUESS (low) */ = (Struct_140ed47f0_self*)this;
    char NewFileName[272];
    char Destination[272];
    strcpy_s(Destination, 0x103u, (const char*)self->prefix);
    strcat_s(Destination, 0x103u, suffixA);
    int ch = Destination[0];  // src: GUESS (medium)
    char* readCur = Destination;  // src: GUESS (medium)
    char* writeCur = Destination;  // src: GUESS (medium)
    // Normalize separators: '/' and '\\' both become the value returned by sub_140ed79c0.
    if (ch) {
        do {
            readCur++;
            if (ch == 0x2f || ch == 0x5c)
                ch = (unsigned char)BSResource_QPathSeparator();
            *writeCur++ = ch;
            ch = *readCur;
        } while (ch);
    }
    // Second path gets the same normalization so both sides compare in one form.
    strcpy_s(NewFileName, 0x103u, (const char*)self->prefix);
    strcat_s(NewFileName, 0x103u, suffixB);
    ch = NewFileName[0];
    readCur = NewFileName;
    writeCur = NewFileName;
    if (ch) {
        do {
            readCur++;
            if (ch == 0x2f || ch == 0x5c)
                ch = (unsigned char)BSResource_QPathSeparator();
            *writeCur++ = ch;
            ch = *readCur;
        } while (ch);
    }
    int status = BSSystemFile_RenameFile(Destination, NewFileName, true);  // src: GUESS (medium)
    if (!status)
        return 0;
    int status1 = status - 1;  // src: GUESS (low)
    if (!status1)
        return 3;
    int status2 = status1 - 1;  // src: GUESS (low)
    if (!status2)
        return 1;
    if (status2 != 2)
        return 3;
    return status2;  // src: GUESS (low)
}

// sub_140ed4940  name: BSResource::LooseFileLocation::DeleteFileA  // src: LE_MAP (?DeleteFileA@LooseFileLocation@BSResource@@QAE?AW4ErrorCode@2@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds base+suffix path, normalises separators, classifies via sub_140ec0250; returns status code.
__int64 BSResource__LooseFileLocation::DeleteFileA(const char* suffix /* src: GUESS (medium) */) {
    SKD_FN(140ed4940);
    Struct_140ed4940_owner* owner /* src: GUESS (low) */ = (Struct_140ed4940_owner*)this;
    char Destination[280];  // src: GUESS (medium) path buffer, MAX_PATH+24
    sub_1000000000001bf(Destination, 0x103u, (const char*)owner->prefix);
    sub_100000000000001bc(Destination, 0x103u, suffix);
    int ch = Destination[0];  // src: GUESS (medium) current character
    char* cursor = Destination;  // src: GUESS (medium) read position
    char* writePos = Destination;  // src: GUESS (medium) write position
    // Rewrites each '/' or '\' to the separator returned by sub_140ed79c0.
    for (; *cursor; ch = *cursor) {
        ++cursor;
        if (ch == 0x2F || ch == 0x5C)
            ch = (char)BSResource_QPathSeparator();
        *writePos++ = ch;
    }
    unsigned classification = ((unsigned int (*)(const void* path))BSResource_DeleteFile)(Destination);  // src: GUESS (medium) path class
    // Classifier result 0 maps to status 0; 1 -> 3; 2 -> 1; 3 -> 2; anything else -> 3.
    if (!classification)
        return 0;
    unsigned classMinusOne = classification - 1;  // src: GUESS (low)
    if (!classMinusOne)
        return 3;
    unsigned remainder = classMinusOne - 1;  // src: GUESS (low)
    if (!remainder)
        return 1;
    if (remainder != 2)
        return 3;
    return remainder;  // src: GUESS (low)
}

// sub_140ed4a60  name: BSResource::LooseFileLocation::ConvertSeparators  // src: FO4_PDB (BSResource::LooseFileLocation::ConvertSeparators, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.805), agrees with candidate rank 1)
// static
long long BSResource__LooseFileLocation::ConvertSeparators(char* apDest /* name src: FO4_PDB */, const char* src /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140ed4a60);
    long long ch = (long long)*src;  // src: GUESS (medium) current char, sign-extended
    const char* srcCur = src;  // src: GUESS (medium) read cursor
    char* dstCur = apDest;  // src: GUESS (medium) write cursor
    for (; *srcCur; ch = (long long)*srcCur) {
        ++srcCur;
        // Path separators ('/' and '\') are replaced with the value returned by sub_140ed79c0.
        if (ch == 0x2f || ch == 0x5c)
            ch = (char)BSResource_QPathSeparator();  // src: GUESS (low)
        *dstCur++ = (char)ch;
    }
    return ch;  // src: GUESS (low)
}

// sub_140ed5100  name: BSResource::LooseFileLocation::DoGetName  // src: LE_MAP (?DoGetName@LooseFileLocation@BSResource@@EBEPBDXZ in bsresource:BSResourceLooseFiles.obj, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSResource__LooseFileLocation::DoGetName)
char* BSResource__LooseFileLocation::DoGetName_140ed5100() {
    SKD_FN(140ed5100);
    return this->prefix.data;
}

// sub_140ed5110  name: BSResource::LooseFileLocation::DoGetMinimumAsyncPacketSize  // src: LE_MAP (?DoGetMinimumAsyncPacketSize@LooseFileLocation@BSResource@@EBEIXZ in bsresource:BSResourceLooseFiles.obj, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSResource__LooseFileLocation::DoGetMinimumAsyncPacketSize)
unsigned int BSResource__LooseFileLocation::DoGetMinimumAsyncPacketSize() {
    SKD_FN(140ed5110);
    return this->minimumAsyncPacketSize;
}

// sub_140edbb80  name: BSResource::LooseFileLocation::FileExists  // src: FO4_PDB (BSResource::LooseFileLocation::FileExists, Diaphora partial match (Local affinity, ratio 0.762), agrees with candidate rank 1)
// sub_140edbb80 -- GetFileAttributesExA(path); fails for missing files and directories, otherwise
// stores the 64-bit file size (nFileSizeHigh:nFileSizeLow) to *out and returns true.
// static
bool BSResource__LooseFileLocation::FileExists(const char* apCanonicalFullPath /* name src: FO4_PDB */, u64* auiTotalSize /* name src: FO4_PDB */) {
    SKD_FN(140edbb80);
    WIN32_FILE_ATTRIBUTE_DATA fileData;  // src: GUESS (high)
    if (!GetFileAttributesExA(apCanonicalFullPath, GetFileExInfoStandard, &fileData) || (fileData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY))
        return false;
    *auiTotalSize = ((unsigned long long)fileData.nFileSizeHigh << 32) | fileData.nFileSizeLow;
    return true;
}

// sub_140edbbd0  name: BSResource::LooseFileLocation::DirectoryExists  // src: FO4_PDB (BSResource::LooseFileLocation::DirectoryExists, Diaphora partial match (Local affinity, ratio 0.908), agrees with candidate rank 1)
// sub_140edbbd0 -- true when `path` exists and is a directory (GetFileAttributesExA + FILE_ATTRIBUTE_DIRECTORY).
// static
bool BSResource__LooseFileLocation::DirectoryExists(const char* apCanonicalFullPath /* name src: FO4_PDB */) {
    SKD_FN(140edbbd0);
    WIN32_FILE_ATTRIBUTE_DATA info;
    bool isDir = false;  // src: GUESS (high) (returned as the directory test result)
    if (GetFileAttributesExA(apCanonicalFullPath, GetFileExInfoStandard, &info) && (info.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) isDir = true;
    return isDir;  // src: GUESS (low)
}

// sub_140ed4a30  name: BSResource::LooseFileLocation::BSResource_GetFileSize  // src: GUESS (confidence: medium) (wraps a 64-bit query on a path, keeps only the low dword, returns success flag)
bool BSResource__LooseFileLocation::BSResource_LooseFileLocation_BSResource_GetFileSize(unsigned int* outLow /* src: GUESS (medium) */) {
    SKD_FN(140ed4a30);
    const char* path /* src: GUESS (medium) */ = (const char*)this;
    u64 value = 0;  // src: GUESS (medium)
    bool success = BSResource_LooseFileLocation_FileExists(path, &value);  // src: GUESS (medium)
    *outLow = (unsigned int)value;
    return success;  // src: GUESS (low)
}
