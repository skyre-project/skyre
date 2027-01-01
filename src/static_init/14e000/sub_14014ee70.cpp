// name: IngredientItem::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// Thread-safe static-local guard (TLS epoch check, init, atexit), returns cached qword if flag byte set.
#include "types/BGSKeyword.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" char DAT_14219de00;
extern "C" long long DAT_14219d7a0;

extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830

extern "C" BGSKeyword* /* src: LE_MAP */ sub_14014ee70() throw(...) {
    QInstance<BGSDefaultObjectManager>();
    long long result = 0;
    if (DAT_14219de00)
        result = DAT_14219d7a0;
    return (BGSKeyword*)result;
}
