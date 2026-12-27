// name: SettingCollection<Setting>::`scalar deleting destructor'  // src: FO4_PDB (SettingCollection<Setting>::`scalar deleting destructor', vtable sim 0.73)
// sub_1401475c0: SettingCollection<Setting> scalar deleting destructor (sets vtable, optional free)
#include "types/SettingCollection.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e0308[];

extern "C" void* sub_1401475c0(SettingCollection* self, char flags) {
    *(void**)self = SettingCollection_Setting_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void*)self, 0x118);
    return (void*)self;
}
