#include "global_names.h"
// name: bnet::Mods::BaseUpdatePreferenceInfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of bnet::Mods::BaseUpdatePreferenceInfo)
// sub_1412c9960: BaseUpdatePreferenceInfo scalar deleting dtor (set vtable; optional sized free; return this)
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141adfc00[];

extern "C" void* sub_1412c9960(void** self, char flags) {
    *self = bnet_Mods_BaseUpdatePreferenceInfo_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
