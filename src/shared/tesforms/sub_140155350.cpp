// name: SpellItem::GetMenuDisplayObject  // src: LE_MAP (?GetMenuDisplayObject@SpellItem@@UBEPAVTESBoundObject@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BGSMenuDisplayObject::GetMenuDisplayObject)
#include "types/BGSMenuDisplayObject.h"

extern "C" TESBoundObject* sub_140155350(BGSMenuDisplayObject* self) {
    return self->menuDispObject;
}
