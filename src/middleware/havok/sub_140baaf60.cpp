#include "global_names.h"
// name: hkpSaveContactPointsUtil::EntitySelector::~EntitySelector  // src: EXE (RTTI: slot 0 of hkpSaveContactPointsUtil::EntitySelector's vtable, the deleting destructor)
extern "C" char DAT_1419fb4a0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140baaf60(void** a1, char a2) {
    *a1 = hkpSaveContactPointsUtil_EntitySelector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
