// name: ItemList_Item_FreeEntryData  // src: GUESS (confidence: medium) (destroys and frees the InventoryEntryData it holds and sets the pointer to null)
// Clears self->+8 after releasing the owned object (sub_140228110 + sub_1415a743c(obj, 0x18)) if non-null.
#include <windows.h>

namespace {
// Struct_140940070_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140940070_self {
    unsigned char _pad_0[0x8];
    void* entryData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140940070_self) == 0x10, "Struct_140940070_self layout");
}
struct Owner;
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void sub_140940070(Owner* self) {
    void* v = ((Struct_140940070_self*)self)->entryData;
    if (v) {
        InventoryEntryData_dtor((Owner*)v);
        ((void (*)(void*, unsigned int))operator_delete_sized)(v, 0x18);
        ((Struct_140940070_self*)self)->entryData = 0;
    } else {
        ((Struct_140940070_self*)self)->entryData = 0;
    }
}
