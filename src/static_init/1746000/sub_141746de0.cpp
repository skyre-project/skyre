// name: InitStaticArrayTriple  // src: GUESS (confidence: medium) (three guarded lazy-inits of static globals, called only from GetStaticArrayTriple)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1431a5630;

extern "C" void sub_141746de0() {
    try {
        event_source::DestroyAtExit(GetStaticArrayTriple_static_data);
    } catch (...) {
        throw;
    }
}
