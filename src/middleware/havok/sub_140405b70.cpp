// name: bhkWorldObject_SetThrowProperty  // src: GUESS (confidence: medium) (sets the Havok property 0x4CB2F to a float unless the body has it; TelekinesisEffect::ThrowObject calls it)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140405b70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140405b70_a1 {
    unsigned char _pad_0[0x10];
    void* entity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140405b70_a1) == 0x18, "Struct_140405b70_a1 layout");
}

extern "C" bool hkpWorldObject_hasProperty(char* self, int key);  // 141047ea0
extern "C" void hkpWorldObject_SetProperty(char* self, int key, void* val);  // 140b5d6d0
extern "C" void hkpEntity_AddContactListener(char* self, void* v);  // 140b4aea0
extern "C" void* DAT_1431e0b68;

extern "C" void sub_140405b70(Struct_140405b70_a1* object /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    if (object) {
        if (!hkpWorldObject_hasProperty((char*)object->entity, 0x4cb2f)) {
            unsigned int b = *(unsigned int*)&value;
            hkpWorldObject_SetProperty((char*)object->entity, 0x4cb2f, (void*)(uintptr_t)b);
            char* unk10 = (char*)object->entity;
            if (unk10)
                hkpEntity_AddContactListener(unk10, g_Main_Init_ptr_2);
        }
    }
}
