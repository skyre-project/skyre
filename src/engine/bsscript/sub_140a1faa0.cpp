// name: Papyrus_Debug_TraceStack  // src: EXE (Papyrus native registration "Debug"."TraceStack")
// Trace dispatch: if trace enabled, format severity-out-of-range message and invoke vtable slot +0x10.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a1faa0_vtblPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a1faa0_vtblPtr {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a1faa0_vtblPtr) == 0x18, "Struct_140a1faa0_vtblPtr layout");
}

namespace {
// Struct_140a1faa0_msgArgs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1faa0_msgArgs {
    void* message;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140a1faa0_msgArgs) == 0x8, "Struct_140a1faa0_msgArgs layout");
}

// Opaque_140a1faa0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1faa0_unused3;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_1420bcbc8;
extern "C" char DAT_14199d9a8[];

extern "C" void sub_140a1faa0(Struct_140a1faa0_msgArgs* self /* src: GUESS (medium) */, unsigned int severity /* src: GUESS (medium) */, Opaque_140a1faa0_unused3* unused3 /* src: GUESS (low) */, Struct_140a1faa0_msgArgs* msgArgs /* src: GUESS (medium) */, unsigned int argCount /* src: GUESS (medium) */) {
    Struct_140a1faa0_msgArgs* origSelf = self;  // src: GUESS (low)
    if (bEnableTrace_Papyrus) {
        unsigned long long argCountOut = argCount;  // src: GUESS (medium)
        char* msg;  // src: GUESS (medium)
        Struct_140a1faa0_vtblPtr* vtblPtr;  // src: GUESS (medium)
        char msgBuf[0x88];  // src: GUESS (medium)
        if (argCount < 3) {
            // Few enough args: pass the caller's message straight through.
            vtblPtr = (Struct_140a1faa0_vtblPtr*)self->message;
            msg = (char*)msgArgs->message;
        } else {
            // Too many args: format into a local buffer and pass that instead.
            crt_sprintf_s_18990(msgBuf, 0x80, str_TraceErrorSeverityIsOutOfRangeU, argCount);
            vtblPtr = (Struct_140a1faa0_vtblPtr*)origSelf->message;
            msg = msgBuf;
            argCountOut = 2;
            self = origSelf;
        }
        (*(void (**)(void**, char*, unsigned int, unsigned long long))vtblPtr->unk10)((void**)self, msg, severity, argCountOut);
    }
}
