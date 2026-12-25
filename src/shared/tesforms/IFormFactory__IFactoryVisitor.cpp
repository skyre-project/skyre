// IFormFactory__IFactoryVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IFormFactory__IFactoryVisitor.h
#include "types/IFormFactory__IFactoryVisitor.h"
#include "types/_A0x9542c6a2__ObjectFactoryVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417f9f68[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401e7840  name: IFormFactory::IFactoryVisitor::~IFactoryVisitor  // src: EXE (RTTI IFormFactory::IFactoryVisitor; scalar deleting destructor slot 0 of vtbl_1417f9f68)
// IFormFactory::IFactoryVisitor scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
IFormFactory__IFactoryVisitor* IFormFactory__IFactoryVisitor::Destruct_1401e7840(char flags /* src: GUESS (high) */) {
    SKD_FN(1401e7840);
    *((void**)this) = IFormFactory_IFactoryVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1401e78b0  name: IFormFactory::IFactoryVisitor::~IFactoryVisitor  // src: EXE (RTTI IFormFactory::IFactoryVisitor; scalar deleting destructor stores vtbl_1417f9f68)
_A0x9542c6a2__ObjectFactoryVisitor* IFormFactory__IFactoryVisitor::Destruct_1401e78b0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401e78b0);
    _A0x9542c6a2__ObjectFactoryVisitor* self /* src: GUESS (high) */ = (_A0x9542c6a2__ObjectFactoryVisitor*)this;
    *(void**)self = IFormFactory_IFactoryVisitor_vftable;
    // bit 0 of flags requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
