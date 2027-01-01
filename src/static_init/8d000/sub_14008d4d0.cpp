// name: _GLOBAL__sub_I_8d000  // src: GUESS (confidence: medium) (runs two file-scope constructors in sequence, then atexit-registers their combined destructor)
#include "static_object.h"

extern "C" char DAT_143204310[];
extern "C" void sub_14178fa20();

extern "C" void sub_14008d4d0() {
    static_object::Array(DAT_143204310, sub_14178fa20);
}
