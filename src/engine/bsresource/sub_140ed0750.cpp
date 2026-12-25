// name: BSResource::ArchiveManager::~ArchiveManager  // src: GUESS (confidence: low) (installs vtable, destroys three embedded subobjects, then clears a global singleton pointer; reads a)
// sub_140ed0750: set vtable, tear down members at +0xc0/+0x68/+0x10, clear global 0x14331b538.
#include "global_names.h"  // global names

namespace {
// Struct_140ed0750_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed0750_obj {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x58];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x58];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed0750_obj) == 0xC8, "Struct_140ed0750_obj layout");
}
extern "C" char DAT_141a44e10[];
extern "C" void* DAT_14331b538;
extern "C" void sub_140ed04f0(void* p);
extern "C" void sub_140ed0430(void* p);
extern "C" void sub_140ed05b0(void* p);

extern "C" void sub_140ed0750(Struct_140ed0750_obj* obj /* src: GUESS (medium) byte view of self for field offsets */) {
    // Install the vtable first, then destroy the embedded subobjects.
    obj->unk00 = BSResource_EventSources_vftable;
    sub_140ed04f0(&obj->unkC0);  // BSResource_ReleaseHolders
    sub_140ed0430(&obj->unk68);  // BSResource::ReleaseThreeSlots
    sub_140ed05b0(&obj->unk10);  // BSResource::ResetThreeHandleSlots
    g_BSResource_pPolymorphicObject = 0;
}
