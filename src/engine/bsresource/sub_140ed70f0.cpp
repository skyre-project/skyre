// name: BSResource::`anonymous namespace'::TraversePath  // src: LE_MAP (?TraversePath@?A0xc2bf04fe@BSResource@@YAXPBD0PADAAVLocationTraverser@2@AAVLooseFileLocation@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ed70f0 -- recursive directory enumeration under a path buffer. `buf` is the 260-byte path buffer,
// `cur` the write position inside it, `a2`/`a5` are opaque values handed to the sink `a4` (vtable slot 0).
// An iterator (sub_140ec0af0 / next = sub_140ec0ce0 / dtor sub_140ec0b30) walks the entries of the path in
// `buf`; the path separator char is initialised once (thread-safe static) from sub_140ed79c0. Plain files
// (attributes & 0xA0 = archive/normal), as well as the "." / ".." directory entries, are appended to `cur`
// and reported to the sink; every other directory is appended + separator and recursed into.
#include "types/BSResource__LooseFileLocation.h"
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ed70f0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed70f0_d {
    unsigned char _pad_0[0x8];
    unsigned int attributes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed70f0_d) == 0xC, "Struct_140ed70f0_d layout");
}

// Opaque_140ed70f0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed70f0_arg2;

extern "C" long _tls_index;
extern "C" void* BSSystemDir_ctor(void* it, const char* path);  // 140ec0af0
extern "C" unsigned int BSSystemDir_NextEntry(void* it, void* done);  // 140ec0ce0
extern "C" void BSFindFile_dtor(void* it);  // 140ec0b30
extern "C" unsigned BSResource_QPathSeparator();  // 140ed79c0
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" char DAT_14331c368[2];
extern "C" int DAT_14331c36c;
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141905aa4[];

namespace {
struct Iter {
    alignas(8) char d[0x260];
    __forceinline Iter(char* path) { BSSystemDir_ctor(d, path); }
    __forceinline ~Iter() { BSFindFile_dtor(d); }
};
}

extern "C" void sub_140ed70f0(char* buf /* src: GUESS (high) */, Opaque_140ed70f0_arg2* visitContext /* src: GUESS (low) */,
                              char* write_pos /* src: GUESS (high) */, void*** sink /* src: GUESS (medium) */,
                              BSResource__LooseFileLocation* owningLocation /* src: GUESS (low) */) {
    bool done = false;  // src: GUESS (high) iterator end flag
    Iter it(buf);
    if (BSResource_TraversePath_guard > *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)_tls_index * 8) + 0x2A08)) {
        _Init_thread_header(&BSResource_TraversePath_guard);
        if (BSResource_TraversePath_guard == -1) {
            BSResource_TraversePath_static_flag[0] = BSResource_QPathSeparator();
            BSResource_TraversePath_static_flag[1] = 0;
            _Init_thread_footer(&BSResource_TraversePath_guard);
        }
    }
    int status;  // src: GUESS (medium) iterator next() result
    for (status = BSSystemDir_NextEntry(it.d, &done); !done; status = BSSystemDir_NextEntry(it.d, &done)) {
        if (status) break;
        unsigned attrs = ((Struct_140ed70f0_d*)it.d)->attributes;  // src: GUESS (high) entry attribute word
        char* name = it.d + 0x34;  // src: GUESS (high) entry file name
        // "." and ".." entries are treated like plain files so they are reported, not recursed into
        if (!(attrs & 0x10) ||
            (name[0] == str_Dot[0] && name[1] == str_Dot[1]) ||
            (name[0] == str_Char2E[0] && name[1] == str_Char2E[1] && name[2] == str_Char2E[2])) {
            if (attrs & 0xA0) {
                strcpy_s(write_pos, buf - write_pos + 0x104, name);
                (**(void (***)(void*, void*, void*))sink)(sink, visitContext, owningLocation);
            }
        } else {
            u64 len = -1;  // src: GUESS (high) strlen counter
            do ++len;
            while (name[len]);
            ++len;
            strcpy_s(write_pos, buf - write_pos + 0x104, name);
            strcat_s(write_pos, len + 1, BSResource_TraversePath_static_flag);
            sub_140ed70f0(buf, visitContext, write_pos + len, sink, owningLocation);
        }
    }
}
