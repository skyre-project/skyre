#include "global_names.h"
// name: BSPlatform::Translations::Clear  // src: GUESS (confidence: medium) (Clears the global pointer table DAT_143356568: destroys each entry, frees it, then releases the table holder)
// Clears the global pointer table DAT_143356568: destroys each entry, frees it, then releases the table holder.
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** DAT_143356568;
extern "C" unsigned int DAT_143356578;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1412ec910() {
    unsigned int i = 0;
    unsigned int n = g_BSPlatform_TranslationsSize;
    while (i < n) {
        void** entry = (void**)g_BSPlatform_Translations[i];
        if (entry) {
            FreeBlockAndNull(entry + 2);
            FreeBlockAndNull(entry);
            ((void (*)(void**, unsigned int))operator_delete_sized)(entry, 0x20);
        }
        i++;
        n = g_BSPlatform_TranslationsSize;
    }
    if (g_BSPlatform_Translations) {
        BSTArrayHeapAllocator_Deallocate((void**)&g_BSPlatform_Translations);
        g_BSPlatform_TranslationsSize = 0;
    }
}
