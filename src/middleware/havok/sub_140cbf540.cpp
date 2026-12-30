// name: hkPackfileData::hkPackfileData  // src: HAVOK_SDK (between matched neighbours of the same object 0.673, 3 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkPackfileData::hkPackfileData(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkPackfileData ctor (sub_140cbf540): initialises fields, sub-object at +0x30, and swaps the ref at +0x48.
#include "types/hkPackfileData.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkBuiltinTypeRegistry.h"
#include "types/hkReferencedObject.h"
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" char DAT_141a1b990[];
extern "C" void* DAT_143260f70;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560

extern "C" char* sub_140cbf540(hkPackfileData* self) {
    (*(void**)self) = hkPackfileData_vftable;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk08 = 0x1FFFF;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk2C = 0xFFFFFFFFu;
    hkCachedHashMap_ctor_b5560((void**)&self->unk30);
    self->classNameRegistry = 0;
    self->unk50 = 1;
    self->memoryBlocks = 0;
    self->memoryBlockCount = 0;
    self->memoryBlockCapacity = 0x80000000u;
    self->chunks = 0;
    self->chunkCount = 0;
    self->chunkCapacity = 0x80000000u;
    self->exports = 0;
    self->exportCount = 0;
    self->exportCapacity = 0x80000000u;
    self->imports = 0;
    self->importCount = 0;
    self->importCapacity = 0x80000000u;
    hkClassNameRegistry* classNameRegistry = ((hkBuiltinTypeRegistry*)hkSingleton_hkBuiltinTypeRegistry_s_instance)->getClassNameRegistry();
    if (classNameRegistry)
        classNameRegistry->AddReference();
    void* unk48 = self->classNameRegistry;
    if (unk48)
        hkReferencedObject_RemoveReference((RefObj*)unk48);
    self->classNameRegistry = classNameRegistry;
    return (char*)self;
}
