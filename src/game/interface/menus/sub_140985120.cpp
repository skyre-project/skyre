// name: UIMessageQueue::PostMessageType3  // src: GUESS (confidence: low) (Wrapper sends fixed type 3 via AddMessage under a TLS tag scope; purpose of type 3 unknown)
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
// Scoped TLS tag (+0x768 of the thread's TLS block) set to 0x46 across a call to sub_1401b47f0.
// Known as UIMessageQueue::AddMessage; sends message type 3 from the queue at DAT_1421a05c8 + 0x1b0.
extern "C" unsigned DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" void sub_140985120() {
    unsigned* tag = (unsigned*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope g(tag, 0x46);  // src: GUESS (medium)
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->titleSequenceMenu, 3, nullptr);
}
