// BSScript__ILoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ILoader.h
#include "polymorphic_object.h"
#include "types/BSScript__ILoader.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409eceb0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eceb0_refCounted {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409eceb0_refCounted) == 0x10, "Struct_1409eceb0_refCounted layout");
}

namespace {
// Struct_1409eceb0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eceb0_this {
    unsigned char _pad_0[0x10];
    char* heldRef;                        // 10  src: GUESS (medium)
    unsigned char stringTable[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eceb0_this) == 0x20, "Struct_1409eceb0_this layout");
}
struct Tbl;
extern "C" void CompiledScriptLoader_StringTable_dtor(void* self);  // 1409ed3e0
extern "C" char DAT_141990e48[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409eceb0  name: ILoader::~ILoader  // src: GUESS (confidence: medium) (Destroys a member at +0x18, releases refcounted +0x10 via atomic decrement, then resets the vptr; a )
// sub_1409eceb0: ILoader-style dtor: member dtor at +0x18, release refcounted +0x10, set vptr, return vptr.
void* BSScript__ILoader::Destruct_1409eceb0() {
    SKD_FN(1409eceb0);
    CompiledScriptLoader_StringTable_dtor(((Struct_1409eceb0_this*)this)->stringTable);
    Struct_1409eceb0_refCounted* refCounted = (Struct_1409eceb0_refCounted*)((Struct_1409eceb0_this*)this)->heldRef;  // src: GUESS (medium) (refcounted member at +0x10)
    // Drop one reference; the last owner calls vtable slot 0 (destructor).
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    *(void**)this = BSScript_ILoader_vftable;
    return BSScript_ILoader_vftable;
}

// sub_1409f0840  name: BSScript::ILoader::`scalar deleting destructor'  // src: LE_MAP (??_GILoader@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::ILoader)
// sub_1409f0840: BSScript::ILoader scalar deleting destructor (set vtable, optional free of size 8, return this)
BSScript__ILoader* BSScript__ILoader::Destruct_1409f0840(char flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0840);
    BSScript__ILoader* self /* src: GUESS (high) */ = this;
    *(void**)self = BSScript_ILoader_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
