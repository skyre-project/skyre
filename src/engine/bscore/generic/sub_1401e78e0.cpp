// name: `anonymous namespace'::ObjectTypeFinder::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory::IFactoryVisitor; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x9542c6a2__ObjectTypeFinder.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417f9f68[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Destroys the object; the caller's flag says whether its memory is freed too.
extern "C" _A0x9542c6a2__ObjectTypeFinder* sub_1401e78e0(_A0x9542c6a2__ObjectTypeFinder* self, unsigned char flags /* src: GUESS (high) */) {
    *(void**)self = IFormFactory_IFactoryVisitor_vftable;
    // bit 0 of flags requests the delete path, which frees the 0x18-byte object
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}
