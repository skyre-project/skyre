// name: GFxActionLogger::LogScriptError  // src: GUESS (confidence: medium) (writes a script error, with the file name in front when asked, to the log)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2ba50: variadic log helper; optionally formats "{0} : {1}\n" then dispatches via vtable slot +8.
#include <stdarg.h>

namespace {
// Struct_140d2ba50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxActionLogger at the same offsets
struct Struct_140d2ba50_self {
    unsigned char _pad_0[0x8];
    void* pLog;  // 08
    unsigned char _pad_10[0x2];
    unsigned char UseSuffix;  // 12
    unsigned char _pad_13[0x5];
    unsigned char LogSuffix[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2ba50_self) == 0x20, "Struct_140d2ba50_self layout");
}
extern "C" void G_Format(void* ctx, const char* fmt, void* args, void* extra);  // 140d1ad40

extern "C" void sub_140d2ba50(Struct_140d2ba50_self* log /* src: GUESS (low) */, const char* pfmt /* src: GUESS (medium) */, ...) {
    Struct_140d2ba50_self* self = log;
    va_list va;
    va_start(va, pfmt);
    void* unk08 = self->pLog;
    if (unk08) {
        const char* copy;
        if (self->UseSuffix) {
            unsigned long long index = 0xFFFFFFFFFFFFFFFFULL;
            do {
                ++index;
            } while (pfmt[index]);
            bool endsWithNewline = pfmt[index - 1] == 0xA;
            // splitlocal_fix: retail stack record rsp+0x30..0x40 {v9 +0x0, v10 +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v9[0x0 + 0x20];  // recneighbour: {mode, buffer, capacity +0x10} -- sub_140d1ad40 reads 0x18
            using slf_v9_t0 = int;
            slf_v9_t0& formatContext = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);
            static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
            using slf_v9_t1 = char*;
            slf_v9_t1& formatBuffer = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x8);
            static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
            // recneighbour: v11 [rsp+0x40] = record +0x10 = the buffer capacity, retail `v11 = 0x100`; it was missing, so
            // sub_140d1ad40 formatted into v12 with whatever stack value sat after our 0x10-byte record as the capacity
            long long& bufferSize = *reinterpret_cast<long long*>(slf_v9 + 0x10);
            unsigned long long curIndex;
            unsigned long long formatArgs[2];
            char messageBuffer[256];
            formatBuffer = messageBuffer;
            curIndex = index - 1;
            formatArgs[0] = (unsigned long long)pfmt;
            if (!endsWithNewline)
                curIndex = index;
            formatContext = 2;
            bufferSize = 0x100;
            formatArgs[1] = curIndex;
            (void)formatBuffer;
            G_Format(&formatContext, "{0} : {1}\n", formatArgs, &self->LogSuffix);
            unk08 = self->pLog;
            copy = messageBuffer;
        } else {
            copy = pfmt;
        }
        (*(void (**)(void*, unsigned, const char*, va_list))(*(char**)unk08 + 0x8))(unk08, 0x20, copy, va);
    }
}
