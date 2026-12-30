// name: GFx_SpriteLoadVariables  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 2 matched callees agree; declared void GFx_SpriteLoadVariables(GASFnCall const &))
// ActionScript method handler parsing URL and optional GET/POST method string
#include "types/GASFnCall.h"
#include <stdint.h>
#include <string.h>
#include "types/Struct_140d0ac40.h"

namespace {
struct Obj {
    char* str;
    uint64_t pad;
    int refCount;
};

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" Struct_140d0ac40* GASString_ToLower(long long* self, void** out);
extern "C" char* GASFnCall_Arg(char* self, int depth);  // 140d0c7f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GFxMovieRoot_AddVarLoadQueueEntry_43520(long long self, long long ptarget, const char* purl, int method);  // 140d43520
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d58690(GASFnCall* fnCall /* src: GUESS (high) */) {
    long long ptarget = GFx_SpriteGetTarget((char*)fnCall);
    if (!ptarget)
        return;

    int argc = fnCall->NArgs;
    if (argc <= 0)
        return;

    int method = 0;
    if (argc > 1) {
        long long ctx = (long long)fnCall->Env;
        char* methodArgument = GASFnCall_Arg((char*)fnCall, 1);
        long long s1;
        GASValue_ToStringImpl(methodArgument, &s1, ctx, -1, 0);
        void* s2 = nullptr;
        GASString_ToLower(&s1, &s2);
        Obj* o1 = (Obj*)s1;
        if (--o1->refCount == 0)
            GASStringNode_ReleaseNode(o1);

        Obj* o2 = (Obj*)s2;
        const char* str = o2->str;
        if (strcmp(str, "GET") == 0) {
            method = 1;
        } else if (strcmp(str, "POST") == 0) {
            method = 2;
        }
        if (--o2->refCount == 0)
            GASStringNode_ReleaseNode(o2);
    }

    long long ctx = (long long)fnCall->Env;
    char* urlArgument = GASFnCall_Arg((char*)fnCall, 0);
    long long s0;
    GASValue_ToStringImpl(urlArgument, &s0, ctx, -1, 0);
    Obj* o0 = (Obj*)s0;
    const char* url = o0->str;
    long long target = (*(long long (**)(long long))(*(char**)ptarget + 0xA8))(ptarget);
    GFxMovieRoot_AddVarLoadQueueEntry_43520(target, ptarget, url, method);
    if (--o0->refCount == 0)
        GASStringNode_ReleaseNode(o0);
}
