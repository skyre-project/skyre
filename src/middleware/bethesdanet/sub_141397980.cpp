// name: bnet::Connection::ReportDisconnected  // src: GUESS (confidence: high) (WebSocket disconnect handler: fills a pair via vfunc, builds "WebSocket disconnected", posts it, releases pair)
// locals: src: GUESS (confidence: medium) (named from their use)
// WebSocket disconnect handler: fills a pair via vfunc, builds "WebSocket disconnected", posts it, releases pair.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141397980_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141397980_p {
    unsigned char _pad_0[0x90];
    unsigned char errorText[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141397980_p) == 0x98, "Struct_141397980_p layout");
}
namespace {
struct Pair {
    long long* p;
    void (*d)(long long*);
};
struct StrTmp {
    long long d[4];
    char flag;
    ~StrTmp() {}
};
}
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" void FixedString_FixedString_Copy_91af0(void* self, void* rec);  // 141391af0
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

extern "C" long long sub_141397980(long long unusedArg /* src: GUESS (low) */, char** object /* src: GUESS (low) */, char* callback /* src: GUESS (medium) */) {
    (void)unusedArg;
    Pair pr;
    (*(void (**)(void*, Pair*))(*(char**)callback + 0x18))(callback, &pr);
    pr.p[0x11] = 0x2000000000013LL;
    StrTmp tmp;
    StrTmp* strTmp = &tmp;
    memset(tmp.d, 0, sizeof(tmp.d));
    tmp.flag = 0;
    unsigned long long n = bnet_StringLength("WebSocket disconnected");
    FixedString_512_Append(tmp.d, (long long)"WebSocket disconnected", n);
    FixedString_FixedString_Copy_91af0(((Struct_141397980_p*)pr.p)->errorText, &tmp);
    if (tmp.d[0] && *(long long*)g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(tmp.d[0]);
    Pair out;
    out.p = pr.p;
    out.d = pr.d;
    pr.p = 0;
    pr.d = 0;
    bnet_JobQueueSet_Push_dd9e0(object, (long long*)&out);
    if (out.d)
        out.d(out.p);
    if (pr.d)
        return ((long long (*)(long long*))pr.d)(pr.p);
    return (long long)pr.d;
}
