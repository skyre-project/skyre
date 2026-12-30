// name: BSScript_Stack_ValidateWaitOffset  // src: GUESS (confidence: low) (compares wait delta to cap, logs warning on overflow, then gates via ebe60/b0ce0 and returns flag)
// Wait-offset check for stack save: optional warning log, then ebe60/b0ce0 gating; returns updated flag.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409e6f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e6f10_self {
    unsigned char _pad_0[0x8];
    void* stream;                        // 08  src: GUESS (medium)
    int baseTime;                          // 10  src: GUESS (low)
    unsigned int waitCapacity;                 // 14  src: GUESS (low)
    void* logger;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e6f10_self) == 0x20, "Struct_1409e6f10_self layout");
}

struct SaveStorageWrapper;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStream_WriteUInt32(void* self, unsigned int value);  // 1409b0ce0
extern "C" int sub_1409ebe60(void* self, unsigned int v);
extern "C" char DAT_141992860[];

extern "C" bool sub_1409e6f10(bool* flag /* src: GUESS (medium) */, int* args /* src: GUESS (medium) */) {
    Struct_1409e6f10_self* self = (Struct_1409e6f10_self*)flag;  // src: GUESS (medium)
    char Buffer[0x400];  // src: GUESS (low) (warning text buffer passed to the log call)
    bool result = false;  // src: GUESS (medium)
    if (*flag) {
        int oldValue = self->baseTime;  // src: GUESS (low)
        int delta = (unsigned)args[0] - (unsigned)oldValue;  // src: GUESS (low)
        unsigned waitCap = self->waitCapacity;  // src: GUESS (medium)
        int sign = delta >> 31;  // src: GUESS (high)
        unsigned absDelta = (delta ^ sign) - sign;  // src: GUESS (high)
        if (waitCap && absDelta > waitCap) {
            crt_sprintf_s_18990(Buffer, 0x400u, str_WaitOffsetForStackIDUIsOverTheMaximumForcing,
                                args[1], args[0], oldValue, delta);
            (*(void (**)(void*, char*, int))(*(char**)self->logger + 0x18))(self->logger, Buffer, 1);
            delta = 0x3E8;
        }
        int gateResult = sub_1409ebe60(self->stream, delta);  // src: GUESS (medium)
        *flag = (gateResult == 0);
        result = false;
        if (gateResult == 0) {
            int checkResult = BSStream_WriteUInt32(self->stream, args[1]);  // src: GUESS (low)
            result = !checkResult;
        }
        *flag = result;
    }
    return result;
}
