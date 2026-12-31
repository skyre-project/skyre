// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Pathing.cpp.
#include "types/Pathing.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "mem_tag_ref_rwlock_guards.h"
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
// Opaque_1411bae60_ctxRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae60_ctxRef;
extern "C" void TESObjectCELL_GetDataXandY(void* c, unsigned* a, unsigned* b);  // 1402bc660
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(void* b);  // 14030e860
extern "C" char DAT_1420ced58[];
extern "C" char DAT_1420ced68[];
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" unsigned char BSPathing_CheckLineOfSight_bae60(Pathing* self, void* from, void* to, void* hit, Opaque_1411bae60_ctxRef* a5);
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* out, const float* pos, void* ref);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);

// sub_1404db070  name: Pathing::GetPathingCell  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404db070 -- under alloc tag 0x4b: build a (lo,hi) key from d / c / b and submit via sub_1404db240
bool Pathing::GetPathingCell(void* b, TESObjectCELL* cell /* src: GUESS (high) */, TESWorldSpace* worldSpace /* src: GUESS (high) */, void* e) {
    SKD_FN(1404db070);
    AutoMemContext tag(MC_NM_SYSTEM);  // src: GUESS (low)
    struct {
        unsigned lo;
        unsigned hi;
    } key;  // src: GUESS (medium)
    key.lo = 0;
    key.hi = 0;
    if (worldSpace != 0) key.lo = worldSpace->formID;
    bool go = false;  // src: GUESS (medium)
    if (key.lo == 0) {
        if (cell != 0) {
            if ((*(unsigned char*)&cell->cellFlags & 1) == 0 && cell->worldSpace != nullptr) {
                key.lo = ((TESWorldSpace*)cell->worldSpace)->formID;
                unsigned cellCoordX, w2;  // src: GUESS (low) -- sub_1402bc660 stores a dword through rdx and r8 (only the low words are used)
                TESObjectCELL_GetDataXandY(cell, &cellCoordX, &w2);
                key.hi = ((unsigned)(unsigned short)cellCoordX << 16) | (unsigned short)w2;
            } else {
                key.hi = cell->formID;
            }
            go = true;
        }
    } else {
        key.hi = TESWorldSpace_GetKeyForWorldCoord(b);
        go = true;
    }
    if (go && this->GetPathingCell((int*)&key, (long long*)e) != 0) return true;
    return false;
}
