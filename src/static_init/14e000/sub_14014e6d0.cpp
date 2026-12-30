// name: EnchantmentItem::~EnchantmentItem  // src: COMMONLIB (vtable slot 0x0: virtual ~EnchantmentItem())
// sub_14014e6d0: EnchantmentItem scalar deleting dtor (vtables, base teardown, optional free of 0xC0 bytes)
#include "types/MagicItem.h"
#include "types/EnchantmentItem.h"
#include "global_names.h"
extern "C" char DAT_1417e1aa0[];
extern "C" char DAT_1417e1e30[];
extern "C" char DAT_1417e1e68[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14014e6d0(EnchantmentItem* self, char freeFlag /* src: GUESS (medium) */) {
    (*(char**)self) = EnchantmentItem_vftable;
    *(char**)&static_cast<TESFullName&>(*self) = EnchantmentItem_vftable_30;
    *(char**)&static_cast<BGSKeywordForm&>(*self) = EnchantmentItem_vftable_40;
    self->ClearEffects();
    self->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((char*)self, 0xc0);
    return (void*)self;
}
