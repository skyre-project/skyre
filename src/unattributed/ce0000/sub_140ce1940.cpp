// name: LogFormattedMessage  // src: GUESS (confidence: low) (variadic forwarder; fetches a singleton, reads a per-thread tag, dispatches vtbl[3] with a va_list p)
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140ce1940_firstArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce1940_firstArg;
// Variadic forwarder: gets object via sub_140ce1760, dispatches vtbl[3] with TLS tag dword (+0x770), a1, and &va copy.
extern "C" void*** BSCoreMessage_QInstance();  // 140ce1760
extern "C" unsigned DAT_14369a278;

extern "C" long long sub_140ce1940(Opaque_140ce1940_firstArg* firstArg /* src: GUESS (low) */, ...) {
    char* argList = (char*)&firstArg + 8;  // src: GUESS (medium) (start of variadic args)
    char* argCopy = argList;  // src: GUESS (medium) (copy whose address is passed on)
    void*** obj = BSCoreMessage_QInstance();  // src: GUESS (medium) (object the vtbl dispatch runs on)
    char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer)
    unsigned tlsTag = *(unsigned*)(tlsBlock[g_tls_index] + 0x770);  // src: GUESS (medium) (per-thread tag dword)
    return ((long long (*)(void***, unsigned, void*, char**))(*obj)[3])(obj, tlsTag, firstArg, &argCopy);
}
