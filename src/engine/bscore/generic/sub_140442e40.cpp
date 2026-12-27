// name: `anonymous namespace'::ActorValueFormFactory::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFormFactory; the LE vtable of the class has the same number of slots and this function there; 67 of 67 other sourced functions in this slot have the name)
// ActorValueFormFactory scalar-deleting ctor: set vtables, init base with 0x5F, optional free(this, 8).
#include "types/_A0xdf2ae3c3__ActorValueFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418c22a8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" _A0xdf2ae3c3__ActorValueFormFactory* sub_140442e40(_A0xdf2ae3c3__ActorValueFormFactory* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    try {
        *(void**)self = ActorValueFormFactory_vftable;
        IFormFactory_UnregisterFormFactory(0x5f);
        *(void**)self = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(self, 0x8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
