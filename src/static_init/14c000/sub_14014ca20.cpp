// name: EffectSettingCollection::GetEffectSettings  // src: FO4_PDB (order: between 14014c8c0 and 14014d060; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 760, here 805)
// sub_14014ca20 -- collect the registered items (global singly-linked list at DAT_142076650) that
// pass sub_14014b390(item, ctx, a, b) (or all of them when ctx is null) into a freshly allocated
// BSSimpleList. With `sorted` false each match is pushed on the front of the list; with `sorted`
// true it is inserted in name order (names fetched through vtable slot +0x28 of the sub-object at
// item+0x20, compared byte-wise).
#include "named_simple_list_node.h"
struct Opaque_14014ca20_ctx;
struct Opaque_14014ca20_item;

extern "C" {
char EffectSetting_FilterCompare(void* item, void* ctx, unsigned char a, unsigned b);
extern char DAT_142076650[];     // global list head node {item, next}
}

extern "C" SNode* sub_14014ca20(Opaque_14014ca20_ctx* ctx, unsigned char a, unsigned b, bool sorted) {
    SNode* list = new SNode();
    for (SNode* g = (SNode*)DAT_142076650; ; g = g->next) {
        Opaque_14014ca20_item* item = (Opaque_14014ca20_item*)(g->item);
        if (!item)
            return list;
        if (ctx == 0 || EffectSetting_FilterCompare(item, ctx, a, b) != 0) {
            if (sorted)
                InsertSorted(list, item);
            else
                AddFront(list, item);
        }
        if (g->next == 0)
            return list;
    }
}
