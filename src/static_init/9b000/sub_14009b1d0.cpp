// name: RegisterEnhanceWeaponEffectCallbacks  // src: GUESS (confidence: medium) (static init passes the EnhanceWeaponEffect ctor and two sibling handlers to a table registration cal)
// sub_14009b1d0: static init -- registers the three callbacks sub_14064d630 / sub_14064d4f0 / sub_14064d460 for
// slot 0x27 of the table at DAT_143230358 (sub_1405d0880). Retail passes CODE addresses (`lea rax, [0x14064d460]`);
// they used to be declared as data `desc_14064d...`, which linked to zero-filled PHASE1 stubs: null callbacks.
extern "C" char DAT_143230358[];
extern "C" void EnhanceWeaponEffect_ClearWeaponEnchantment();  // 14064d460
extern "C" void EnhanceWeaponEffect_GetCastAnimationSlot();  // 14064d4f0
extern "C" void EnhanceWeaponEffect_Instantiate();  // 14064d630
extern "C" long long ActiveEffectFactory_AutoAERegistrar_ctor(void*, unsigned int, void*, void*, void*);  // 1405d0880

extern "C" long long sub_14009b1d0() {
    return ActiveEffectFactory_AutoAERegistrar_ctor(DAT_143230358, 0x27, (void*)&EnhanceWeaponEffect_Instantiate, (void*)&EnhanceWeaponEffect_GetCastAnimationSlot, (void*)&EnhanceWeaponEffect_ClearWeaponEnchantment);
}
