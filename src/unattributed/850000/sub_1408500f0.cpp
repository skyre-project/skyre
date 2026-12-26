// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterParalyze@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterParalyze@@)
// Magic-static combined hash: hash("CombatInventoryItemMagicT") ^ f2() ^ f3()
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType();  // 140850770
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70() throw(...);  // 140850b70

extern "C" unsigned sub_1408500f0() throw(...) {
    static unsigned h = (BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemStaff_GetClassType()) ^ CombatMagicCasterParalyze_GetObjectType_50b70();
    return h;
}
