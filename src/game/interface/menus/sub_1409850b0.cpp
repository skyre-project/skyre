// name: UIMessageQueue_PostTaggedMessage  // src: GUESS (confidence: low) (wraps sub_1401b47f0 AddMessage with a TLS tag 0x46 set and restored around it)
// sub_1409850b0: sets TLS tag 0x46 around a call to sub_1401b47f0, then restores the previous tag.
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x46; }
    ~TagScope() { *p = old; }
};
}

extern "C" void sub_1409850b0() {
    // Per-thread block, indexed by the TLS slot in DAT_14369a278.
    // Holds tag 0x46 for the duration of the call; restores the old value on scope exit.
    TagScope tagGuard((int*)&tls_memContext);  // src: GUESS (medium)
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->titleSequenceMenu, 1, 0);
}
