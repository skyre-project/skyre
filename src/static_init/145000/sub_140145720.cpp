// name: ConcreteObjectFormFactory<AlchemyItem,46,17,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<AlchemyItem,46> ctor with optional sized delete (flags & 1), returns this.
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417df2c8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140145720(ConcreteObjectFormFactory* self, unsigned int flags) {
    *(void**)self = ConcreteFormFactory_AlchemyItem_46_vftable;
    CallNoexcept(IFormFactory_UnregisterFormFactory, (unsigned char)0x2e);
    *(void**)self = IFormFactory_vftable;
    if (flags & 1)
        CallNoexcept(operator_delete_sized, (void*)self, 0x10);
    return (void*)self;
}
