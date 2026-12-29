// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESWorldSpace.cpp.
#include "types/Struct_1402b7ce0.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "mem_alloc_free_tag_sized_delete.h"
struct TESObjectCELL;
extern "C" TESObjectCELL* TESObjectCELL_ctor(TESObjectCELL*);  // 1402b7ce0
extern "C" void TESObjectCELL_SetPersistentCell(TESObjectCELL*, bool);  // 1402bb150

// sub_1403106f0  name: TESWorldSpace::AddPersistentRef  // src: LE_MAP (?AddPersistentRef@TESWorldSpace@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403106f0 -- lazily create the helper object at self+0x88 (0x148-byte MemoryManager allocation, ctor sub_1402b7ce0,
// sub_1402bb150(o,1), sub_1402bbc80(o), install via sub_14030ea60) under alloc-tag 0x6a, then forward `obj` to it.
// Skipped when obj is null or has flag bit14 set.
void TESWorldSpace::AddPersistentRef(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(1403106f0);
    if (obj != 0 && ((obj->formFlags >> 14) & 1) == 0) {
        TESObjectCELL* target;  // src: GUESS (medium)
        {
            TagScope tag(0x6a);
            if (this->persistentCell == 0) {
                Struct_1402b7ce0* mem = (Struct_1402b7ce0*)MMAlloc21(0x148);  // src: GUESS (medium)
                TESObjectCELL* cell = mem ? (TESObjectCELL*)TESObjectCELL_ctor((TESObjectCELL*)mem) : 0;  // src: GUESS (low)
                TESObjectCELL_SetPersistentCell(cell, true);
                cell->CreateCellData();
                this->AddCell(cell);
            }
            target = this->persistentCell;
        }
        target->AddReference(obj, 0);
    }
}
