// name: `anonymous namespace'::ObjectFactoryVisitor::VisitFactory  // src: FO4_PDB (order: between 1401e80c0 and 1401e81f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 70, here 70)
// sub_1401e8160: if a2->vf[0x28]() == 0x6A return 1; else tail-call ((a1+8))->vf[1](a1+8, a2)
#include "types/IFormFactory.h"
#include "types/_A0x9542c6a2__ObjectFactoryVisitor.h"
#include <windows.h>
#include <stdint.h>

extern "C" long long sub_1401e8160(_A0x9542c6a2__ObjectFactoryVisitor* self /* src: GUESS (low) */, void* obj /* src: GUESS (low) */) {
    // Type check on obj via vtable slot 0x28; code 0x6A is accepted directly
    if (((unsigned int (*)(void*))(*(const IFormFactory_vtbl**)obj)->GetObjectType)(obj) == 0x6A)
        return 1;
    // Otherwise forward obj to the child held at holder+8
    return (*(long long (**)(void*, void*))(*(char**)self->innerVisitor + 8))(self->innerVisitor, obj);
}
