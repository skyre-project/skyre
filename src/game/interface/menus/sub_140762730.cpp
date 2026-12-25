// name: MenuManager::IsMenuIndexActive  // src: GUESS (confidence: low) (switch maps indices 0x105-0x107 to fixed offsets of one singleton, then queries a shared manager and)
// sub_140762730: queries status from DAT_143245338 for index 0x105..0x107
#include <stdint.h>
#include "types/UserEvents.h"
#include "global_names.h"  // global names

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" bool ContainsKeyInEitherArray(void* self, void* target);  // 140931870

extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" void* DAT_143245338;

extern "C" bool sub_140762730(int statusIndex /* src: GUESS (medium) */) {
    if ((unsigned int)(statusIndex - 0x105) > 2) {
        return false;
    }
    switch (statusIndex) {
    case 0x105:
        return ContainsKeyInEitherArray(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->jump);
    case 0x106:
        return ContainsKeyInEitherArray(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->hotkey2);
    case 0x107:
        return ContainsKeyInEitherArray(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->sneak);
    default:
        return ContainsKeyInEitherArray(g_UIMessageQueue_QueueLocationMessage_ptr, InputEvent_QUserEvent_7eed0());
    }
}
