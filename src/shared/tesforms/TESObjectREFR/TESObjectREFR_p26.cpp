// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/TESBoundObject.h"
#include "types/TESContainer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/TESObjectCELL.h"
struct TES;
struct TESObjectCELL;
struct TESWorldSpace;

namespace {
// Struct_1402e8660_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e8660_base {
    unsigned char _pad_0[0x30];
    unsigned char containerForm[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char npcContainer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e8660_base) == 0x90, "Struct_1402e8660_base layout");
}

namespace {
// Struct_140742b90_fallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140742b90_fallback {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140742b90_fallback) == 0x8, "Struct_140742b90_fallback layout");
}
extern "C" char* DAT_1432303b8;
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* a);  // 1401a2610
extern "C" TESObjectCELL* TES_GetGridCellCell(TES* self, int x, int y);  // 1401a3a00
extern "C" void* TES_FindFirstGridCellWithWater(void* self);  // 1401a3850
namespace {
__forceinline bool IsInterior(TESObjectCELL* cell /* src: GUESS (high) */) {
    return (*(unsigned char*)((char*)cell + 0x40) & 1) != 0;
}

__forceinline bool IsAttached(TESObjectCELL* cell /* src: GUESS (high) */) {
    return ((*(unsigned char*)((char*)cell + 0x40) >> 1) & 1) != 0;
}
}

// sub_1402e8660  name: TESObjectREFR::GetContainer  // src: GUESS (confidence: high) (the TESContainer part of the base form: of a container 0x1C or an actor 0x2B)
// sub_1402e8660: the TESContainer part of the base form (container +0x30, NPC +0x88)
TESContainer* TESObjectREFR::GetContainer() {
    SKD_FN(1402e8660);
    TESBoundObject* base = this->data.objectReference;  // src: GUESS (medium)
    if (base) {
        uint8_t formType = base->formType;
        // form type 0x1C = container, 0x2B = NPC; each has its TESContainer at a different offset
        if (formType == 0x1C)
            return (TESContainer*)((Struct_1402e8660_base*)base)->containerForm;
        if (formType == 0x2B)
            return (TESContainer*)((Struct_1402e8660_base*)base)->npcContainer;
    }
    return nullptr;
}
