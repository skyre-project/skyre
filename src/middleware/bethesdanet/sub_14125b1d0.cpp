#include "global_names.h"
// name: BSPlatform::ContentId::IsSet_AndRelease  // src: GUESS (confidence: medium) (consume a {int a; int b; char* str@8; ... BSString@0x18} record and report whether its name is "set" (non-empty and, for kind 2, longer than 0x20 chars))
// sub_14125b1d0 -- consume a {int a; int b; char* str@8; ... BSString@0x18} record and report
// whether its name is "set" (non-empty and, for kind 2, longer than 0x20 chars).  Both owned
// strings (+0x18, +8) are released through the string dtor sub_14010d6a0 before returning.
//   a==-1 && b==-1            -> 0
//   _stricmp(name,"")==0      -> 0
//   a==2 && strlen(name)<=32  -> 0
//   otherwise                 -> 1

namespace {
// Struct_14125b1d0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14125b1d0_rec {
    unsigned char _pad_0[0x8];
    char* text;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125b1d0_rec) == 0x10, "Struct_14125b1d0_rec layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" const char DAT_141b58020[];
extern "C" void FreeBlockAndNull(void* s);  // 14010d6a0

extern "C" bool sub_14125b1d0(Struct_14125b1d0_rec* rec) {
    bool r;
    if (((int*)rec)[1] != -1 || ((int*)rec)[0] != -1) {
        const char* s = str_Empty_19;
        if (rec->text) s = rec->text;
        if (_stricmp(s, str_Empty_19) != 0) {
            if (((int*)rec)[0] == 2) {
                const char* t = str_Empty_19;
                if (rec->text) t = rec->text;
                unsigned long long n = -1;
                do { ++n; } while (n[t] != 0);
                if (n <= 0x20) goto zero;
            }
            r = true;
            goto done;
        }
    }
zero:
    r = false;
done:
    FreeBlockAndNull((int*)rec + 6);
    FreeBlockAndNull(&rec->text);
    return r;
}
