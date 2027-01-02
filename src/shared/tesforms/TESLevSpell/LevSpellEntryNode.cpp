// LevSpellEntryNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LevSpellEntryNode.h
#include "types/LevSpellEntryNode.h"
struct LevSpellEntryNode;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long* BSSimpleList_SpellItem_dtor(LevSpellEntryNode* self, unsigned int flags);  // 140273280

// sub_140273280  name: BSSimpleList<SpellItem *>::~BSSimpleList  // src: GUESS (confidence: medium) (deleting destructor of 0x10-byte node list; HighProcessData frees leveledSpellList of that type with it)
// sub_140273280 -- scalar-deleting destructor of a list head: unlink and destroy (recursively, flag 1) every node on the chain at +8,
// clear +0, and free the 0x10-byte block when bit 0 of flags is set. Returns this.
long long* LevSpellEntryNode::dtor(unsigned flags) {
    SKD_FN(140273280);
    long long n = (long long)this->next;
    while (n != 0) {
        long long* pn = (long long*)(n + 8);
        n = *pn;
        *pn = 0;
        if ((long long)this->next != 0) BSSimpleList_SpellItem_dtor(this->next, 1);
        this->next = (LevSpellEntryNode*)n;
    }
    this->item = 0;
    if (flags & 1) operator_delete_sized(this, 0x10);
    return (long long*)this;
}
