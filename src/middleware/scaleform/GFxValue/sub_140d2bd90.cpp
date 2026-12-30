// name: GASEnvironment::LogScriptWarning  // src: GUESS (confidence: medium) (writes a script warning to the log of the target's movie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2bd90: variadic log/print dispatcher (formats fmt+va into a 256-byte buffer via sub_140d1ad40, then routes through sink vtables on a1+0x140 / a1+0xe8).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140d2bd90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASEnvironment at the same offsets
struct Struct_140d2bd90_a1 {
    unsigned char _pad_0[0xE8];
    void* Target;  // E8
    unsigned char _pad_F0[0x50];
    void* pASLogger;  // 140
};
static_assert(sizeof(Struct_140d2bd90_a1) == 0x148, "Struct_140d2bd90_a1 layout");
}

namespace {
// Struct_140d2bd90_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2bd90_v2 {
    unsigned char _pad_0[0x8];
    void* log;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    char hasPrefix;  // 12  src: GUESS (low)
    unsigned char _pad_13[0x5];
    unsigned char prefix[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d2bd90_v2) == 0x20, "Struct_140d2bd90_v2 layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void G_Format(void* a, const void* fmt, void* args, void* ctx);  // 140d1ad40
extern "C" char str_141a28e88[];

extern "C" void sub_140d2bd90(Struct_140d2bd90_a1* self, const char* pfmt /* src: GUESS (medium) */, ...) {
    char* va = (char*)&pfmt + 8;
    unsigned long long formatArgs[2];
    // splitlocal_fix: retail stack record rsp+0x30..0x48 {v10 +0x0, v11 +0x8, v12 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x20];
    using slf_v10_t0 = int;
    slf_v10_t0& formatContext = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = char*;
    slf_v10_t1& formatBuffer = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x8);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v10_t2 = unsigned long long;
    slf_v10_t2& bufferSize = *reinterpret_cast<slf_v10_t2*>(slf_v10 + 0x0 + 0x10);
    static_assert(sizeof(slf_v10_t2) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    char messageBuffer[256];

    Struct_140d2bd90_v2* unk140 = (Struct_140d2bd90_v2*)self->pASLogger;
    if (unk140) {
        void* unk08 = unk140->log;
        if (unk08) {
            if (unk140->hasPrefix) {
                unsigned long long position = ~0ULL;
                do
                    ++position;
                while (pfmt[position]);
                bool endsWithNewline = *(pfmt + position - 1) == 0xA;
                formatBuffer = messageBuffer;
                unsigned long long curPosition = position - 1;
                formatArgs[0] = (unsigned long long)pfmt;
                if (!endsWithNewline)
                    curPosition = position;
                formatContext = 2;
                formatArgs[1] = curPosition;
                bufferSize = 0x100;
                G_Format(&formatContext, str_01, formatArgs, &unk140->prefix);
                void* o = unk140->log;
                (*(void (**)(void*, int, const void*, void*))(*(char**)o + 8))(o, 0x21, messageBuffer, va);
            } else {
                (*(void (**)(void*, int, const void*, void*))(*(char**)unk08 + 8))(unk08, 0x21, pfmt, va);
            }
        }
    } else {
        char* o = (char*)self->Target;
        if ((*(void* (**)(void*))(*(char**)o + 0x150))(o)) {
            void* o2 = self->Target;
            void* r = (*(void* (**)(void*))(*(char**)o2 + 0x150))(o2);
            (*(void (**)(void*, int, const void*, void*))(*(char**)r + 8))(r, 0x21, pfmt, va);
        }
    }
}
