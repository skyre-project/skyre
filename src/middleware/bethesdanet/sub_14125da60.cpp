// name: ServiceOptions::ClearNames  // src: GUESS (confidence: low) (empties the list of names at +1E0)
// Empties the list of names.
#include "bs_game_types.h"

struct ServiceOptions {
    char unk000[0x1E0];                 // 000
    BSTArray<BSString> names;           // 1e0
};

extern "C" void sub_14125da60(ServiceOptions* self) {
    ClearArray(&self->names, FreeBlockAndNull);
}
