// name: hkbBehaviorClient::processLinkedSymbolInfo  // src: GUESS (confidence: low) (takes a new object and makes the two maps from its names new; receiveObjectCallback calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141106a70: rebuild two sub-tables from object at a1+0x40 and re-register tagged keys
#include "types/hkReferencedObject.h"

namespace {
// Struct_141106a70_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141106a70_unk40 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    char* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141106a70_unk40) == 0x30, "Struct_141106a70_unk40 layout");
}

namespace {
// Struct_141106a70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141106a70_a1 {
    unsigned char _pad_0[0x40];
    void* referencedObject;                        // 40  src: GUESS (low)
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x17];
    unsigned char unk60;  // 60
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_141106a70_a1) == 0x68, "Struct_141106a70_a1 layout");
}
struct RefObj;
struct Tab140ab5b10;
extern "C" void hkCachedHashMap_clear(void* p);  // 140ab5710
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

extern "C" void sub_141106a70(Struct_141106a70_a1* self /* src: GUESS (medium) */, hkReferencedObject* referencedObject) {
    hkCachedHashMap_clear(&self->unk48);
    hkCachedHashMap_clear(&self->unk60);
    if (referencedObject)
        referencedObject->AddReference();
    if (self->referencedObject)
        hkReferencedObject_RemoveReference(self->referencedObject);
    self->referencedObject = referencedObject;
    int eventIndex = 0;
    int variableIndex = 0;
    long long index = 0;
    long long unk18 = ((Struct_141106a70_unk40*)self->referencedObject)->unk18;
    if (unk18 > 0) {
        do {
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->unk48,
                                         (const char*)(((unsigned long long*)(((Struct_141106a70_unk40*)self->referencedObject)->unk10))[index++] & 0xFFFFFFFFFFFFFFFEULL),
                                         (void*)(long long)variableIndex++);
        } while (index < unk18);
    }
    long long innerIndex = 0;
    long long unk28 = ((Struct_141106a70_unk40*)self->referencedObject)->unk28;
    if (unk28 > 0) {
        do {
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->unk60,
                                         (const char*)(((unsigned long long*)(((Struct_141106a70_unk40*)self->referencedObject)->unk20))[innerIndex++] & 0xFFFFFFFFFFFFFFFEULL),
                                         (void*)(long long)eventIndex++);
        } while (innerIndex < unk28);
    }
}
