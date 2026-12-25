// name: GetBudgetPercent  // src: GUESS (confidence: medium) (count / budget * 100, with one budget for interiors and one for the open world; sub_140215550 adds the 16 rows up)
// How much of its budget one row of the statistics uses up, in per cent.
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
struct Setting_140213d70 {  // Setting  src: SHAPE
    void* vtable;
    union {
        int i;
        float f;
    };  // 08
};
struct BudgetRow {  // src: SHAPE
    void* unk00;
    const Setting_140213d70* exterior;  // 08  src: GUESS (medium)
    const Setting_140213d70* interior;  // 10  src: GUESS (medium)
    const Setting_140213d70* cost;      // 18  milliseconds for each one  src: GUESS (medium)
    bool hasBudget;                     // 20  src: GUESS (medium)
};
static_assert(sizeof(BudgetRow) == 0x28, "budget row layout");

struct Statistics {  // src: SHAPE
    void* vtable;
    unsigned counts[16];                // 08
    TESForm* form;                      // 48  the cell, or an object in it  src: GUESS (medium)
};
static_assert(sizeof(Statistics) == 0x50, "statistics layout");

enum { kCell = 0x3C,
       kFirstReference = 0x3D,
       kLastReference = 0x46 };  // form types
struct CellFlags {  // TESObjectCELL  src: SHAPE
    unsigned char _pad_0[0x40];
    unsigned char flags;  // 40  bit 0: interior
};

__forceinline bool IsInterior(const TESForm* form) {
    if (!form)
        return false;
    if (form->formType == kCell)
        return (((const CellFlags*)form)->flags & 1) != 0;
    if (form->formType >= kFirstReference && form->formType <= kLastReference) {
        const CellFlags* cell = (const CellFlags*)((const TESObjectREFR*)form)->parentCell;
        return cell && (cell->flags & 1);
    }
    return false;
}
}

extern "C" const BudgetRow DAT_142079640[16];
extern "C" const float DAT_142079d08;  // the milliseconds one frame may take

extern "C" float sub_140213d70(const Statistics* self, int row) {
    if ((unsigned)row > 15)
        return 0.0f;
    const BudgetRow& budget = g_pszReferences[row];
    if (budget.hasBudget) {
        const Setting_140213d70* limit = IsInterior(self->form) ? budget.interior : budget.exterior;
        return (float)self->counts[row] / (float)(unsigned)limit->i * 100.0f;
    }
    if (budget.cost)
        return (float)self->counts[row] * budget.cost->f / fMaxMsUsagePerFrame_BudgetCaps * 100.0f;
    return 0.0f;
}
