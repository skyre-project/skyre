// name: MagicItemList::GetSelectedItemForm  // src: GUESS (confidence: medium) (the pointer at +0x18 of the selected item, or null)
// sub_140956cf0: returns *(void**)(sub_140956c10(a1)+0x18) if non-null, else the null result.
// Opaque_140956cf0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140956cf0_a1;

namespace {
// Struct_140956cf0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140956cf0_r {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140956cf0_r) == 0x20, "Struct_140956cf0_r layout");
}
extern "C" void* MagicItemList_GetSelectedItem(void*);  // 140956c10

extern "C" void* sub_140956cf0(Opaque_140956cf0_a1* listState /* src: GUESS (medium) */) {
    Struct_140956cf0_r* r = (Struct_140956cf0_r*)MagicItemList_GetSelectedItem(listState);
    if (r)
        return r->unk18;
    return r;
}
