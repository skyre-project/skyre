// name: DispatchToGlobalHandler  // src: GUESS (confidence: low) (bumps a counter on a global object, then forwards code and param via vtable slot 2 of its handler at)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406061a0_DAT_143220818: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406061a0_DAT_143220818 {
    unsigned char _pad_0[0x80];
    char* callable;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    int completedCount;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_1406061a0_DAT_143220818) == 0x98, "Struct_1406061a0_DAT_143220818 layout");
}
// sub_1406061a0: bump counter at g+0x90; if g+0x80 object non-null, vcall slot 2 with (&int, &int64); else return g.
extern "C" void* DAT_143220818;
extern "C" long long sub_1406061a0(int code /* src: GUESS (low) */, s64 param /* src: GUESS (low) */) {
    ++((Struct_1406061a0_DAT_143220818*)g_pDownloadAll)->completedCount;
    long long owner = (long long)g_pDownloadAll;  // src: GUESS (medium) global object, returned when no callback
    char* handler = ((Struct_1406061a0_DAT_143220818*)g_pDownloadAll)->callable;  // src: GUESS (low) object at +0x80
    if (handler) {
        long long paramCopy = param;  // src: GUESS (medium) passed by pointer to the callee
        int codeCopy = code;  // src: GUESS (medium) passed by pointer to the callee
        return (*(long long (**)(void*, int*, long long*))(*(char**)handler + 0x10))(handler, &codeCopy, &paramCopy);
    }
    return owner;  // src: GUESS (low)
}
