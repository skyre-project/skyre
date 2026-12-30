// name: MenuCallback_ShowMenu  // src: GUESS (confidence: low) (thunk loads menu from args+0x18, passes true, tail-jumps to sub_140913d20; registered by ContainerMe)
// sub_140911a70: menu UI callback (registered by sub_140910e90, ContainerMenu::Accept): sub_140913d20(args->+0x18 (the menu), true).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[rcx+0x18]; mov dl,1; jmp sub_140913d20

namespace {
// Struct_140911a70_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140911a70_args {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140911a70_args) == 0x20, "Struct_140911a70_args layout");
}
extern "C" void ContainerMenu_TransferAllItems(void* menu /* src: GUESS (medium) */, bool show /* src: GUESS (low) */);  // 140913d20

extern "C" void sub_140911a70(Struct_140911a70_args* args /* src: GUESS (medium) */) {
    // The menu pointer sits at +0x18 of the callback args; the second argument is always true.
    ContainerMenu_TransferAllItems(args->menu, true);
}
