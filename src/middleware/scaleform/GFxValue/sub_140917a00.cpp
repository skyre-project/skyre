// name: CraftingUsageCheck_AnyInFormList  // src: GUESS (confidence: low) (goes over the slots, marks the result when one's form list has the item and calls slot 5)
// sub_140917a00: scan slot array (count at +0x10) calling sub_140320140 on each live entry, set a2[8] on success, then tail-check vfunc +0x28.

namespace {
// Struct_140917a00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140917a00_a1 {
    unsigned char _pad_0[0x8];
    char* keywords;                        // 08  src: GUESS (medium)
    unsigned int keywordCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140917a00_a1) == 0x18, "Struct_140917a00_a1 layout");
}
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
extern "C" __int64 sub_140917a00(Struct_140917a00_a1* keywordForm /* src: GUESS (low) */, char* search /* src: GUESS (low) */) {
    unsigned i = 0;
    unsigned n;
    if (keywordForm->keywordCount > i) {
        do {
            char* e = ((char**)keywordForm->keywords)[(size_t)i];
            if (e && (int)BGSListForm_GetItemIndex(*(char**)search, e) >= 0) {
                search[8] = 1;
                i = keywordForm->keywordCount;
                n = i;
            } else {
                if (search[8])
                    i = keywordForm->keywordCount;
                n = keywordForm->keywordCount;
            }
            i++;
        } while (i < n);
    }
    char* result = (char*)(*(__int64 (**)(void*))(*(char**)keywordForm + 0x28))(keywordForm);
    if (result) {
        result = (char*)(BGSListForm_GetItemIndex(*(char**)search, result));
        if ((int)result >= 0)
            search[8] = 1;
    }
    return (__int64)result;
}
