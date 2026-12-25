// name: `anonymous namespace'::GetClothingValueVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// Inventory visitor that adds up the value of all armor, each scaled and with a fixed addition. Always goes on.
#include "types/InventoryEntryData.h"
#include "types/TESBoundObject.h"

namespace {
struct ArmorValueVisitor {
    void* unk00;                        // 00
    float total;                        // 08
    float scale;                        // 0C
    float addition;                     // 10
};
const unsigned char kArmorForm = 0x1A;
}

extern "C" float InventoryEntryData_GetRoundedValue(const InventoryEntryData* entry);  // 140228940: InventoryEntryData::GetRoundedValue

extern "C" int sub_14073aeb0(ArmorValueVisitor* visitor, const InventoryEntryData* entry) {
    if (entry->object && (unsigned char)entry->object->formType == kArmorForm)
        visitor->total += InventoryEntryData_GetRoundedValue(entry) * visitor->scale + visitor->addition;
    return 1;
}
