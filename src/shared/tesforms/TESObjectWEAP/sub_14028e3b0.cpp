// name: TESObjectWEAP::ReleaseObjectSlot  // src: GUESS (confidence: low) (clears the caller's pointer slot after a callee with type arg 0x1c; TLS tag scope guard)
// sub_14028e3b0: TLS-tag scope guard (tag 0x65) around sub_1415a743c(*a1, 0x1c); clears *a1.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;

extern "C" __int64 sub_14028e3b0(s64* objectSlot /* src: GUESS (low) (pointer is read then zeroed) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
    int* tlsTag = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium) (per-thread tag slot at TLS+0x768)
    int savedTag = *tlsTag;  // src: GUESS (medium) (restored on exit)
    *tlsTag = 0x65;  // scope tag
    s64 result = ((__int64 (*)(__int64, unsigned int))operator_delete_sized)(*objectSlot, 0x1c);  // src: GUESS (low) (result of callee passed through)
    *objectSlot = 0;
    *tlsTag = savedTag;
    return result;
}
