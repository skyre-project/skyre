// name: ValidatePathPrefixes  // src: GUESS (confidence: medium) (walks path, validates each prefix at separators via sub_140ec0cd0/sub_140ec0d80, rewrites separators)
// sub_140ec0c30 -- walk a path component by component, validating each prefix; rewrite separators with the platform char
#include "types/Struct_14060a920.h"
#include "global_names.h"  // global names
extern "C" bool sub_140ec0cd0(char*);
extern "C" unsigned int BSSystemDir_MakeDir(const void*);  // 140ec0d80
extern "C" char DAT_141a42cf8;
extern "C" bool sub_140ec0c30(const char* path /* src: GUESS (high) */) {
    char buf[0x110];  // src: GUESS (medium) path component being built
    Struct_14060a920* write = (Struct_14060a920*)buf;  // src: GUESS (medium) write cursor into buf
    bool ok = true;  // src: GUESS (medium) prefix validity flag, loop condition
    int status = 0;  // src: GUESS (medium) result of the prefix check
    do {
        char c = *path;  // src: GUESS (medium) current input character
        path = path + 1;
        if (c == 0) return ok;
        if (c == '/' || c == '\\') {
            // end of a component: validate the prefix, then store the platform separator
            write->unk00 = 0;
            ok = sub_140ec0cd0(buf);
            if (!ok && ((char*)write)[-1] != ':') status = BSSystemDir_MakeDir(buf);
            if (status == 0 || status == 3)
                ok = true;
            else
                ok = false;
            write->unk00 = kInt8_92;
        } else {
            write->unk00 = c;
        }
        write = (Struct_14060a920*)(&write->unk01);
    } while (ok);
    return false;
}
