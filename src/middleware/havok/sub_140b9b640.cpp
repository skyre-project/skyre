#include "global_names.h"
// name: hkpPhysicsSystemWithContacts_finishLoadedObject  // src: EXE (hkTypeInfo record 143265c40 "hkpPhysicsSystemWithContacts": finish function)

namespace {
// Struct_140b9b640_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9b640_a {
    unsigned char _pad_0[0x50];
    unsigned char name[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b9b640_a) == 0x58, "Struct_140b9b640_a layout");
}
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419f4a70[];
extern "C" char DAT_1419fa790[];

extern "C" void** sub_140b9b640(Struct_140b9b640_a* a) {
    if (a) {
        ((void**)a)[0] = hkpPhysicsSystem_vftable;
        hkStringPtr_ctor_a77c0((char*)&a->name);
        ((void**)a)[0] = hkpPhysicsSystemWithContacts_vftable;
        return (void**)hkpPhysicsSystemWithContacts_vftable;
    }
    return 0;
}
