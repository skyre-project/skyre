// name: BGSDefaultObjectManager::GetDefaultObject  // src: GUESS (confidence: medium) (singleton ctor is BGSDefaultObjectManager; returns a presence-checked form by index; callers are def)
// sub_140154440 -- indexed lookup in a lazily-constructed singleton table: the singleton at
// DAT_14219d180 (ctor sub_14031b830, atexit dtor_14173c080, thread-safe-static guard DAT_14219deb8)
// holds a pointer table at +0x20 (8 bytes/entry) and a presence-flag byte table at +0xbc0.
// Returns table[index] if flag[index] != 0, else 0.
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
// Struct_140154440_g_BGSDefaultObjectManager_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140154440_g_BGSDefaultObjectManager_h {
    unsigned char _pad_0[0x20];
    unsigned char objects[0x8];  // 20  src: GUESS (low) (field of BGSDefaultObjectManager)
};
}
extern "C" {
int atexit(void(__cdecl*)(void));
void BGSDefaultObjectManager_ctor(void* obj);
void dtor_14173c080(void);
}

extern "C" TESForm* sub_140154440(int index) throw(...) {
    BGSDefaultObjectManager* defaultObjects = QInstance<BGSDefaultObjectManager>();
    if (((char*)defaultObjects)[0xbc0 + (long long)index] != 0)
        return (TESForm*)(((void**)((Struct_140154440_g_BGSDefaultObjectManager_h*)defaultObjects)->objects)[(long long)index]);
    return nullptr;
}
