// name: AlchemyItem::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: virtual BGSKeyword* GetDefaultKeyword() const override)
// sub_140145c60: TLS-epoch-gated static-local init; returns cached qword when flag byte set
#include "default_objects.h"
#include "types/BGSKeyword.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830

extern "C" BGSKeyword* /* src: LE_MAP */ sub_140145c60(void) throw(...) {
    BGSDefaultObjectManager* const defaults = QInstance<BGSDefaultObjectManager>();
    return (BGSKeyword*)(defaults->objectInit[DefaultObject::kKeywordTypePotion] ? (long long)defaults->objects[DefaultObject::kKeywordTypePotion] : 0);
}
