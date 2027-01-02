// name: BGSDefaultObjectManager::GetDefaultObject  // src: GUESS (confidence: medium) (singleton ctor is BGSDefaultObjectManager; returns a presence-checked form by index; callers are def)
// sub_140154440 -- indexed lookup in a lazily-constructed singleton table: the singleton at
// DAT_14219d180 (ctor sub_14031b830, atexit dtor_14173c080, thread-safe-static guard DAT_14219deb8)
// holds a pointer table at +0x20 (8 bytes/entry) and a presence-flag byte table at +0xbc0.
// Returns table[index] if flag[index] != 0, else 0.
#include "types/TESForm.h"
#include "types/BGSDefaultObjectManager.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" {
int atexit(void(__cdecl*)(void));
void BGSDefaultObjectManager_ctor(void* obj);
void dtor_14173c080(void);
}

extern "C" TESForm* sub_140154440(int index) throw(...) {
    BGSDefaultObjectManager* defaultObjects = QInstance<BGSDefaultObjectManager>();
    if (((char*)defaultObjects)[0xbc0 + (long long)index] != 0)
        return (TESForm*)(((void**)defaultObjects->objects)[(long long)index]);
    return nullptr;
}
