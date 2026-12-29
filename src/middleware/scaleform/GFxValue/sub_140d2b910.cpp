// name: GASEnvironment::LogScriptError  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636; declared void GASEnvironment::LogScriptError(char const *,...)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2b910: varargs log/format dispatcher (sink at a1+0x140 or a1+0xE8)
#include "types/GFxASCharacter.h"
#include "types/GFxLog.h"
#include "types/GFxActionLogger.h"
#include "types/GASEnvironment.h"
#include "global_names.h"
#pragma strict_gs_check(on)
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void G_Format(void* ctx, const char* fmt, void* args, void* obj);  // 140d1ad40
extern "C" char str_141a28e88[];

namespace {
struct FmtCtx {
    int cnt;
    char* buf;
    unsigned long long cap;
};
}

extern "C" void sub_140d2b910(GASEnvironment* self, const char* pfmt, ...) {
    char* va = (char*)&pfmt + 8;
    GFxActionLogger* pASLogger = self->pASLogger;
    if (pASLogger) {
        GFxLog* log = pASLogger->pLog;
        if (log) {
            if (pASLogger->UseSuffix) {
                unsigned long long len = -1;
                do ++len;
                while (pfmt[len]);
                unsigned long long textLength = (pfmt[len - 1] == 0xA) ? len - 1 : len;
                char buf[256];
                unsigned long long args[2];
                FmtCtx ctx;
                args[0] = (unsigned long long)pfmt;
                args[1] = textLength;
                ctx.cnt = 2;
                ctx.buf = buf;
                ctx.cap = 0x100;
                G_Format(&ctx, str_01, args, &pASLogger->LogSuffix);
                ((void (*)(void*, unsigned, char*, char*))(*(GFxLog_vtbl**)log)->LogMessageVarg)(log, 0x20, buf, va);
            } else {
                ((void (*)(void*, unsigned, const char*, char*))(*(GFxLog_vtbl**)log)->LogMessageVarg)(log, 0x20, pfmt, va);
            }
        }
    } else if (((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self->Target)->vf2A)(self->Target)) {
        void* log = ((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self->Target)->vf2A)(self->Target);
        (*(void (**)(void*, unsigned, const char*, char*))(*(char**)log + 8))(log, 0x20, pfmt, va);
    }
}
