// name: hkbBehaviorClient::setNodeProperty  // src: FO4_PDB (order: between 141104d50 and 141105490; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 274, here 274)
// sub_141104da0: builds a hkbSetNodePropertyCommand-style frame on the stack, invokes the command's vtable slot 4, then tears down the temporaries.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141104da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141104da0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141104da0_a1) == 0x18, "Struct_141104da0_a1 layout");
}

extern "C" char DAT_141a95950[];
extern "C" char DAT_141a97e90[];
extern "C" char DAT_1420bce00[];

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" void* hkStringPtr_dtor(char* self);  // 140aa77d0
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" int hkStringBuf_startsWith(char* self, const char* s);  // 140aad9f0
extern "C" void* hkStringBuf_chompStart(char* self, int n);  // 140aae1c0
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct Frame {
    void* vt;
    int flags;
    void* a2;
    void* o1;
    void* o2;
    int a5;
    char* s;
    int s1;
    int s2;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
}

struct Opaque_141104da0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_141104da0(Struct_141104da0_a1* display /* src: GUESS (medium) */, void* nodeRef /* src: GUESS (medium) */, Opaque_141104da0_a3* propName /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, int propFlag /* src: GUESS (medium) */) {
    Frame f;
    f.vt = hkbSetNodePropertyCommand_vftable;
    f.flags = 0x1ffff;
    hkStringPtr_ctor_a76c0((char*)&f.o1);
    hkStringPtr_ctor_a76c0((char*)&f.o2);
    hkStringBuf_ctor_ad370((char*)&f.s, src);
    if (hkStringBuf_startsWith((char*)&f.s, DAT_141a97e90))
        hkStringBuf_chompStart((char*)&f.s, 2);
    f.a2 = nodeRef;
    hkStringPtr_ctor_a77f0(&f.o1, propName);
    hkStringPtr_ctor_a77f0(&f.o2, f.s);
    f.a5 = propFlag;
    f.s1 = 0;
    if (f.s2 >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(f.s, (unsigned)(f.s2 & 0x3fffffff));
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&f);
    hkStringPtr_dtor((char*)&f.o2);
    return hkStringPtr_dtor((char*)&f.o1);
}
