// name: SaveGameWarning  // src: LE_MAP (?SaveGameWarning@@YAXPBDZZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140614100 -- varargs forwarder: if the global sink DAT_143223e18 is set, call sub_140618180(sink, a, va_list)
// where the va_list is the address of the first variadic slot (home slot of arg 2).
#include <stdarg.h>
#include "global_names.h"  // global names
struct BGSSaveLoadGame;
struct Opaque_140614100_a;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void BGSSaveLoadGame_AddFormattedString_History(void* sink, void* a, va_list args);  // 140618180

extern "C" void sub_140614100(Opaque_140614100_a* a, ...) {
    va_list ap;
    va_start(ap, a);
    if (pSaveLoadGame) BGSSaveLoadGame_AddFormattedString_History(pSaveLoadGame, a, ap);
}
