// name: BSLog_FormatTagged  // src: GUESS (confidence: low) (varargs format forwarded to a vtable call on a singleton owner, with a TLS int slot temporarily swap)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* BSCoreMessage_QInstance();  // 140ce1760: GetLazyStaticTable
extern "C" unsigned DAT_14369a278;

// Temporarily swaps a thread-local int slot while forwarding varargs to a virtual call.
extern "C" __int64 sub_140ce1860(int slotValue /* src: GUESS (low) */, __int64 format /* src: GUESS (medium) */, ...) {
    char* argList = (char*)&format + 8;  // src: GUESS (high) va_list start after 'format'
    int* tlsSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x76c);  // src: GUESS (medium)
    char* argCursor = argList;  // src: GUESS (medium)
    int savedValue = *tlsSlot;  // src: GUESS (medium)  // restored after the call
    *tlsSlot = slotValue;
    void* owner = BSCoreMessage_QInstance();  // src: GUESS (low)
    __int64 ret = (*(__int64 (**)(void*, __int64, char**))(*(char**)owner + 8))(owner, format, &argCursor);  // src: GUESS (medium)
    *tlsSlot = savedValue;
    return ret;  // src: GUESS (low)
}
