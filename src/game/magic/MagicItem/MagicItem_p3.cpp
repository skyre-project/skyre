// MagicItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItem.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MagicItem.cpp.
#include "types/Effect.h"
#include "types/MagicItemTraversalFunctor.h"
#include "types/MagicItem.h"
#include "field_vcall_ref_extra_handle.h"
#include "skd_ints.h"

// Opaque_140151700_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140151700_entry;

namespace {
// Struct_140151990_effect: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151990_effect {
    unsigned char _pad_0[0x10];
    long long baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140151990_effect) == 0x18, "Struct_140151990_effect layout");
}
extern "C" unsigned long long EffectItem_GetScript(Effect* p);  // 140148a20
namespace {
}
extern "C" {
void EffectItem_dtor(void* entry /* src: GUESS (medium) */);
void operator_delete_sized(void* p /* src: GUESS (medium) */, unsigned long long n /* src: GUESS (medium) */);  // deallocate(p, bytes)
void BSTArrayHeapAllocator_Deallocate(void* arrayslot /* src: GUESS (medium) */);
}
extern "C" long long GetGlobal_4d670();  // 14014d670
extern "C" char vtbl_1417e34f8[];

namespace {
// the flags byte of an effect's setting: bit 0 set means the effect does not count
struct SettingFlags_140151510 {
    unsigned char _pad_0[0x6b];
    unsigned char bits;  // 6b
};
static_assert(sizeof(SettingFlags_140151510) == 0x6c, "SettingFlags_140151510 layout");
}

// sub_140151510  name: MagicItem::HasScript  // src: FO4_PDB (MagicItem::HasScript, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.855), agrees with candidate rank 1)
// Scan a pointer array at this+0x58 (count at this+0x68) for an element whose sub_140148a20 result equals a2 and whose +0x10 object has byte +0x6b bit0 clear.
// body: MUDCRAB (unmapped/support/FreeFunction_151510.cpp)
char MagicItem::HasScript(unsigned long long apScript /* name src: FO4_PDB */) {
    SKD_FN(140151510);
    unsigned int index = 0;  // src: GUESS (medium)
    if (index >= this->effects.size)
        return 0;
    do {
        Effect* effect = ((Effect**)this->effects.data)[index];  // src: GUESS (medium)
        if (effect && EffectItem_GetScript(effect) == apScript &&
            !(((SettingFlags_140151510*)((Effect**)this->effects.data)[index]->baseEffect)->bits & 1))
            return 1;
    } while (++index < this->effects.size);
    return 0;
}

// sub_140151700  name: EnchantmentItem::ClearData  // src: LE_MAP (?ClearData@EnchantmentItem@@UAEXXZ, API3 amb_w1 Haiku 5.5 pick c2 (vttail_head, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140151700 (SkyrimSE.exe 1.7.104.0): tear down an entry array at +0x58 (count +0x68): finalize each entry via sub_140148380 and free its 0x28-byte block, then release the array and zero the count
void MagicItem::ClearEffects() {
    SKD_FN(140151700);
    u64 index = 0;  // src: GUESS (medium)
    if (this->effects.size != 0) {
        unsigned int nextIndex;  // src: GUESS (medium)
        do {
            Opaque_140151700_entry* entry = (Opaque_140151700_entry*)((char**)this->effects.data)[index];  // src: GUESS (medium)
            if (entry != 0) {
                EffectItem_dtor(entry);
                operator_delete_sized(entry, 0x28);
            }
            nextIndex = (unsigned int)index + 1;
            index = nextIndex;
        } while (nextIndex < this->effects.size);
    }
    if (this->effects.data != 0) {
        BSTArrayHeapAllocator_Deallocate(&this->effects);
        this->effects.size = 0;
    }
}

// sub_140151990  name: MagicItem::GetUsageMonitorEffect  // src: LE_MAP (?GetUsageMonitorEffect@MagicItem@@QAEPAVEffectItem@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* MagicItem::GetUsageMonitorEffect() {
    SKD_FN(140151990);
    unsigned index = 0;  // src: GUESS (medium)
    if (this->effects.size != 0) {
        do {
            Struct_140151990_effect* effect = (Struct_140151990_effect*)((long long**)this->effects.data)[(unsigned long long)index];  // src: GUESS (medium)
            if (effect != 0) {
                long long value = effect->baseEffect;  // src: GUESS (low)
                if (value == GetGlobal_4d670()) return ((void**)this->effects.data)[(unsigned long long)index];
            }
            ++index;
        } while (index < this->effects.size);
    }
    return 0;
}

// sub_140151a00  name: MagicItem::GetCostliestEffectItem  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140151a00 -- run a GetCostliestEffectFunctor over this->effects (array @+0x58, count @+0x68): the functor
// (vfunc[1]) visits each element until it returns != 1; returns the costliest effect it recorded.
void* MagicItem::GetCostliestEffectItem(unsigned arg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140151a00);
    // Functor object passed to the visitor; vt is its vtable, result receives the costliest effect.
    struct Fn {
        void** vt;
        void* a;
        void* result;
        int best;
        unsigned arg;
        unsigned char flag;
    } f;
    f.a = 0;
    f.vt = (void**)vtbl_1417e34f8;
    f.result = 0;
    f.best = -1;
    f.arg = arg;
    f.flag = flag;
    try {
        if (this->effects.size != 0) {
            Effect** elem = ((Effect**)this->effects.data);  // src: GUESS (medium)
            Effect** elemEnd = elem + this->effects.size;  // src: GUESS (medium)
            if (elem != elemEnd) {
                do {
                    int visitRet = ((int (*)(void*, void*))(*(const MagicItemTraversalFunctor_vtbl**)&f)->operator__)(&f, *elem);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                    if (visitRet != 1) break;
                    elem++;
                } while (elem != elemEnd);
                return f.result;
            }
        }
    } catch (...) {
        throw;
    }
    return 0;
}
