// name: Script::RemoveDelayedScriptActionReference  // src: FO4_PDB (order: between 140345810 and 140346440; position, no other candidate close, 2 direct neighbours paired; FO4 size 970, here 731)
// sub_140345da0 -- under the global list lock, remove `item` from each of the four global
// simple-lists (B, A, C, D), freeing the emptied node.
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_fld_list_node.h"
#include "global_names.h"  // global names

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern char DAT_1431dfb90[];  // CRITICAL_SECTION
extern "C" void BSSimpleList_Clear_7f6b0(void* node, void*, void*);  // 14017f6b0: node dtor
void operator_delete_sized(void* p, unsigned long long sz);
}

struct CSGuard {
    CSGuard() { EnterCriticalSection(g_Script_AddPendingDisabledReference_data); }
    ~CSGuard() { LeaveCriticalSection(g_Script_AddPendingDisabledReference_data); }
};

struct GNode {
    long long item;
    GNode* next;
};
extern "C" GNode DAT_1431dfbb8;  // list A
extern "C" GNode DAT_1431dfbc8;  // list B
extern "C" GNode DAT_1431dfbd8;  // list D
extern "C" GNode DAT_1431dfbe8;  // list C

static __forceinline void RemoveItem(GNode& head, long long item) {
    GNode* second = head.next;
    if (!second && head.item == 0) return;
    GNode* prev = &head;
    GNode* cur = &head;
    do {
        if (cur->item == item) {
            if (cur == &head) {
                if (second == 0) {
                    head.item = 0;
                    break;
                }
                head.next = second->next;
                head.item = second->item;
                second->next = 0;
                BSSimpleList_Clear_7f6b0(second, 0, 0);
                cur = second;
            } else {
                prev->next = cur->next;
                cur->next = 0;
                BSSimpleList_Clear_7f6b0(cur, 0, 0);
            }
            operator_delete_sized(cur, 0x10);
            break;
        }
        prev = cur;
        cur = cur->next;
    } while (cur);
}

extern "C" void sub_140345da0(TESObjectREFR* self) {
    if (self == nullptr) return;
    CSGuard lock;
    RemoveItem(g_Script_data_2, (long long)self);
    RemoveItem(g_Script_data, (long long)self);
    RemoveItem(g_Script_data_4, (long long)self);
    RemoveItem(g_Script_data_3, (long long)self);
}
