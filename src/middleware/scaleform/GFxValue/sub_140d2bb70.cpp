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
    void* unk08;  // 08
    unsigned char _pad_10[0x2];
    char unk12;  // 12
    unsigned char _pad_13[0x5];
    unsigned long long unk18;  // 18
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
extern "C" long long G_Format(void* src, const char* fmt, long long a3, unsigned long long* extra);  // 140d1ad40

extern "C" void sub_140d2bb70(Struct_140d2bb70_a1* a1, const char* a2, ...) {
    va_list va;
    va_start(va, a2);

    Struct_140d2bb70_sinkHolder* sinkHolder = (Struct_140d2bb70_sinkHolder*)a1->pASLogger;
    if (sinkHolder) {
        void* sink = sinkHolder->unk08;
        if (sink) {
            if (sinkHolder->unk12 != 0) {
                uint64_t len = ~0ULL;
                do {
                    ++len;
                } while (a2[len] != 0);

                char outBuf[256];
                FmtBuf fb;
                StrView sv;
                fb.buf = outBuf;
                uint64_t adjLen = len - 1;
                sv.ptr = a2;
                if (a2[len - 1] != '\n')
                    adjLen = len;
                fb.type = 2;
                sv.len = adjLen;
                fb.cap = 0x100;

                G_Format(&fb, str_01, (long long)&sv, &sinkHolder->unk18);
                void* s = sinkHolder->unk08;
                (*(void (**)(void*, uint32_t, const char*, va_list))(*(char**)s + 8))(s, 0x22, outBuf, va);
            } else {
                (*(void (**)(void*, uint32_t, const char*, va_list))(*(char**)sink + 8))(sink, 0x22, a2, va);
            }
        }
    } else {
        void* prov = a1->Target;
        if ((*(void* (**)(void*))(*(char**)prov + 0x150))(prov)) {
            void* prov2 = a1->Target;
            void* sink = (*(void* (**)(void*))(*(char**)prov2 + 0x150))(prov2);
            (*(void (**)(void*, uint32_t, const char*, va_list))(*(char**)sink + 8))(sink, 0x22, a2, va);
        }
    }
}
