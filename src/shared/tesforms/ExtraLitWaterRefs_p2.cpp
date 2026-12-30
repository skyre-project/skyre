// ExtraLitWaterRefs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLitWaterRefs.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraLitWaterRefs.cpp.
#include "types/ExtraLitWaterRefs.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/BSExtraData.h"
struct ExtraDataList;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_140184240_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184240_self {
    unsigned char _pad_0[0x10];
    unsigned char refList[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (ExtraLitWaterRefs::RefList)
};
static_assert(sizeof(Struct_140184240_self) == 0x18, "Struct_140184240_self layout");
}
// Opaque_140184240_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140184240_item;
extern "C" TESFile* TESForm_GetFile(TESForm* ctx, int flags);  // 1401e5ae0: file / load-order context for ctx
extern "C" void TESForm_AddCompileIndex(TESForm* idPtr, TESFile* file);  // 1401e6d00: resolve a saved form id
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860: lookup form by id
extern "C" void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // 1415a97da: __RTDynamicCast (static CRT)
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* ref);  // 1402e4ac0: is the reference still usable?
extern "C" void ExtraDataList_SetWaterLightRef(ExtraDataList* sub, TESObjectREFR* ctx, char flag);  // 14016d000: re-initialise
extern "C" extern "C" void BSSimpleList_Clear_7f6b0(void* node, void*, void*);  // 14017f6b0: node teardown (variant used while rebuilding)
extern "C" void LinkedList_ClearNodes(void* node);  // 14017b860: node teardown (list dtor)
extern "C" extern char DAT_1420db9f8[];  // TESForm RTTI type descriptor
extern "C" extern char DAT_1420de278[];  // TESObjectREFR RTTI type descriptor
struct Heap {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct SNode : Heap {
    void* item;
    SNode* next;
    SNode(void* i) : item(i), next(0) {}
};
// temporary BSSimpleList on the stack; its destructor releases whatever chain is left
struct TmpList {
    void* item;
    SNode* next;
    TmpList() : item(0), next(0) {}
    ~TmpList() {
        for (SNode* n = next; n;) {
            SNode* nx = n->next;
            n->next = 0;
            LinkedList_ClearNodes(n);
            operator_delete_sized(n, 0x10);
            n = nx;
        }
    }
};
namespace {
// Struct_140184890_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184890_list {
    unsigned char _pad_0[0x10];
    unsigned char refList[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (ExtraLitWaterRefs::RefList)
};
static_assert(sizeof(Struct_140184890_list) == 0x18, "Struct_140184890_list layout");
}
namespace {
// Struct_140184890_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184890_newNode {
    unsigned long long reference;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140184890_newNode) == 0x10, "Struct_140184890_newNode layout");
}
// Find-or-insert a value in a singly linked list rooted at list+0x10 under a TLS scope tag (0x61).
namespace {
struct TagScope_140184890 {
    unsigned* slot;
    unsigned old;
    TagScope_140184890(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140184890() { *slot = old; }
};
}
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
namespace {
// Struct_140184980_rhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140184980_rhs {
    unsigned char _pad_0[0x10];
    unsigned char refs[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraLitWaterRefs)
};
static_assert(sizeof(Struct_140184980_rhs) == 0x18, "Struct_140184980_rhs layout");
}
// Opaque_140184980_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140184980_val;
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}

// sub_140184240  name: ExtraLitWaterRefs::InitItem  // src: LE_MAP (?InitItem@ExtraLitWaterRefs@@QAEXPAVTESForm@@@Z, grow rv6 G1)
// sub_140184240 -- refresh an owner's list of object references (simple list embedded at self+0x10):
// every stored form id is re-resolved (sub_1401e6d00 + lookup + dynamic_cast to the REFR type); the ones that
// are still valid (sub_1402e4ac0) are re-initialised against `ctx` (sub_14016d000) and collected, newest first,
// in a temporary list; the owner's list is then emptied and rebuilt from the survivors (restoring order).
// Runs under TLS alloc-tag 0x61.
void ExtraLitWaterRefs::InitItem(TESForm* ctx /* src: GUESS (medium) */) {
    SKD_FN(140184240);
    Struct_140184240_self* self /* src: GUESS (high) */ = (Struct_140184240_self*)this;
    TagScope tag(0x61);
    SNode* head = (SNode*)&self->refList;  // embedded list head {item, next}  // src: GUESS (high)
    TmpList tmp;  // src: GUESS (medium)
    {
        SNode* n = head;  // src: GUESS (medium)
        do {
            if (n->next == 0 && n->item == 0)
                break;
            unsigned id = (unsigned)(unsigned long long)n->item;  // src: GUESS (medium)
            TESFile* file = TESForm_GetFile(ctx, 0xffffffff);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&id, file);
            TESForm* form = TESForm_GetFormByNumericID(id);  // src: GUESS (medium)
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
            if (ref != 0 && TESObjectREFR_GetRefPersists(ref) != 0) {
                ExtraDataList_SetWaterLightRef((ExtraDataList*)&ref->extraList, (TESObjectREFR*)ctx, true);
                if (tmp.item != 0) {
                    SNode* nn = new SNode(tmp.item);  // src: GUESS (medium)
                    nn->next = tmp.next;
                    tmp.next = nn;
                }
                tmp.item = ref;
            }
            n = n->next;
        } while (n != 0);
    }

    // empty the owner's list
    SNode* chain = head->next;  // src: GUESS (medium)
    while (chain != 0) {
        SNode** pn = &chain->next;  // src: GUESS (medium)
        chain = *pn;
        *pn = 0;
        SNode* old = head->next;  // src: GUESS (medium)
        if (old) {
            BSSimpleList_Clear_7f6b0(old, 0, 0);
            operator_delete_sized(old, 0x10);
        }
        head->next = chain;
    }
    head->item = 0;

    // rebuild from the temporary list (it is newest-first, AddFront restores the original order)
    {
        Opaque_140184240_item* prev = 0;  // src: GUESS (medium)
        for (SNode* p = (SNode*)&tmp; p != 0; p = p->next) {  // src: GUESS (medium)
            Opaque_140184240_item* item = (Opaque_140184240_item*)p->item;  // src: GUESS (medium)
            if (item == 0)
                break;
            if (prev != 0) {
                SNode* nn = new SNode(head->item);  // src: GUESS (medium)
                nn->next = head->next;
                head->next = nn;
            }
            head->item = p->item;
            prev = item;
        }
    }

    // release the temporary chain
    SNode* t = tmp.next;  // src: GUESS (medium)
    while (t != 0) {
        SNode* nx = t->next;  // src: GUESS (medium)
        t->next = 0;
        BSSimpleList_Clear_7f6b0(t, 0, 0);
        operator_delete_sized(t, 0x10);
        t = nx;
        tmp.next = nx;
    }
}

// sub_140184890  name: ExtraLitWaterRefs::AddReference  // src: FO4_PDB (?AddReference@ExtraLitWaterRefs@@QEAAXPEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.2 above the next one)
unsigned long long* ExtraLitWaterRefs::AddReference(u64 key /* src: GUESS (medium) */) {
    SKD_FN(140184890);
    Struct_140184890_list* list /* src: GUESS (medium) */ = (Struct_140184890_list*)this;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBase = (char*)tls[(unsigned long long)g_tls_index];  // src: GUESS (medium)
    TagScope_140184890 ts((unsigned*)(tlsBase + 0x768), 0x61);
    Struct_140184890_newNode* head = (Struct_140184890_newNode*)&list->refList;  // src: GUESS (high)
    unsigned long long* cur = (unsigned long long*)&list->refList;  // src: GUESS (medium)
    // list == -16 is a sentinel that skips the search and goes straight to insert.
    if ((char*)list == (char*)-16) goto LABEL_4;
    while (*cur != key) {
        cur = (unsigned long long*)cur[1];
        if (!cur) goto LABEL_4;
    }
    return cur;  // src: GUESS (low)
LABEL_4:
    if (key) {
        if (head->reference) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            unsigned long long* node = (unsigned long long*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
            Struct_140184890_newNode* newNode = (Struct_140184890_newNode*)node;  // src: GUESS (medium)
            if (node) {
                *node = head->reference;
                node[1] = 0;
            } else {
                newNode = nullptr;
            }
            cur = (unsigned long long*)head->next;
            newNode->next = (unsigned long long)cur;
            head->next = (unsigned long long)newNode;
        }
        head->reference = key;
    }
    return cur;  // src: GUESS (low)
}

// sub_140184980  name: ExtraLitWaterRefs::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares two embedded BSSimpleList<void*> at +0x10 for set inequality.
bool ExtraLitWaterRefs::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140184980);
    unsigned int count1 = 0;
    unsigned int count2 = 0;
    ListNode* list1 = (ListNode*)&this->refs;
    for (ListNode* cur = list1; cur; cur = cur->next) {
        if (cur->item)
            ++count1;
    }
    ListNode* list2 = (ListNode*)((Struct_140184980_rhs*)rhs)->refs;
    for (ListNode* cur = list2; cur; cur = cur->next) {
        if (cur->item)
            ++count2;
    }
    if (count1 != count2)
        return true;

    for (ListNode* cur2 = list2; cur2;) {
        ListNode* next2 = cur2->next;
        if (!next2 && !cur2->item)
            break;
        ListNode* cur1 = list1;
        if (!list1)
            return true;
        Opaque_140184980_val* val = (Opaque_140184980_val*)cur2->item;
        while (cur1->item != val) {
            cur1 = cur1->next;
            if (!cur1)
                return true;
        }
        cur2 = next2;
    }
    return false;
}
