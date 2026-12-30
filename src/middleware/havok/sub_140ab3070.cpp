// name: hkStackTracer::refreshSymbols  // src: FO4_PDB (order: between 140ab3030 and 140ab30b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 59, here 44)
// sub_140ab3070: if (obj->impl->cb) cb(GetCurrentProcess());
#include <windows.h>
#include "types/hkStackTracer.h"


namespace {
// Struct_140ab3070_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab3070_rbx {
    unsigned char _pad_0[0x20];
    void* symbolCleanup;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ab3070_rbx) == 0x28, "Struct_140ab3070_rbx layout");
}

extern "C" void sub_140ab3070(hkStackTracer* tracer);

extern "C" void sub_140ab3070(hkStackTracer* tracer /* src: GUESS (high) */) {
    Struct_140ab3070_rbx* rbx = (Struct_140ab3070_rbx*)tracer->impl;
    if (rbx->symbolCleanup) {
        void* p = GetCurrentProcess();
        (((void (*)(void*))rbx->symbolCleanup))(p);
    }
}
