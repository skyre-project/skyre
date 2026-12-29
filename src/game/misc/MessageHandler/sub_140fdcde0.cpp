// name: MessageHandler::WriteMessage  // src: GUESS (confidence: medium) (recursive writer formats "%s by %s -> " prefix, then emits message via file-write helpers)
// Recursive thread-guarded log-prefix writer: formats "(%s by %s) -> " once, then emits the message via sub_140ebfd70/sub_140ec0600.
#include "types/Struct_14060a920.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, Struct_14060a920* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoWrite(int* f, const void* buf, unsigned long n, unsigned long long* written);  // 140ec0600
extern "C" unsigned BSSystemFile_DoFlush(char* self);  // 140ec0760
extern "C" char sub_140fdcde0(Struct_14060a920* target /* src: GUESS (low) */, const char* message /* src: GUESS (medium) */, bool withSuffix /* src: GUESS (low) */);

extern "C" char DAT_14332df10[];
extern "C" char* DAT_14332dee8;
extern "C" char DAT_14332df38;
extern "C" char DAT_1420cf718;
extern "C" char DAT_1417eaaa0[];
extern "C" char DAT_141a6be00[];

namespace {
struct Scratch {
    char buf[0x100];
    ~Scratch() {}
};
}

extern "C" char sub_140fdcde0(Struct_14060a920* target /* src: GUESS (low) */, const char* message /* src: GUESS (medium) */, bool withSuffix /* src: GUESS (low) */) {
    Scratch sc;  // src: GUESS (low) local 256-byte format buffer
    char* Buffer = sc.buf;  // src: GUESS (medium) alias of sc.buf used as sprintf target
    unsigned state[4];  // src: GUESS (low) output of sub_140ebfd70, flags in state[0]
    bool ok;  // src: GUESS (medium) result of the write
    u64 msgLen;  // src: GUESS (high) strlen of message
    int wrote;  // src: GUESS (medium) return of sub_140ec0600
    unsigned combined;  // src: GUESS (medium) status merged with state flags
    int suffixStatus;  // src: GUESS (low) return of sub_140ec0760
    u64 writtenCount;  // src: GUESS (low) out param of sub_140ec0600

    if (!target || !target->unk00 || !bAllowFileWrite_MESSAGES)
        return 1;
    EnterCriticalSection((CRITICAL_SECTION*)g_MessageHandler_WriteMessage_pCRITICAL_SECTION);
    // Re-entrancy guard: only one nested prefix write at a time.
    if (g_MessageHandler_WriteMessage_ptr && !g_MessageHandler_WriteMessage_flag) {
        g_MessageHandler_WriteMessage_flag = 1;
        const char* prefix = str_UNKNOWN;  // src: GUESS (medium) fallback name when empty
        if (*(g_MessageHandler_WriteMessage_ptr + 0xC))
            prefix = g_MessageHandler_WriteMessage_ptr + 0xC;
        crt_sprintf_s_18990(Buffer, 0x100, str_SByS, g_MessageHandler_WriteMessage_ptr + 0x108, prefix);
        sub_140fdcde0(target, Buffer, 0);
        g_MessageHandler_WriteMessage_flag = 0;
    }
    LeaveCriticalSection((CRITICAL_SECTION*)g_MessageHandler_WriteMessage_pCRITICAL_SECTION);
    ok = 0;
    BSSystemFile_ctor_bfd70(state, target, (void*)1, (void*)1, false, nullptr);
    if ((state[0] & 0x5FFFFFFF) == 0) {
        msgLen = 0xFFFFFFFFFFFFFFFFull;
        do
            ++msgLen;
        while (message[msgLen]);
        wrote = BSSystemFile_DoWrite((int*)state, message, msgLen, &writtenCount);
        combined = wrote | (state[0] & 0xA0000000u);
        state[0] = combined;
        if (withSuffix) {
            suffixStatus = BSSystemFile_DoFlush((char*)state);
            combined = suffixStatus | (state[0] & 0xA0000000u);
            state[0] = combined;
        }
        ok = (combined & 0x5FFFFFFF) == 0;
    }
    BSSystemFile_dtor(state);
    return ok;  // src: GUESS (low)
}
