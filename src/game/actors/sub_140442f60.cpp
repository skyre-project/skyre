// name: ActorManager::Shutdown  // src: GUESS (confidence: low) (clears a 164-entry object table at this+8 via virtual deleter, then zeroes globals; class is a guess)
// Clears a 0xA4-entry object pointer table at this+8 (virtual dtor with 1 per entry), then zeroes four globals.
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_140442f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140442f60_self {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140442f60_self) == 0x10, "Struct_140442f60_self layout");
}
extern "C" unsigned int DAT_1431e7758;
extern "C" unsigned int DAT_1431e775c;
extern "C" unsigned char DAT_1431e7760;
extern "C" void* DAT_14219dec8;

extern "C" void sub_140442f60(Struct_140442f60_self* self /* src: GUESS (high) */) {
    void** entry = (void**)&self->actorValues;  // src: GUESS (medium) walks the table at this+8
    unsigned long long remaining = 0xA4;  // src: GUESS (high) table entry count
    do {
        if (*entry) {
            void* obj = *entry;  // src: GUESS (medium) entry object
            ((PolymorphicObject*)obj)->DeletingDtor(1);
            *entry = 0;
        }
        ++entry;
    } while (--remaining);
    ActorValue_iFullCacheIndexCounter = 0;
    ActorValue_iPermanentCacheIndexCounter = 0;
    bActorValuesRegistered = 0;
    g_ActorValueList_ctor_pTable = 0;
}
