// name: BSResource::EventSources::~EventSources  // src: GUESS (confidence: medium) (destructor of the class with the three event sources, anonymous in the executable's type information)
// sub_140ed0750: set vtable, tear down members at +0xc0/+0x68/+0x10, clear global 0x14331b538.
#include "global_names.h"  // global names

namespace {
// Struct_140ed0750_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed0750_obj {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char eventSource[0x58];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nameFoundSource[0x58];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char holders[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ed0750_obj) == 0xC8, "Struct_140ed0750_obj layout");
}
extern "C" char DAT_141a44e10[];
extern "C" void* DAT_14331b538;
extern "C" void sub_140ed04f0(void* p);
extern "C" void BSTEventSource_BSResource_NameFoundEvent_dtor(void* p);  // 140ed0430
extern "C" void BSTEventSource_dtor_d05b0(void* p);  // 140ed05b0

extern "C" void sub_140ed0750(Struct_140ed0750_obj* obj /* src: GUESS (medium) byte view of self for field offsets */) {
    // Install the vtable first, then destroy the embedded subobjects.
    obj->vtbl = BSResource_EventSources_vftable;
    sub_140ed04f0(&obj->holders);  // BSResource_ReleaseHolders
    BSTEventSource_BSResource_NameFoundEvent_dtor(&obj->nameFoundSource);  // BSResource::ReleaseThreeSlots
    BSTEventSource_dtor_d05b0(&obj->eventSource);  // BSResource::ResetThreeHandleSlots
    g_BSResource_pPolymorphicObject = 0;
}
