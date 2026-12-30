// name: ExtractArchiveFileRecord  // src: GUESS (confidence: medium) (reads name and payload size from stream, filters by include/exclude lists, copies payload to a built)
// sub_140ec2890 -- extract one archive file record from a stream into a loose file.
// Reads a length-prefixed name (sub_140a2ea70) and an 8-byte (optionally byte-swapped) payload size
// from the stream `a1` (vtable: +0x18 seek/skip, +0x20 read). If the size is sane (<= 0xFFFFFFFF), the
// name's directory-part string is looked up in the include list `a3` and (when given) the exclude list
// `a4`: not included, or excluded -> the payload is skipped. Otherwise the output path is built
// ("%s%s" of the output root *a2 and the lower-cased relative name; the relative name is also
// reported through a5), opened for writing, and the payload is copied through a 10 MB scratch buffer
// in chunks. Returns 0 on success, 3 stream/size error, 4 path rejected, 5 open failed, 6 write failed.
#include "types/BSStorage.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSStorage;
struct BSSystemFileStorage;

namespace {
// Struct_140ec2890_outRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec2890_outRoot {
    void* rootPath;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec2890_outRoot) == 0x8, "Struct_140ec2890_outRoot layout");
}

// Opaque_140ec2430_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2430_arg3;

// Opaque_140ec2430_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2430_arg4;

// Opaque_140ec2430_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2430_arg5;

// Opaque_140ec2890_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2890_buf;

extern "C" unsigned int ReadLengthPrefixedString_2ea70(BSStorage* stream, void* outStr, char flag);  // 140a2ea70
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage*);  // 140ec32f0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage*);  // 140ec3320
extern "C" unsigned int BSSystemFileStorage_Write(void*, unsigned int, const void*);  // 140ec3770
extern "C" unsigned int BSScrapArray_Push_c2770(void*, const void*);  // 140ec2770
extern "C" bool ValidatePathPrefixes(const char*);  // 140ec0c30
extern "C" char* BSFixedString_MoveAssign(void*, void*);  // 140eb1250
extern "C" bool SplitPathExtension(const char*, void*, void*);  // 140ec10e0
extern "C" void* BSSystemFileStorage_ctor(BSSystemFileStorage*, const void*, unsigned int, unsigned int);  // 140ec3260
extern "C" bool BSString_Assign_9ebc0(void*, const char*, unsigned int);  // 14019ebc0
extern "C" void* BSString_Format_c9390(void*, const char*, ...);  // 1401c9390
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" bool BSResource_NormalizePath(const char*, void*, char);  // 140ec1280

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];  // ""
extern "C" char str_1417f6b9c[];  // "%s%s"

namespace {
// BSFixedString-like handle: released with sub_140eb1100.
struct FSHandle {
    void* p;
    __forceinline ~FSHandle() { BSFixedString_Release(&p); }
};
// Path scratch record: 0x108-byte inline buffer + heap pointer / length.
struct PathBuf {
    char buf[0x108];
    char* ptr;
    int len;
};
// Output stream object (dtor/close = sub_140ec32f0).
struct OutFile {
    char d[0x38];
    __forceinline ~OutFile() { BSSystemFileStorage_dtor_c32f0((BSSystemFileStorage*)this); }
};
typedef int (*StreamRead)(void*, unsigned, void*);
typedef int (*StreamSeek)(void*, unsigned, int);
static __forceinline int StreamReadN(char* s, unsigned n, void* buf) {
    return (*(StreamRead*)(*(char**)s + 0x20))(s, n, buf);
}
static __forceinline int StreamSkip(char* s, unsigned n, int whence) {
    return (*(StreamSeek*)(*(char**)s + 0x18))(s, n, whence);
}
// Is the directory-part string `name` present in the string-handle list `arr`
// (data at +8, count at +0x18)?
static __forceinline unsigned Lookup(char* arr, void* srcName) {
    PathBuf a, b;
    a.ptr = 0;
    a.len = 0;
    b.ptr = 0;
    b.len = 0;
    FSHandle h;
    h.p = 0;
    if (SplitPathExtension((const char*)srcName, &a, &b)) {
        FSHandle tmp;
        const char* s = b.ptr ? b.ptr : str_Empty_19;
        void* r = BSFixedString_ctor_b0f90(&tmp.p, s);
        BSFixedString_MoveAssign(&h.p, r);
    }
    unsigned idx = 0xFFFFFFFFu;
    unsigned n = *(unsigned*)(arr + 0x18);
    for (unsigned i = 0; i < n; ++i) {
        if (idx != 0xFFFFFFFFu) break;
        if (*(void**)(*(char**)(arr + 8) + 8ull * i) == h.p) idx = i;
    }
    return idx;
}
}

extern "C" unsigned sub_140ec2890(BSStorage* stream /* src: GUESS (high) */, Struct_140ec2890_outRoot* outRoot /* src: GUESS (medium) */, Opaque_140ec2430_arg3* includeList /* src: GUESS (medium) */, Opaque_140ec2430_arg4* excludeList /* src: GUESS (medium) */, Opaque_140ec2430_arg5* reportSink /* src: GUESS (low) */) {
    unsigned result = 0;  // src: GUESS (medium) (return code 0..6)
    FSHandle name;
    name.p = 0;
    int rc = ReadLengthPrefixedString_2ea70(stream, &name.p, true);
    int nameFailed = rc != 0 ? 3 : 0;  // src: GUESS (medium) (name read error -> 3)
    unsigned long long payloadSize = 0;  // src: GUESS (medium) (size from stream, optionally swapped)
    if (!rc) {
        unsigned long long raw;
        if (StreamReadN((char*)stream, 8, &raw)) {
            result = 3;
        } else {
            payloadSize = raw;
            if (stream->swapBytes) payloadSize = _byteswap_uint64(payloadSize);
        }
    }
    if (!result && (nameFailed || payloadSize > 0xFFFFFFFFull)) result = 3;
    if (payloadSize && !result) {
        unsigned size = payloadSize;
        bool skip = false;
        if (Lookup((char*)includeList, name.p) == 0xFFFFFFFFu) {
            skip = true;
        } else if (excludeList) {
            if (Lookup((char*)excludeList, name.p) != 0xFFFFFFFFu) skip = true;
        }
        if (skip) {
            result = StreamSkip((char*)stream, size, 1) != 0 ? 3 : 0;
        } else {
            PathBuf out;
            out.ptr = 0;
            out.len = 0;
            BSString_Assign_9ebc0(&out, (const char*)name.p, 0);
            BSResource_NormalizePath(out.ptr ? out.ptr : str_Empty_19, &out, 0);
            if (out.ptr) _strlwr_s(out.ptr, (unsigned short)out.len + 1);
            BSScrapArray_Push_c2770(reportSink, out.ptr ? out.ptr : str_Empty_19);
            BSString_Format_c9390(&out, str_SS_copy2, outRoot->rootPath, out.ptr ? out.ptr : str_Empty_19);
            result = 4;
            if (ValidatePathPrefixes(out.ptr ? out.ptr : str_Empty_19)) {
                OutFile f;
                BSSystemFileStorage_ctor((BSSystemFileStorage*)&f, out.ptr ? out.ptr : str_Empty_19, 2, 2);
                result = 5;
                if (BSSystemFileStorage_IsGood((BSSystemFileStorage*)&f)) {
                    result = 0;
                    Opaque_140ec2890_buf* buf = (Opaque_140ec2890_buf*)MemoryManager_Allocate_0ba30(0xA00000);
                    for (; size;) {
                        if (result) break;
                        unsigned chunk = 0xA00000;
                        if (size < 0xA00000) chunk = size;
                        int r = StreamReadN((char*)stream, chunk, buf);
                        result = r != 0 ? 3 : 0;
                        if (!r && BSSystemFileStorage_Write(&f, chunk, buf)) result = 6;
                        size -= chunk;
                    }
                    if (buf) {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(buf, 0);
                    }
                }
            }
        }
    }
    return result;
}
