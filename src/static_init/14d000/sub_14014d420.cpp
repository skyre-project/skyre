// name: EffectSettingCollection::ClearKnownEffects  // src: FO4_PDB (EffectSettingCollection::ClearKnownEffects, exact hash of the masked bytes, unique on both sides)
// Walk global linked list at DAT_142076650 and call sub_1401e6150(node,0) on each entry.
extern "C" char DAT_142076650[];
extern "C" void TESForm_SetPlayerKnows(void* obj, int flag);  // 1401e6150

extern "C" void sub_14014d420() {
    void** node = (void**)DAT_142076650;
    do {
        if (!*node)
            break;
        TESForm_SetPlayerKnows(*node, 0);
        node = (void**)node[1];
    } while (node);
}
