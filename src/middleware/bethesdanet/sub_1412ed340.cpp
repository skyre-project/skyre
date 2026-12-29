// name: FindByName  // src: GUESS (confidence: medium) (looks through the global array of named objects)
// Returns the object with this name, or null. The case of the letters does not matter.
#include <string.h>
#include "bs_game_types.h"
#include "global_names.h"

struct NamedObject {
    const char* name;  // 00
};
extern "C" NamedObject** DAT_143356568;  // the array of all objects
extern "C" unsigned DAT_143356578;  // and its size
extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool isAligned);  // 140cde6a0: MemoryManager::Free

// A BSString that lives as long as the comparison.
struct LocalString : BSString {
    __forceinline explicit LocalString(const char* newText) {
        text = nullptr;
        length = 0;
        capacity = 0;
        BSString_Set_0d710(this, newText, 0);
    }
    __forceinline ~LocalString() {
        if (text)
            MemoryManager_Deallocate_de6a0(MemoryManager(), text, false);
    }
};

static __forceinline bool HasName(const NamedObject* object, const char* name) {
    LocalString wanted(name);
    return _stricmp(TextOf(object->name), TextOf(wanted.text)) == 0;
}

extern "C" NamedObject* sub_1412ed340(const char* name) {
    for (unsigned i = 0; i < g_BSPlatform_TranslationsSize; ++i) {
        if (HasName(g_BSPlatform_Translations[i], name))
            return g_BSPlatform_Translations[i];
    }
    return nullptr;
}
