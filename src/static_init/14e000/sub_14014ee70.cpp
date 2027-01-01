// name: IngredientItem::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// Thread-safe static-local guard (TLS epoch check, init, atexit), returns cached qword if flag byte set.
#include "default_objects.h"
#include "types/BGSKeyword.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "singletons.h"


extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830

extern "C" BGSKeyword* /* src: LE_MAP */ sub_14014ee70() throw(...) {
    BGSDefaultObjectManager* const defaults = QInstance<BGSDefaultObjectManager>();
    long long result = 0;
    if (defaults->objectInit[DefaultObject::kKeywordTypeIngredient])
        result = (long long)defaults->objects[DefaultObject::kKeywordTypeIngredient];
    return (BGSKeyword*)result;
}
