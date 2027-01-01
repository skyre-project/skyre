// name: DestroyStaticEventSource_1432504f0  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_1407b4740 builds)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432504f0;

extern "C" void sub_14179e750() {
    try {
        event_source::DestroyAtExit(SpellAttack_QEventSource_static_data);
    } catch (...) {
        throw;
    }
}
