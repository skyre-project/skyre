#include "global_names.h"
// name: bnet::Mods::BaseUpdatePreferenceInfo::~BaseUpdatePreferenceInfo  // src: EXE (RTTI bnet::Mods::BaseUpdatePreferenceInfo; scalar deleting destructor stores vtbl_141adfc00)
// bnet::Mods::BaseUpdatePreferenceInfo scalar deleting dtor: set vptr, conditional sized free (0x28), return this
extern "C" char DAT_141adfc00[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c9a50(void** self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *self = bnet_Mods_BaseUpdatePreferenceInfo_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x28);
    return self;
}
