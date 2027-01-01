// TESAmmo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAmmo.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESAmmo.cpp.
#include "default_objects.h"
#include "types/TESAmmo.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"
struct BGSDefaultObjectManager;
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080

// sub_140269230  name: TESAmmo::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// sub_140269230: thread-safe static init guard (TLS-indexed), returns cached qword if flag set
long long TESAmmo::GetDefaultKeyword_140269230() {
    SKD_FN(140269230);
    BGSDefaultObjectManager* const defaults = QInstance<BGSDefaultObjectManager>();
    s64 result = 0;
    if (defaults->objectInit[DefaultObject::kKeywordTypeAmmo])
        return (long long)defaults->objects[DefaultObject::kKeywordTypeAmmo];
    return result;
}
