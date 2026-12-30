// name: hkbModifierGenerator::hkbModifierGenerator_140b03a80  // src: EXE (constructor, RTTI: sets the vtable of hkbModifierGenerator after hkbNode and the reference count)
#include "types/hkbModifierGenerator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de798[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

// hkbModifierGenerator ctor: initialises fields, sets vtables, addrefs a2/generatorRef, sets flag bit 0 at +0x30.
extern "C" hkbModifierGenerator* sub_140b03a80(hkbModifierGenerator* self, char* object /* src: GUESS (low) */, char* generatorRef /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    self->userData = 0;
    *(char**)self = hkbNode_vftable;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(char**)self = hkbModifierGenerator_vftable;
    if (object)
        hkReferencedObject_AddReference(object);
    *(char**)&self->modifier = object;
    if (generatorRef)
        hkReferencedObject_AddReference(generatorRef);
    *(char**)&self->generator = generatorRef;
    self->userData |= 1ULL;
    return self;
}
