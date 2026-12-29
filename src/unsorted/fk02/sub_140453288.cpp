// name: ObjectListItem::~ObjectListItem`adjustor{8}'  // src: EXE (slot 0 of ObjectListItem's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1404532a0 = ObjectListItem::~ObjectListItem; target named by EXE [stores the vtables ObjectListItem -> IAIWorldLocationHandle into its object)
// Adjustor thunk (-8) to sub_1404532a0 (scalar deleting destructor).
#include "types/ObjectListItem.h"
#include "skd_derived.h"

extern "C" ObjectListItem* sub_140453288(IPackageData* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ObjectListItem*)SKD_DERIVED(ObjectListItem, subobject)->DeletingDtor(deleteFlags);
}
