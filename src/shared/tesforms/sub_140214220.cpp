// name: TESForm::InitializeWithItems  // src: GUESS (confidence: low) (drains global node list twice, zeroes eight qword fields, then initializes each item from an array)
// Drains global node list (calling 1402166e0 + 1415a743c per node), resets 8 qword fields, optionally runs 140213f10, inits items via 1402143a0, then drains the list again.
#include "types/Struct_140214180.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140214220_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140214220_fields {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_140214220_fields) == 0x48, "Struct_140214220_fields layout");
// Struct_140214220_node: a record only this function uses (one 0x10-byte node of the global list at DAT_1421a3f00: payload, next); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140214220_node {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    Struct_140214220_node* next;       // 08  next  src: GUESS (medium)
};
static_assert(sizeof(Struct_140214220_node) == 0x10, "Struct_140214220_node layout");
// Opaque_140214220_item: an object the code only passes on, never accesses (each item handed to sub_1402143a0); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140214220_item;
// Opaque_140214220_ctx: an object the code only passes on, never accesses (what sub_1402165f0 returns); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140214220_ctx;
}

extern "C" void* sub_1402165f0();
extern "C" void NiTMap_RemoveAll_168f0(void* self);  // 1402168f0
extern "C" int BGSSceneInfo_CollectObjectData(void* self, void* v, void*, char b, long long c);  // 1402143a0
extern "C" void* BSSimpleList_ClearWithCallback(char* list, void* (*callback)(void*, void*), void* callbackArg);  // 1402166e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BGSSceneInfo_CollectAddonNodeData(void* self);  // 140213f10
extern "C" void* DAT_1421a3f00;
extern "C" unsigned DAT_1421a3ef8;
extern "C" unsigned DAT_1421a3f18;

extern "C" Struct_140214180* sub_140214220(Struct_140214180* self /* src: GUESS (high) */, Opaque_140214220_item** items /* src: GUESS (medium) */, unsigned itemCount /* src: GUESS (medium) */, bool runInit /* src: GUESS (medium) */) {
    Struct_140214180* fields = self;  // src: GUESS (medium)
    unsigned count = itemCount;  // src: GUESS (medium)
    // First pass: drain the global node list.
    Struct_140214220_node* node;  // src: GUESS (medium)
    for (node = (Struct_140214220_node*)g_pListNode; node; g_pListNode = node) {
        Struct_140214220_node** next = &node->next;  // src: GUESS (medium)
        node = *next;
        *next = 0;
        Struct_140214220_node* head = (Struct_140214220_node*)g_pListNode;  // src: GUESS (medium)
        if (head) {
            BSSimpleList_ClearWithCallback((char*)head, 0, 0);
            operator_delete_sized(head, 0x10);
        }
    }
    g_TESForm_InitializeWithItems_data = 0;
    if (!g_Static_Shutdown_BSTArrayBase && runInit)
        BGSSceneInfo_CollectAddonNodeData(self);
    void** fieldSlots = (void**)fields;  // stores kept as an 8-slot array: member stores schedule differently (code differs)
    fieldSlots[1] = 0;
    fieldSlots[2] = 0;
    fieldSlots[3] = 0;
    fieldSlots[4] = 0;
    fieldSlots[5] = 0;
    fieldSlots[6] = 0;
    fieldSlots[7] = 0;
    fieldSlots[8] = 0;
    if (items && count) {
        unsigned remaining = count;  // src: GUESS (medium)
        do {
            BGSSceneInfo_CollectObjectData(self, *items++, 0, 0, 0);
            --remaining;
        } while (remaining);
    }
    Opaque_140214220_ctx* ctx = (Opaque_140214220_ctx*)sub_1402165f0();  // src: GUESS (low)
    NiTMap_RemoveAll_168f0(ctx);
    // Second pass: drain the global node list again.
    Struct_140214220_node* node2;  // src: GUESS (medium)
    for (node2 = (Struct_140214220_node*)g_pListNode; node2; g_pListNode = node2) {
        Struct_140214220_node** next = &node2->next;  // src: GUESS (medium)
        node2 = *next;
        *next = 0;
        Struct_140214220_node* head = (Struct_140214220_node*)g_pListNode;  // src: GUESS (medium)
        if (head) {
            BSSimpleList_ClearWithCallback((char*)head, 0, 0);
            operator_delete_sized(head, 0x10);
        }
    }
    g_TESForm_InitializeWithItems_data = 0;
    return self;
}
