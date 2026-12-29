// name: NiTNewInterface<NiPointer<NiAVObject> >::Allocate  // src: LE_MAP (matched by hand, confidence: medium: body, callers; NiTNewInterface<NiPointer<NiAVObject> >::Allocate: makes an array of so many empty node pointers with new; NiNode's child array grows with it)
// sub_140ee3470 -- operator new[] for an 8-byte element type with ctor/dtor (array cookie = count, eh vector ctor), allocated from the MM; returns the element pointer or 0.
#include "mem_tag_ref8_release_rwlock.h"
extern "C" void* NiPointer_ctor_7b040(void*);  // 14017b040
extern "C" long long NiSmartPointerRelease(void*);  // 140152030
namespace {
struct E {
    void* v;
    E() { NiPointer_ctor_7b040(this); }
    ~E() { NiSmartPointerRelease(this); }
    static void* operator new[](unsigned long long n) { return MMAlloc(n); }
    static void operator delete[](void*) {}
};
}
extern "C" E* sub_140ee3470(unsigned n) { return new E[n]; }
