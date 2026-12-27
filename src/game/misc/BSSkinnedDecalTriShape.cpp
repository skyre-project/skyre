// BSSkinnedDecalTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSkinnedDecalTriShape.h
#include "types/BSGeometry.h"
#include "types/BSSkinnedDecalTriShape.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSShaderResourceManager.h"
#include "types/BSTriShape.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a48a58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a48890[];
extern "C" void* DAT_14331d7c0;

// sub_140ef2520  name: BSSkinnedDecalTriShape::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// BSTriShape scalar deleting dtor: reset vtable, release +0x138 via global vfunc, run base dtor, optionally free.
BSSkinnedDecalTriShape* BSSkinnedDecalTriShape::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140ef2520);
    (*(void**)this) = BSTriShape_vftable;
    if (this->rendererData) {
        BSShaderResourceManager* manager = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
        ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(manager))->DecRefTriShape)(manager, this->rendererData);  // rdx = the +0x138 handle (retail)
        this->rendererData = 0;
    }
    this->Destruct();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_140ef22f0  name: BSSkinnedDecalTriShape::BSSkinnedDecalTriShape  // src: GUESS (confidence: medium) (calls base init, writes vptr at offset 0, sets fields 0x150-0x160, returns this; caller is decal geo)
BSSkinnedDecalTriShape* BSSkinnedDecalTriShape::Construct_140ef22f0_140ef22f0(__int64 baseArg2 /* src: GUESS (low) */, __int64 baseArg3 /* src: GUESS (low) */, short value15a /* src: GUESS (low) */, short value158 /* src: GUESS (low) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(140ef22f0);
    BSTriShape* self_140ef22f0 = (BSTriShape*)this;
    BSSkinnedDecalTriShape* self = (BSSkinnedDecalTriShape*)self_140ef22f0;
    self->Construct_140efcbe0((BSGraphicsBufferPairRecord*)baseArg2, (void*)baseArg3);
    self->triangleCount = value158;
    (*(void**)self) = BSSkinnedDecalTriShape_vftable;
    *(void**)&self->eometry = owner;  // 0x160 is past the known struct prefix
    self->vertexCount = value15a;
    self->type = 3;
    return self;
}

// sub_140ef2350  name: BSSkinnedDecalTriShape::BSSkinnedDecalTriShape  // src: GUESS (confidence: medium) (calls base ctor first, then sets vptr and zero-inits trailing fields, returns this)
BSSkinnedDecalTriShape* BSSkinnedDecalTriShape::Construct_140ef2350_140ef2350() {
    SKD_FN(140ef2350);
    BSTriShape* self_140ef2350 = (BSTriShape*)this;
    BSSkinnedDecalTriShape* self = (BSSkinnedDecalTriShape*)self_140ef2350;
    self->Construct_140efc4b0();  // src: GUESS (low)
    self->type = 3;
    (*(void**)self) = BSSkinnedDecalTriShape_vftable;
    *(int*)&self->triangleCount = 0;
    self->eometry = 0;
    return self;  // src: GUESS (low)
}
