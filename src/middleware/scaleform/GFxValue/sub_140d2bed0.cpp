// name: GFxActionLogger::LogScriptWarning  // src: GUESS (confidence: medium) (writes a script warning, with the file name in front when asked, to the log)
// sub_140d2bed0: Scaleform log wrapper with optional prefix formatting
#include <stdarg.h>
#include <stdint.h>

namespace {
// Struct_140d2bed0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxActionLogger at the same offsets
struct Struct_140d2bed0_a1 {
    unsigned char _pad_0[0x8];
    void* pLog;  // 08
    unsigned char _pad_10[0x2];
    char UseSuffix;  // 12
    unsigned char _pad_13[0x5];
    unsigned long long LogSuffix;  // 18
};
static_assert(sizeof(Struct_140d2bed0_a1) == 0x20, "Struct_140d2bed0_a1 layout");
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

extern "C" void sub_140d2bed0(Struct_140d2bed0_a1* logHolder /* src: GUESS (high) */, const char* format /* src: GUESS (low) */, ...) {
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
            G_Format(&fb, "{0} : {1}\n", (long long)&sv, &logHolder->LogSuffix);
            logger = logHolder->pLog;
            msg = buf;
        }
        (*(void (**)(void*, int, const char*, va_list))(*(char**)logger + 8))(logger, 0x21, msg, va);
    }
    va_end(va);
}
