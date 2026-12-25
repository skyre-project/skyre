// name: CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor::Reset  // src: GUESS (confidence: medium) (destroys the created enchantment and the collected effect entries and clears the fields)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets object state: notifies sub_14063f3d0, destroys each 0x28-byte entry at +0x10 (count +0x20), clears fields.
#include "types/CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor.h"
#include "global_names.h"  // global names
extern "C" void* DAT_14219e588;
extern "C" void BGSCreatedObjectManager_DestroyEnchantment(void*, long long, bool);  // 14063f3d0
extern "C" void EffectItem_dtor(void*);  // 140148380

extern "C" void sub_14091f720(CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor* p) {
    BGSCreatedObjectManager_DestroyEnchantment(BGSCreatedObjectManager_pInstance, (long long)p->createdEnchantment, *(unsigned int*)&p->formType == 0x29);
    p->createdEnchantment = 0;
    *(unsigned int*)&p->formType = 0;
    p->costliestEffect = 0;
    char* rbx = (char*)p->createdEffects.data;
    if (rbx) {
        unsigned int size = p->createdEffects.size;
        if (size) {
            unsigned long long remaining = size;
            do {
                EffectItem_dtor(rbx);
                rbx += 0x28;
                --remaining;
            } while (remaining);
        }
        p->createdEffects.size = 0;
    }
    p->baseObject = 0;
}
