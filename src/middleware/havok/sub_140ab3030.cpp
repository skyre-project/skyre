// name: hkStackTracer::getStackTrace  // src: LE_MAP (?getStackTrace@hkStackTracer@@QAEHPAKH@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include "types/hkStackTracer.h"

namespace {
// Struct_140ab3030_impl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab3030_impl {
    unsigned char _pad_0[0x70];
    unsigned char captureStackBackTrace[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab3030_impl) == 0x78, "Struct_140ab3030_impl layout");
}
extern "C" unsigned long long sub_140ab3030(hkStackTracer* self, void* trace, unsigned int maxtrace) {
    typedef unsigned short (*Fn)(unsigned int, unsigned int, void*, unsigned int);
    Fn f = *(Fn*)((Struct_140ab3030_impl*)self->impl)->captureStackBackTrace;
    if (f)
        return f(0, maxtrace, trace, 0);
    return 0;
}
