#include "types/UserEvents.h"
#include "global_names.h"  // global names
// name: Menu_RegisterThreeComponentHandlers  // src: GUESS (confidence: low) (three calls share one global, each passes a different field offset 0x78, 0x90, 0x250 of a second glo)
// sub_140762590: three-call dispatch on global pair, tail-calls the last one (0x250 offset).
extern "C" long long sub_140931430(void* a, void* b);
extern "C" void* DAT_143245338;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)

// Each call passes a different sub-object of DAT_1432048d0; the last call's result is returned.
extern "C" long long sub_140762590() {
    sub_140931430(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->jump);
    sub_140931430(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->sneak);
    return sub_140931430(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->hotkey2);
}
