// name: UpdateGroupValuesAndSort  // src: GUESS (confidence: low) (loops 7 groups at 0x18 stride, calls vtbl+0x60 per element, stores float at +0x18, sorts when count>)
// sub_1408268f0: for 7 groups, call vtbl+0x60 on each element and store float at +0x18; sort when count > 1

namespace {
// Struct_1408268f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408268f0_self {
    void* owner;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408268f0_self) == 0x20, "Struct_1408268f0_self layout");
}

namespace {
// Struct_1408268f0_elem2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408268f0_elem2 {
    unsigned char _pad_0[0x18];
    float score;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408268f0_elem2) == 0x20, "Struct_1408268f0_elem2 layout");
}
extern "C" void CompareCombatInventoryItems();  // 14082a100
extern "C" void QuickSortPointerArray_2a320(void* arr, void* cmp, unsigned int zero, unsigned int last);  // 14082a320

extern "C" void sub_1408268f0(Struct_1408268f0_self* self) {
    unsigned int* group_count = &self->count;  // src: GUESS (medium) count field of each 0x18-byte group
    int group_n = 7;  // src: GUESS (high) loop runs over 7 groups
    do {
        unsigned int count = *group_count;  // src: GUESS (medium) element count, cached before the loop
        for (unsigned int idx = 0; idx < *group_count; count = *group_count) {  // src: GUESS (medium) element index
            char* elems = *(char**)((char*)group_count - 0x10);  // src: GUESS (medium) element array pointer
            char* elem = *(char**)(elems + (size_t)idx * 8);  // src: GUESS (medium) current element
            float value = (*(float (**)(void*, void*))(*(char**)elem + 0x60))(elem, self->owner);  // src: GUESS (medium) value from vtbl+0x60
            Struct_1408268f0_elem2* elem2 = (Struct_1408268f0_elem2*)*(char**)(elems + (size_t)idx * 8);  // src: GUESS (medium) element reloaded after the call
            idx++;
            elem2->score = value;
        }
        void (*sort_cmp)() = CompareCombatInventoryItems;  // src: GUESS (low) comparator passed to the sort
        if (count > 1)
            QuickSortPointerArray_2a320((char*)group_count - 0x10, &sort_cmp, 0, count - 1);  // sort the element array when more than one entry
        group_count += 6;
    } while (--group_n);
}
