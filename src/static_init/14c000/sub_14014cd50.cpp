// name: EffectSettingCollection::GetEffectSettings  // src: FO4_PDB (order: between 14014ca20 and 14014d060; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 740, here 770)
// sub_14014cd50 -- like sub_14014ca20 but the filter is exclusion: every registered item (global list at
// DAT_142076650) that is NOT already present in the caller's list `have` is added to a fresh list,
// pushed on the front (sorted == false) or inserted in name order (sorted == true).
#include "named_simple_list_node.h"

extern "C" char DAT_142076650[];     // global list head node {item, next}

extern "C" SNode* sub_14014cd50(SNode* have, bool sorted) {
    SNode* list = new SNode();
    for (SNode* g = (SNode*)DAT_142076650; ; g = g->next) {
        void* item = g->item;
        if (!item)
            return list;
        bool present = false;
        for (SNode* q = have; q; q = q->next) {
            if (q->item == item) { present = true; break; }
        }
        if (!present) {
            if (sorted)
                InsertSorted(list, item);
            else
                AddFront(list, item);
        }
        if (g->next == 0)
            return list;
    }
}
