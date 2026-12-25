// name: _onexit  // src: GUESS (confidence: high) (body is a thin wrapper calling CRT _onexit; named caller sub_1415a7930 is atexit)
// sub_1415a78a8 -- CRT _onexit (statically linked vcruntime code in retail): if the module-local onexit
// table still holds the encoded "unused" sentinel (EXE case) it registers through _crt_atexit, else into
// the module-local table via _register_onexit_function; returns f or null. In the recompiled image this
// is bound to the CRT we link (its own module-local table and __security_cookie): retail's copies of that
// table (DAT_14369a200) and cookie (DAT_1420da488) are never initialised here, and registering into the
// copy made the UCRT call garbage at exit.
#include <stdlib.h>

// Opaque_1415a78a8_f: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a78a8_f;

extern "C" void* sub_1415a78a8(Opaque_1415a78a8_f* f) {
    return (void*)_onexit((_onexit_t)f);
}
