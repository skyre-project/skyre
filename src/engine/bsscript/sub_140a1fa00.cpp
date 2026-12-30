// name: Papyrus_Debug_Trace  // src: EXE (Papyrus native registration "Debug"."Trace")
// Papyrus trace severity check and dispatch
#include "types/BSScript__Internal__VirtualMachine.h"
#include <stdint.h>
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names
struct BSScript__ErrorLogger;

namespace {
// Struct_140a1fa00_messageArgs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1fa00_messageArgs {
    void* message;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1fa00_messageArgs) == 0x8, "Struct_140a1fa00_messageArgs layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);  // 141499d90

extern "C" unsigned char DAT_1420bcbc8;
extern "C" SkyrimVM* DAT_1421a36e0;  // class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))

// body: MUDCRAB (unmapped/support/Obja1fa00.cpp)
extern "C" void sub_140a1fa00(
    BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */,
    unsigned int flags /* src: GUESS (low) */,
    void* unusedContext /* src: GUESS (low) */,
    Struct_140a1fa00_messageArgs* messageArgs /* src: GUESS (medium) */,
    unsigned int severity /* src: GUESS (medium) */) {
    (void)unusedContext;
    char buf[128];  // src: GUESS (medium)
    // Trace output is gated by a global enable flag.
    if (bEnableTrace_Papyrus) {
        if (severity >= 3) {
            // Out-of-range severity is reported as an error message instead.
            crt_sprintf_s_18990(buf, sizeof(buf), "Trace error severity is out of range: %u", severity);
            self->PostErrorToLogger_2(buf, flags, 2);
            return;
        }
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)&GameVM_pInstance->logger, messageArgs->message, severity);
    }
}
