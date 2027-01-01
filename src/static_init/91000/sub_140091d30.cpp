// name: InitStaticObjects_91000  // src: GUESS (confidence: medium) (runs two file-scope object constructors, then atexit-registers their combined destructor stub)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143210ff0[];
extern "C" void sub_1417917d0();

extern "C" void sub_140091d30() {
    static_object::Array(g_pSourceEntry, sub_1417917d0);
}
