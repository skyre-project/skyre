// name: UIMessageQueue_PostTaggedMessage  // src: GUESS (confidence: low) (sets a TLS tag word, calls AddMessage with fixed type 1 and null data, then restores the tag)
// sub_14092ce80: sets TLS tag word +0x768 to 0x46 around sub_1401b47f0(qword_1421a05c0, qword_1421a05c8+0x158, 1, 0), then restores it.
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_14092ce80() {
    void** tlsArray = (void**)__readgsqword(0x58);  // src: GUESS (medium) TLS block array
    unsigned* tagWord = (unsigned*)((char*)tlsArray[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope tagGuard(tagWord, 0x46);  // src: GUESS (medium) restores old tag on exit
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->favoritesMenu, 1, 0);  // UIMessageQueue::AddMessage
}
