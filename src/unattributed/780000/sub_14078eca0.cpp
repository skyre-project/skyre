// name: ReleaseHandleWithTlsTag  // src: GUESS (confidence: low) (reads per-thread slot at TLS+0x768, sets temp tag, releases handle via sub_1415a743c, zeroes slot)
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"
extern "C" unsigned int DAT_14369a278;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14078eca0(__int64* slot /* src: GUESS (medium) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (high)
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int* tag = (unsigned int*)(*ARRAY_ELEMENT(char*, tlsBase, tlsIndex) + 0x768);  // src: GUESS (medium)
    unsigned int savedTag = *tag;  // src: GUESS (medium)
    // Temporarily set the tag while the handle is released, then restore it.
    *tag = 0x68;
    __int64 handle = *slot;  // src: GUESS (medium)
    if (handle) {
        operator_delete_sized((void*)handle, 0x128);
        *slot = 0;
    }
    *tag = savedTag;
}
