// TESLevSpell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLevSpell.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESLevSpell.cpp.
#include "types/TESForm.h"
#include "types/TESLevSpell.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_1402729b0_arr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402729b0_arr_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1402729b0_arr_el) == 0x18, "Struct_1402729b0_arr_el layout");
}

// Opaque_140272950_unusedOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140272950_unusedOut;

// Opaque_1402729b0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402729b0_r;

// Opaque_1402729b0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402729b0_tmp;

namespace {
// Struct_1402729b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402729b0_e {
    void* form;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402729b0_e) == 0x8, "Struct_1402729b0_e layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" bool TESLeveledList_GetUseAll(void*);  // 1401e8930
extern "C" void TESLevSpell_CalculateCurrentForm(TESLevSpell*, unsigned, unsigned, void**, void*, char);  // 140272fa0
extern "C" void* TESLevSpell_GetLeveledSpell(TESLevSpell*, unsigned int, unsigned int);  // 140272950
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESLevSpell;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char desc_1420e0570[];
namespace {
struct Node {
    void* v;
    Node* next;
};
__forceinline Node* mk0() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Node* n = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list node
    if (n) {
        n->v = 0;
        n->next = 0;
    }
    return n;
}
__forceinline Node* mk1(Node* head /* src: GUESS (medium) existing list head */) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Node* n = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list node
    if (n) {
        n->v = head->v;
        n->next = 0;
    }
    return n;
}
}

// sub_140272950  name: TESLevSpell::GetLeveledSpell  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESLevSpell::GetLeveledSpell: picks a spell of the list by level and flags and gives it as SpellItem; GetSpellList takes one with it)
// sub_140272950 -- run a lookup that yields an object, then dynamic_cast it between two RTTI types (via the retail CRT routine).
void* TESLevSpell::GetLeveledSpell(unsigned lookupId /* src: GUESS (low) */, unsigned lookupFlags /* src: GUESS (low) */) {
    SKD_FN(140272950);
    TESForm* lookupResult = 0;  // src: GUESS (medium) out-param of sub_140272fa0
    Opaque_140272950_unusedOut* unusedOut;  // src: GUESS (low) second out-param, never read here
    this->CalculateCurrentForm(lookupId, lookupFlags, (long long*)&lookupResult, (unsigned short*)&unusedOut, 1);
    if (lookupResult) return RTDynamicCast_a97da(lookupResult, 0, desc_1420db9f8, desc_1420dba18, 0);
    return 0;
}

// sub_1402729b0  name: TESLevSpell::GetLeveledSpells  // src: LE_MAP (?GetLeveledSpells@TESLevSpell@@QAEPAV?$BSSimpleList@PAVSpellItem@@@@W4School@MagicSystem@@F@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
void* TESLevSpell::GetLeveledSpells(unsigned formID /* src: GUESS (medium) */, unsigned short count /* src: GUESS (medium) */) {
    SKD_FN(1402729b0);
    Node* head = 0;  // src: GUESS (medium) list head returned to caller
    unsigned cc = count;  // src: GUESS (medium) widened copy passed to callees
    if (TESLeveledList_GetUseAll(&static_cast<TESLeveledList&>(*this)) == 0) {
        Opaque_1402729b0_r* r = 0;  // src: GUESS (medium) lookup result
        Opaque_1402729b0_tmp* tmp;  // src: GUESS (low) out-param, unused here
        TESLevSpell_CalculateCurrentForm(this, formID, cc, (void**)&r, &tmp, 1);
        if (r != 0) {
            SpellItem* sp = (SpellItem*)RTDynamicCast_a97da(r, 0, desc_1420db9f8, desc_1420dba18, 0);  // src: GUESS (medium) SpellItem cast
            if (sp != 0) {
                head = mk0();
                if (head->v != 0) {
                    Node* newNode = mk1(head);  // src: GUESS (medium) new node
                    newNode->next = head->next;
                    head->next = newNode;
                }
                head->v = sp;
            }
        }
        return head;
    }
    Struct_1402729b0_e* arr = *(Struct_1402729b0_e**)&this->entries;  // src: GUESS (high) SimpleArray data pointer
    if (arr == 0) return 0;
    u64 i = 0;  // src: GUESS (medium) entry index
    if (this->numEntries != 0) {
        unsigned char k;  // src: GUESS (medium) next index, truncated to byte
        do {
            Struct_1402729b0_e* e = (Struct_1402729b0_e*)((Struct_1402729b0_arr_el*)arr)[i].entry;  // src: GUESS (medium) current entry
            if (head == 0) head = mk0();
            SpellItem* sp = (SpellItem*)RTDynamicCast_a97da(e->form, 0, desc_1420db9f8, desc_1420dba18, 0);  // src: GUESS (medium) SpellItem cast
            if (sp == 0) {
                TESLevSpell* lv = (TESLevSpell*)RTDynamicCast_a97da(e->form, 0, desc_1420db9f8, desc_1420e0570, 0);  // src: GUESS (medium) leveled-spell cast
                if (lv == 0) goto next;
                sp = (SpellItem*)::TESLevSpell_GetLeveledSpell(lv, formID, cc);
                if (sp == 0) goto next;
            }
            if (head->v != 0) {
                Node* newNode = mk1(head);  // src: GUESS (medium) new node
                newNode->next = head->next;
                head->next = newNode;
            }
            head->v = sp;
        next:
            k = (unsigned char)i + 1;
            i = k;
        } while (k < (unsigned char)this->numEntries);
    }
    return head;
}
