// name: ObjectListItem::~ObjectListItem`adjustor{8}'  // src: EXE (slot 0 of ObjectListItem's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1404532a0 = ObjectListItem::~ObjectListItem; target named by EXE [stores the vtables ObjectListItem -> IAIWorldLocationHandle into its object)
// Adjustor thunk (-8) to sub_1404532a0 (scalar deleting destructor).
#include "types/ObjectListItem.h"
#include "skd_derived.h"

extern "C" ObjectListItem* sub_140453288(IPackageData* a1, char a2) {
    return (ObjectListItem*)SKD_DERIVED(ObjectListItem, a1)->DeletingDtor(a2);
}
