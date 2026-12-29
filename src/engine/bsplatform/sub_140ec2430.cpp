// name: BSArchive::IterateDirectoryEntries  // src: GUESS (confidence: medium) (reads an entry count, normalises the path with a trailing separator, then calls a per-entry visitor )
// sub_140ec2430 - iterate the sub-entries of a path (normalised with a trailing separator).
#include "types/BSSystemFileStorage.h"
#include "fixed_string_form_externs.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140ec2430_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2430_arg3;

// Opaque_140ec2430_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2430_arg4;

// Opaque_140ec2430_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2430_arg5;

extern "C" {
unsigned int ReadBTARHeader(void* self, unsigned short* out);
void BSFixedString_write(void* s, const char* v);
void BSString_Format_c9390(void* buf, const char* fmt, const char* a);
unsigned int ExtractArchiveFileRecord(void* self, void* s, void* a3, void* a4, void* a5);
extern char DAT_141b58020[];
extern char str_141a42f10[];
}

extern "C" unsigned int sub_140ec2430(BSSystemFileStorage* self /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, Opaque_140ec2430_arg3* includeList /* src: GUESS (low) */, Opaque_140ec2430_arg4* excludeList /* src: GUESS (low) */, Opaque_140ec2430_arg5* arg5 /* src: GUESS (low) */) {
    int idx = 0;  // src: GUESS (high)
    unsigned short entryCount = 0;  // src: GUESS (high)
    unsigned int status = ReadBTARHeader(self, &entryCount);  // src: GUESS (low)
    if (status) return status;
    const char* prefix = str_Empty_19;  // src: GUESS (medium)
    BSStr norm(prefix);  // src: GUESS (medium)
    if (path && *path != (char)status) {
        u64 len = (unsigned long long)-1;  // src: GUESS (medium)
        do ++len;
        while (path[len]);
        char lastChar = path[len - 1];  // src: GUESS (medium)
        if (lastChar == 0x5C || lastChar == 0x2F) {
            BSFixedString_write(&norm, path);
        } else {
            struct {
                char buf[264];
                const char* ptr;
                int len;
            } fmtBuf;  // src: GUESS (medium)
            fmtBuf.ptr = 0;
            fmtBuf.len = 0;
            BSString_Format_c9390(fmtBuf.buf, str_S_copy4, path);
            if (fmtBuf.ptr) prefix = fmtBuf.ptr;
            BSFixedString_write(&norm, prefix);
        }
    }
    int count = entryCount;  // src: GUESS (high)
    if (entryCount) {
        do {
            if (status) break;
            status = ExtractArchiveFileRecord(self, &norm, includeList, excludeList, arg5);  // src: GUESS (low)
            ++idx;
        } while (idx < count);
    }
    return status;  // src: GUESS (low)
}
