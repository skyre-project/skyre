// name: GFxActionLogger::LogScriptMessage  // src: GUESS (confidence: medium) (writes a script message, with the file name in front when asked, to the log)
// locals: src: GUESS (confidence: medium) (named from their use)
// Variadic log helper: optional "{0} : {1}\n" formatting via sub_140d1ad40, then vtable slot +8 dispatch.
#include <stdarg.h>

namespace {
// Struct_140d2bcb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxActionLogger at the same offsets
struct Struct_140d2bcb0_self {
    unsigned char _pad_0[0x8];
    void* pLog;  // 08
    unsigned char _pad_10[0x2];
    char UseSuffix;  // 12
    unsigned char _pad_13[0x5];
    unsigned char LogSuffix[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2bcb0_self) == 0x20, "Struct_140d2bcb0_self layout");
}

extern "C" void G_Format(void* ctx, const char* fmt, void* args, void* extra);  // 140d1ad40

extern "C" void sub_140d2bcb0(Struct_140d2bcb0_self* logger /* src: GUESS (high) */, const char* pfmt /* src: GUESS (medium) */, ...) {
    va_list va;
    va_start(va, pfmt);
    Struct_140d2bcb0_self* self = logger;
    void* unk08 = self->pLog;
    if (unk08) {
        const char* outputText;
        if (self->UseSuffix) {
            unsigned long long formatArgs[2];
            // splitlocal_fix: retail stack record rsp+0x30..0x48 {v9 +0x0, v10 +0x8, v11 +0x10} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v9[0x0 + 0x20];
            using slf_v9_t0 = int;
            slf_v9_t0& formatContext = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);
            static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
            using slf_v9_t1 = char*;
            slf_v9_t1& formatBuffer = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x8);
            static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
            using slf_v9_t2 = unsigned long long;
            slf_v9_t2& bufferSize = *reinterpret_cast<slf_v9_t2*>(slf_v9 + 0x0 + 0x10);
            static_assert(sizeof(slf_v9_t2) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
            char messageBuffer[256];
            unsigned long long position = -1;
            do {
                ++position;
            } while (pfmt[position]);
            bool endsWithNewline = (pfmt[position - 1] == 0xA);
            unsigned long long curPosition = position - 1;
            formatBuffer = messageBuffer;
            formatArgs[0] = (unsigned long long)pfmt;
            if (!endsWithNewline)
                curPosition = position;
            formatContext = 2;
            formatArgs[1] = curPosition;
            bufferSize = 0x100;
            G_Format(&formatContext, "{0} : {1}\n", formatArgs, &self->LogSuffix);
            unk08 = self->pLog;
            outputText = messageBuffer;
        } else {
            outputText = pfmt;
        }
        (*(void (**)(void*, unsigned, const char*, void*, unsigned long long))(*(char**)unk08 + 8))(
            unk08, 0x22u, outputText, va, 0);
    }
    va_end(va);
}
