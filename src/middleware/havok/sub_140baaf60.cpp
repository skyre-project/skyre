#include "global_names.h"
// name: hkpSaveContactPointsUtil::EntitySelector::~EntitySelector  // src: EXE (RTTI: slot 0 of hkpSaveContactPointsUtil::EntitySelector's vtable, the deleting destructor)
extern "C" char DAT_1419fb4a0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140baaf60(void** self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *self = hkpSaveContactPointsUtil_EntitySelector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
