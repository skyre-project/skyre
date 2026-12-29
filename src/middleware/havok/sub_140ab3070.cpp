// name: hkStackTracer::refreshSymbols  // src: FO4_PDB (order: between 140ab3030 and 140ab30b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 59, here 44)
// sub_140ab3070: if (obj->impl->cb) cb(GetCurrentProcess());
#include <windows.h>

namespace {
// Struct_140ab3070_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkStackTracer, field names from there)
struct Struct_140ab3070_a1 {
    unsigned char _pad_0[0x10];
    char* impl;  // 10
};
static_assert(sizeof(Struct_140ab3070_a1) == 0x18, "Struct_140ab3070_a1 layout");
}

namespace {
// Struct_140ab3070_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab3070_rbx {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140ab3070_rbx) == 0x28, "Struct_140ab3070_rbx layout");
}

extern "C" void sub_140ab3070(Struct_140ab3070_a1* a1);

extern "C" void sub_140ab3070(Struct_140ab3070_a1* a1) {
    Struct_140ab3070_rbx* rbx = (Struct_140ab3070_rbx*)a1->impl;
    if (rbx->unk20) {
        void* p = GetCurrentProcess();
        (((void (*)(void*))rbx->unk20))(p);
    }
}
