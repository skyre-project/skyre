// BSResource__LocationTraverser: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__LocationTraverser.h
#include "types/BSResource__LocationTraverser.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a44e48[];
extern "C" char DAT_141a44bf8[];
extern "C" void sub_140ec7ee0(void*);
extern "C" char vtbl_141a44e48[];
extern "C" char vtbl_141a44bf8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ed07f0  name: BSResource::LocationTraverser::~LocationTraverser  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_140ed07f0: BSResource::LocationTraverser ctor (sets vtables, runs base ctor on this+8)
void** BSResource__LocationTraverser::LocationTraverser() {
    SKD_FN(140ed07f0);
    ((void**)this)[0] = BSResource_RegisterPrefix_2_Traverser_vftable;
    // Base ctor runs on the embedded subobject at this+8; the derived vtable is installed after it.
    sub_140ec7ee0((void**)this + 1);
    ((void**)this)[0] = BSResource_LocationTraverser_vftable;
    return (void**)BSResource_LocationTraverser_vftable;
}

// sub_140ed0d70  name: BSResource::RegisterPrefixTraverser::~RegisterPrefixTraverser  // src: GUESS (confidence: medium) (scalar deleting dtor: installs derived vtable, destroys +8 subobject, restores base vtable, frees 0x)
// sub_140ed0d70 -- scalar deleting destructor of the RegisterPrefix Traverser (BSResource::LocationTraverser
// derived): install the derived vtable, tear down the embedded sub-object at +8 (sub_140ec7ee0), restore the
// LocationTraverser base vtable, and free the 0xf0-byte object when bit 0 of the delete flag is set.
// body: MUDCRAB (unmapped/support/Objed0d70.cpp)
BSResource__LocationTraverser* BSResource__LocationTraverser::Destruct_140ed0d70(unsigned int flags /* src: GUESS (medium) (delete flag, bit 0 frees) */) {
    SKD_FN(140ed0d70);
    void** self = (void**)this;
    *self = vtbl_141a44e48;
    sub_140ec7ee0(self + 1);
    *self = vtbl_141a44bf8;
    if (flags & 1) operator_delete_sized(self, 0xf0);
    return (BSResource__LocationTraverser*)self;
}
