// ScriptLocals: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptLocals.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ScriptLocals.cpp.
#include "types/ScriptLocals.h"
#include "mem_tag_scope_fld_list_node.h"
#include "skd_ints.h"
struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct Entry {
    long long key;
    unsigned flags;
};
struct Node : MMObj {
    Entry* item;
    Node* next;
    Node() : item(0), next(0) {}
    Node(Entry* i) : item(i), next(0) {}
};
struct Owner {
    char pad[0x10];
    Node* list;
};

// sub_140341cb0  name: ScriptLocals::CheckActionFlag  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ScriptLocals::CheckActionFlag: looks an action object up by its reference and tests its flag, as in the LE signature (TESForm*, unsigned); adds an entry if there is none)
// sub_140341cb0 -- query/register `key` in the lazily-created simple list:
// returns true if an existing entry's flags intersect `mask`; otherwise (found with no
// intersection -> false; not found -> registers a new zero-flag entry, returns false).
bool ScriptLocals::CheckActionFlag(s64 key /* src: GUESS (high) lookup key */, unsigned mask /* src: GUESS (medium) flag bits to test */) {
    SKD_FN(140341cb0);
    Owner* self = (Owner*)this;
    for (Node* cur = self->list; cur; cur = cur->next) {  // src: GUESS (high) list iterator
        Entry* entry = cur->item;  // src: GUESS (high) entry under the node
        if (!entry) break;
        if (entry->key == key) return (entry->flags & mask) != 0;
    }
    AutoMemContext scope(MC_VM_OBJECT);  // src: GUESS (low) scope guard around registration
    Node* node = self->list;  // src: GUESS (medium) current chain head/walker
    if (!node) {
        node = new Node();
        self->list = node;
        if (!node) goto append;
    }
    do {
        if (!node->item) break;
        if (node->item->key == key) return false;
        node = node->next;
    } while (node);
append: {
    Entry* newEntry = (Entry*)MMAlloc(0x10);  // src: GUESS (medium) new zero-flag entry
    newEntry->key = key;
    newEntry->flags = 0;
    Node* head = self->list;  // src: GUESS (medium) list head that receives the entry
    if (head->item) {
        Node* split = new Node(head->item);  // src: GUESS (medium) displaced head entry
        split->next = head->next;
        head->next = split;
    }
    head->item = newEntry;
}
    return false;
}
