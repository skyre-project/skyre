// name: `anonymous namespace'::InitWornVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1403cdb70: forwards a1[1], a1[2], &a1[3], a2 to sub_1403c4080, returns 1.
#include "types/Struct_140227f70.h"
#include "types/_A0xf44e5ea0__InitWornVisitor.h"
struct Actor;
struct TESNPC;
extern "C" bool TESNPC_InitWornObject_c4080(TESNPC*, Actor*, void*, void*);  // 1403c4080
extern "C" int sub_1403cdb70(_A0xf44e5ea0__InitWornVisitor* self /* src: GUESS (low) */, Struct_140227f70* ctx /* src: GUESS (low) */) {
    TESNPC_InitWornObject_c4080((TESNPC*)self->unk08, (Actor*)self->unk10, (void**)self + 3, ctx);
    return 1;
}
