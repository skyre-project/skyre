// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
#include "extra_list_rwlock_guard_helpers.h"
#include "types/ExtraDataList.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectREFR.h"

// Opaque_140165140_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140165140_key;
struct Entry16 {
    void* key;
    void* value;
};
struct Extra1B : BSExtraData {
    SNode* list;
};
struct HNode {
    unsigned item;
    HNode* next;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    HNode(unsigned i) : item(i), next(0) {}
};
extern "C" void* ExtraEnableStateChildren_vftable[];
struct ExtraEnableStateChildrenT : BSExtraData {
    HNode list;
    ExtraEnableStateChildrenT() : BSExtraData(ExtraEnableStateChildren_vftable), list(0) {}
};
extern "C" void* ExtraAttachRefChildren_vftable[];
struct ExtraAttachRefChildrenT : BSExtraData {
    HNode list;
    ExtraAttachRefChildrenT() : BSExtraData(ExtraAttachRefChildren_vftable), list(0) {}
};
// GetHandle
struct HNode_140166310 {
    unsigned item;
    HNode_140166310* next;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    HNode_140166310(unsigned i) : item(i), next(0) {}
    // BSSimpleList::push_front(const T&) on the inline head node.
    __forceinline void PushFront(const unsigned& v) {
        if (item) {
            HNode_140166310* nn = new HNode_140166310(item);
            nn->next = next;
            next = nn;
        }
        item = v;
    }
};
extern "C" void* ExtraDroppedItemList_vftable[];
struct ExtraDroppedItemListT : BSExtraData {
    HNode_140166310 list;
    ExtraDroppedItemListT() : BSExtraData(ExtraDroppedItemList_vftable), list(0) {}
};

// sub_140165140  name: ExtraDataList::RemoveKeyedEntry  // src: GUESS (confidence: medium) (write-locks list, finds extra 0x1b payload, unlinks and frees the entry matching key)
// sub_140165140 -- ExtraDataList "remove keyed entry" for extra type 0x1b (payload: head
// node pointer of a BSSimpleList<Entry*> @+0x10, Entry = 16 bytes keyed by its first
// pointer). Under the write lock, finds the entry for `key`, unlinks it and frees it with
// the TLS alloc tag temporarily set to 0x68 (plain save/restore, no guard object).
void ExtraDataList::RemoveKeyedEntry(Opaque_140165140_key* key /* src: GUESS (medium) */) {
    SKD_FN(140165140);
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium)
    Extra1B* x = (Extra1B*)BaseExtraList_GetExtraByType(this, 0x1b);  // src: GUESS (medium)
    if (!x) return;
    for (SNode* n = x->list; n; n = n->next) {  // src: GUESS (medium)
        Entry16* e = (Entry16*)n->item;  // src: GUESS (medium)
        if (!e) return;
        if (e->key == key) {
            unsigned saved = h4_tlsAllocTag;  // src: GUESS (medium)
            h4_tlsAllocTag = 0x68;
            SListRemove(x->list, e);
            delete e;
            h4_tlsAllocTag = saved;
            return;
        }
    }
}

// sub_140165940  name: ExtraDataList::AddEnableStateChild  // src: FO4_PDB (?AddEnableStateChild@ExtraDataList@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 3.9)
// sub_140165940 -- ExtraDataList "add child handle" for kEnableStateChildren (0x37): the
// extra embeds a BSSimpleList<ObjectRefHandle> @+0x10; a non-null handle not already listed
// is pushed to the front. Entry created on demand. TLS alloc tag 0x61 + write lock.
void ExtraDataList::AddEnableStateChild(const unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(140165940);
    TagScope tag(0x61);  // src: GUESS (low)
    WriteGuard guard((char*)&this->_lock);  // write lock lives at +0x18 of the extra list  // src: GUESS (medium)
    if (!*handle) return;
    ExtraEnableStateChildrenT* enableExtra = (ExtraEnableStateChildrenT*)BaseExtraList_GetExtraByType(this, 0x37);  // src: GUESS (medium)
    if (!enableExtra) {
        enableExtra = new ExtraEnableStateChildrenT();
        this->Add(enableExtra);  // ExtraDataList::Add
    }
    HNode* head = &enableExtra->list;  // src: GUESS (medium)
    for (HNode* n = head; n; n = n->next)  // src: GUESS (medium)
        if (n->item == *handle) return;
    if (*handle) {
        if (head->item) {
            HNode* nn = new HNode(head->item);  // src: GUESS (medium)
            nn->next = head->next;
            head->next = nn;
        }
        head->item = *handle;
    }
}

// sub_140165e50  name: ExtraDataList::AddAttachRefChild  // src: FO4_PDB (?AddAttachRefChild@ExtraDataList@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 11.1)
// sub_140165e50 -- ExtraDataList "add child handle" for kAttachRefChildren (0xad): the
// extra embeds a BSSimpleList<ObjectRefHandle> @+0x10; a non-null handle not already listed
// is pushed to the front. Entry created on demand. TLS alloc tag 0x61 + write lock.
void ExtraDataList::AddAttachRefChild(const unsigned* handle /* src: GUESS (high) */) {
    SKD_FN(140165e50);
    TagScope tag(0x61);  // src: GUESS (medium) allocation tag for the entry
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium) write lock on the extra list
    if (!*handle) return;
    ExtraAttachRefChildrenT* x = (ExtraAttachRefChildrenT*)BaseExtraList_GetExtraByType(this, 0xad);  // src: GUESS (medium) the kAttachRefChildren extra
    if (!x) {
        x = new ExtraAttachRefChildrenT();
        this->Add(x);  // ExtraDataList::Add
    }
    HNode* head = &x->list;  // src: GUESS (medium) head of the embedded handle list
    // skip handles already in the list
    for (HNode* n = head; n; n = n->next)  // src: GUESS (high) list cursor
        if (n->item == *handle) return;
    if (*handle) {
        // keep the current head node by moving it behind a new node
        if (head->item) {
            HNode* nn = new HNode(head->item);  // src: GUESS (medium) node holding the old head value
            nn->next = head->next;
            head->next = nn;
        }
        head->item = *handle;
    }
}

// sub_140166310  name: ExtraDataList::AddDroppedItem  // src: FO4_PDB (order: between 140166140 and 1401669d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 355, here 435)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140166310 -- ExtraDataList "add dropped item" for kDroppedItemList (0x39): takes the
// ref's handle (sub_1402f60c0 = TESObjectREFR::GetHandle(out)) and pushes it onto the
// embedded BSSimpleList<ObjectRefHandle> unless already present / null. TLS tag 0x61 + lock.
void ExtraDataList::AddDroppedItem(TESObjectREFR* refr /* src: GUESS (high) */) {
    SKD_FN(140166310);
    TagScope tag(0x61);
    WriteGuard guard((char*)&this->_lock);
    if (!refr) return;
    ExtraDroppedItemListT* x = (ExtraDroppedItemListT*)BaseExtraList_GetExtraByType(this, 0x39);
    if (!x) {
        x = new ExtraDroppedItemListT();
        this->Add(x);  // ExtraDataList::Add
    }
    HNode_140166310* head = &x->list;
    {
        unsigned tmp;
        unsigned h = *refr->GetHandle(&tmp);
        for (HNode_140166310* n = head; n; n = n->next)
            if (n->item == h) return;
    }
    unsigned tmp2;
    const unsigned& handle = *refr->GetHandle(&tmp2);
    if (handle) head->PushFront(handle);
}
