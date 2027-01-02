// name: GFxActionLogger::LogScriptWarning  // src: GUESS (confidence: medium) (writes a script warning, with the file name in front when asked, to the log)
// sub_140d2bed0: Scaleform log wrapper with optional prefix formatting
#include <stdarg.h>
#include "types/GFxActionLogger.h"
#include <stdint.h>

namespace {
// Struct_140d2bed0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxActionLogger at the same offsets
}

extern "C" long long G_Format(void* src, const char* fmt, long long formatCtx, unsigned long long* extra);  // 140d1ad40

namespace {
struct FormatBuffer {
    int type;
    char* buf;
    long long size;
};

struct StrView {
    const char* ptr;
    unsigned long long len;
};
}

extern "C" void sub_140d2bed0(GFxActionLogger* logHolder /* src: GUESS (high) */, const char* format /* src: GUESS (low) */, ...) {
    va_list va;
    va_start(va, format);
    void* logger = logHolder->pLog;
    if (logger) {
        const char* msg = format;
        char buf[256];
        if (logHolder->UseSuffix) {
            unsigned long long len = -1;
            do {
                ++len;
            } while (format[len]);
            FormatBuffer fb;
            StrView sv;
            fb.buf = buf;
            unsigned long long adjLen = len - 1;
            sv.ptr = format;
            if (format[len - 1] != '\n')
                adjLen = len;
            fb.type = 2;
            sv.len = adjLen;
            fb.size = 0x100;
            G_Format(&fb, "{0} : {1}\n", (long long)&sv, (unsigned long long*)&logHolder->LogSuffix);
            logger = logHolder->pLog;
            msg = buf;
        }
        (*(void (**)(void*, int, const char*, va_list))(*(char**)logger + 8))(logger, 0x21, msg, va);
    }
    va_end(va);
}
