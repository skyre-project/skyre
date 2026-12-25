// name: LoadTranslations  // src: GUESS (confidence: medium) (calls the reader of the localisation table with a list that is thrown away)
// Reads the localisation table of a file. The list that the reader fills is not needed here.
#include "bs_game_types.h"

using StringList = BSTArray<BSString>;
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: constructor of the array's allocator
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970: constructor of the array's size
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);  // 140ce0ca0: their destructors
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30
extern "C" bool BSPlatform_Translations_ReadTable(void* translator, const char* path, StringList* list);  // 1412ecb80

struct LocalList : StringList {
    __forceinline LocalList() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~LocalList() {
        ClearArray<BSString>(this, FreeBlockAndNull);
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

extern "C" bool sub_1412ecac0(void* translator, const char* path) {
    LocalList list;
    return BSPlatform_Translations_ReadTable(translator, path, &list);
}
