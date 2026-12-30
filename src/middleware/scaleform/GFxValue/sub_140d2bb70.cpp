// name: GASEnvironment::LogScriptMessage  // src: GUESS (confidence: medium) (writes a script message to the log of the target's movie)
#include <stdint.h>
#include <stdarg.h>
#include "global_names.h"

namespace {
// Struct_140d2bb70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASEnvironment at the same offsets
struct Struct_140d2bb70_a1 {
    unsigned char _pad_0[0xE8];
    void* Target;  // E8
    unsigned char _pad_F0[0x50];
    void* pASLogger;  // 140
};
static_assert(sizeof(Struct_140d2bb70_a1) == 0x148, "Struct_140d2bb70_a1 layout");
}

namespace {
// Struct_140d2bb70_sinkHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2bb70_sinkHolder {
    unsigned char _pad_0[0x8];
    void* sink;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x2];
    char isVerbose;  // 12  src: GUESS (low)
    unsigned char _pad_13[0x5];
    unsigned long long filePath;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2bb70_sinkHolder) == 0x20, "Struct_140d2bb70_sinkHolder layout");
}

namespace {
struct FmtBuf {
    int type;
    int pad;
    char* buf;
    uint64_t cap;
};
struct StrView {
    const char* ptr;
    uint64_t len;
};
}

extern "C" char str_141a28e88[];
extern "C" long long G_Format(void* src, const char* fmt, long long formatCtx, unsigned long long* extra);  // 140d1ad40

extern "C" void sub_140d2bb70(Struct_140d2bb70_a1* logger /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, ...) {
    va_list va;
    va_start(va, fmt);

    Struct_140d2bb70_sinkHolder* sinkHolder = (Struct_140d2bb70_sinkHolder*)logger->pASLogger;
    if (sinkHolder) {
        void* sink = sinkHolder->sink;
        if (sink) {
            if (sinkHolder->isVerbose != 0) {
                uint64_t len = ~0ULL;
                do {
                    ++len;
                } while (fmt[len] != 0);

                char outBuf[256];
                FmtBuf fb;
                StrView sv;
                fb.buf = outBuf;
                uint64_t adjLen = len - 1;
                sv.ptr = fmt;
                if (fmt[len - 1] != '\n')
                    adjLen = len;
                fb.type = 2;
                sv.len = adjLen;
                fb.cap = 0x100;

                G_Format(&fb, str_01, (long long)&sv, &sinkHolder->filePath);
                void* s = sinkHolder->sink;
                (*(void (**)(void*, uint32_t, const char*, va_list))(*(char**)s + 8))(s, 0x22, outBuf, va);
            } else {
                (*(void (**)(void*, uint32_t, const char*, va_list))(*(char**)sink + 8))(sink, 0x22, fmt, va);
            }
        }
    } else {
        void* prov = logger->Target;
        if ((*(void* (**)(void*))(*(char**)prov + 0x150))(prov)) {
            void* prov2 = logger->Target;
            void* sink = (*(void* (**)(void*))(*(char**)prov2 + 0x150))(prov2);
            (*(void (**)(void*, uint32_t, const char*, va_list))(*(char**)sink + 8))(sink, 0x22, fmt, va);
        }
    }
}
