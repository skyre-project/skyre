// MagicItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MagicItem.cpp.
#include "types/Effect.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/MagicItem.h"
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140151780_child_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140151780_child::unk10; class not known)
struct Struct_140151780_child_unk10 {
    unsigned char _pad_0[0x6B];
    unsigned char unk6B;  // 6B
};
static_assert(sizeof(Struct_140151780_child_unk10) == 0x6C, "Struct_140151780_child_unk10 layout");
}

namespace {
// Struct_140151780_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151780_child {
    unsigned char _pad_0[0x10];
    Struct_140151780_child_unk10* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140151780_child) == 0x18, "Struct_140151780_child layout");
}

namespace {
// Struct_140150aa0_childData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140150aa0_childData {
    unsigned char _pad_0[0x6B];
    unsigned char flags;  // 6B  src: GUESS (medium)
    unsigned char _pad_6C[0x5C];
    long long projectile;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140150aa0_childData) == 0xD0, "Struct_140150aa0_childData layout");
}
struct Effect;
struct PlayerCharacter;
namespace {
template <unsigned Off, typename R, typename... A>
inline R vcall(void* o /* src: GUESS (medium) */, A... a /* src: GUESS (low) */) {
    return reinterpret_cast<R (*)(void*, A...)>((*static_cast<void***>(o))[Off / 8])(o, a...);
}
}
extern "C" float EffectItem_GetCost(Effect* self, PlayerCharacter* playerCharacter);  // 140148a60
extern "C" void BGSEntryPoint_HandleEntryPoint(int, void*, void*, void*);  // 14038cff0

// sub_140150aa0  name: MagicItem::GetAVEffect  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140150aa0 (SkyrimSE.exe 1.7.104.0): cached best-child selection: when the cache at +0x78 is empty, scan children at +0x58 (count +0x68) for the highest-scoring unflagged one (score via sub_140148a60), honouring vcall[0x2b8] mode; store result at +0x78
TESForm* MagicItem::GetAVEffect() {
    SKD_FN(140150aa0);
    // Cache at +0x78 holds the chosen child's +0x10 object; 0 means not computed yet.
    unsigned long long result = (unsigned long long)this->avEffectSetting;  // src: GUESS (medium)
    if (result == 0) {
        int bestScore = 0x80000000;  // src: GUESS (medium)
        result = 0;
        int mode = vcall<0x2b8, int>(this);  // src: GUESS (medium)
        if (this->effects.size != 0) {
            char* children = (char*)this->effects.data;  // src: GUESS (medium)
            unsigned long long index = result;  // src: GUESS (medium)
            unsigned long long bestChild = result;  // src: GUESS (medium)
            unsigned int nextIndex = 0;  // src: GUESS (medium)
            do {
                float score = EffectItem_GetCost((Effect*)((void**)children)[index], nullptr);  // src: GUESS (medium)
                children = (char*)this->effects.data;
                unsigned long long child = ((unsigned long long*)children)[index];  // src: GUESS (medium)
                Struct_140150aa0_childData* childData = (Struct_140150aa0_childData*)*(char**)&((Effect*)child)->baseEffect;  // src: GUESS (low)
                // Skip flagged children; mode 2 additionally requires the field at +0xC8 to be set.
                if ((((childData->flags & 1) == 0) && (bestScore < (int)score)) &&
                    (mode != 2 || childData->projectile != 0)) {
                    bestChild = child;
                    bestScore = score;
                }
                nextIndex = (unsigned int)index + 1;
                index = nextIndex;
            } while (nextIndex < this->effects.size);
            if (bestChild != 0) result = (unsigned long long)((Effect*)bestChild)->baseEffect;
        }
        *(unsigned long long*)&this->avEffectSetting = result;
    }
    return (TESForm*)result;
}

// sub_140151780  name: MagicItem::CalculateTotalGoldValue  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140151780 -- sum a node's contribution: if the descriptor (vslot 0x360) has bit0 set use its
// int value and let the virtual (0x318) post-process it, else add up each child's contribution
// (skipping children whose def flag +0x6b bit0 is set); optionally notify; return max(sum, 0).
float MagicItem::CalculateTotalGoldValue(void* ctx /* src: GUESS (low) */) {
    SKD_FN(140151780);
    float total = 0.0f;  // src: GUESS (medium) -- running sum, returned clamped at 0
    int nodeType = this->GetSpellType();  // src: GUESS (low)
    TESObjectREFR* childCtx = (TESObjectREFR*)ctx;  // src: GUESS (low) -- ctx, or null for node types 2/3
    if ((unsigned)(nodeType - 2) < 2) childCtx = 0;
    char* descriptor = (char*)this->GetData1();  // src: GUESS (medium)
    if (descriptor[4] & 1) {
        int* intValue = (int*)(char*)this->GetData1();  // src: GUESS (medium)
        total = *intValue;
        this->AdjustCost((void*)&total, (Actor*)childCtx);
    } else {
        unsigned childCount = this->effects.size;  // src: GUESS (medium)
        if (childCount != 0) {
            unsigned idx = 0;  // src: GUESS (high) -- loop index over children
            do {
                Struct_140151780_child* child = (Struct_140151780_child*)((void**)((MagicItem*)((void**)this))->effects.data)[idx];  // src: GUESS (medium)
                if (!(child->baseEffect->unk6B & 1))
                    total = total + EffectItem_GetCost((Effect*)child, (PlayerCharacter*)childCtx);
                ++idx;
            } while (idx < this->effects.size);
        }
    }
    if (ctx) BGSEntryPoint_HandleEntryPoint(0x26, ctx, this, &total);
    return total > 0.0f ? total : 0.0f;
}
