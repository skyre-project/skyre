// name: MenuManager_ForwardWithAllocTag  // src: GUESS (confidence: low) (thin wrapper; sets TLS tag 0x46 around one call on DAT_1421a05c8+0x1b0)
// sub_140985190: TLS-tagged forwarder to sub_14116eaa0 (saves/sets/restores the 0x768 tag word around the call).
#include "mem_context.h"
#include <windows.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" __int64 SendUIMessage_6eaa0(void* self, unsigned int zero, void* a) throw(...);  // 14116eaa0

extern "C" __int64 sub_140985190(__int64 arg /* src: GUESS (low) */) throw(...) {
    // Tag 0x46 is active only for the duration of the forwarded call.
    AutoMemContext tagScope(MC_UI_SYSTEM);  // src: GUESS (medium)
    return SendUIMessage_6eaa0(&g_pInterfaceStrings->titleSequenceMenu, 0, (void*)arg);
}
