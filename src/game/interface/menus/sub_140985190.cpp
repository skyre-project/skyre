// name: MenuManager_ForwardWithAllocTag  // src: GUESS (confidence: low) (thin wrapper; sets TLS tag 0x46 around one call on DAT_1421a05c8+0x1b0)
// sub_140985190: TLS-tagged forwarder to sub_14116eaa0 (saves/sets/restores the 0x768 tag word around the call).
#include <windows.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" __int64 SendUIMessage_6eaa0(void* self, unsigned int zero, void* a) throw(...);  // 14116eaa0

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = cellaudit_tls768;
        cellaudit_tls768 = v;
    }
    ~TagScope() {
        cellaudit_tls768 = old;
    }
};
}

extern "C" __int64 sub_140985190(__int64 arg /* src: GUESS (low) */) throw(...) {
    // Tag 0x46 is active only for the duration of the forwarded call.
    TagScope tagScope(0x46);  // src: GUESS (medium)
    return SendUIMessage_6eaa0(&g_pInterfaceStrings->titleSequenceMenu, 0, (void*)arg);
}
