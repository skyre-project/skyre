// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESWorldSpace.cpp.
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names
struct TESObjectCELL;

// Opaque_140312810_visitor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140312810_visitor;
extern "C" char* TESForm_LookupFormByID(TESWorldSpace*, int, int);  // 1401b4b50
extern "C" unsigned char TESObjectCELL_EnumReferencesCloseToPoint(TESObjectCELL*, void*, float, void*, float, void*, void*);  // 1402c2e60
extern "C" float TESObjectCELL_GetDistanceFromPoint(TESObjectCELL*, void*);  // 1402c45b0
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void BSCRC32_CRC_4Bytes(u32*, u32);  // 140ce2570
extern "C" char DAT_1431df4d0[];
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be28;
extern "C" __declspec(thread) unsigned char bsa2_tlsFlag5d8;
// module-TLS +0x5d8 (shared name)
namespace {
struct ReadGuard {
    void* lock;
    __forceinline ReadGuard() : lock(CellMapLock) { BSReadWriteLock_LockForRead(CellMapLock); }
    __forceinline ~ReadGuard() { BSReadWriteLock_UnlockForRead(CellMapLock); }
};

struct Entry {
    u32 key;
    u32 pad;
    char* cell;
    Entry* next;
};

static __forceinline char* Lookup(char* wsArg, u32 key) {
    TESWorldSpace* ws = (TESWorldSpace*)wsArg;
    char* c = 0;
    ReadGuard g;
    u32 h;
    BSCRC32_CRC_4Bytes(&h, key);
    if (Entry* e = (Entry*)ws->cellMap.entries) {
        e += (u64)((ws->cellMap.capacity - 1) & h);
        if (e->next) {
            for (;;) {
                if (e->key == key) {
                    c = e->cell;
                    break;
                }
                e = e->next;
                if (e == (Entry*)ws->cellMap.sentinel) break;
            }
        }
    }
    return c;
}

static __forceinline bool Bit(u32 v, int n) { return (v >> n) & 1; }
static __forceinline int Floor12(float v) {
    float f = (float)(int)v;
    if (v - f < 0.0f) f -= kFloat_1_copy10;
    return (int)f >> 12;
}
}

// sub_140312810  name: TESWorldSpace::EnumReferencesCloseToPoint  // src: FO4_PDB (order: between 1403123c0 and 140312ec0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1126, here 1697)
// sub_140312810 -- worldspace cell visitor: call `cb` on the loaded cells around `pos`, spiralling out.
// Args: worldspace, pos, radius (xmm2), pos2, radius2, cb, userData.  Starts with the cell containing pos
// (grid = floor(pos) >> 12; sub_1401b4b50); the per-cell visit sub_1402c2e60(cell, pos, radius, pos2,
// radius2, cb, ud) returns false to stop.  Then walks square rings (2, 4, 6 ... cells per side) in the
// order +x, +y, -x, -y, looking each cell up in the worldspace cell map (entries +0x80, capacity +0x64,
// sentinel +0x70, 24-byte entries {u32 key, cell, next}; key = (short)x << 16 | (u16)y) under the global
// cell-map read lock DAT_1431df4d0; a cell is visited when attached (+0x10 bit 3) or when the thread's
// "any cell" flag (TLS +0x5d8) is set, and each radius (unless FLT_MAX) bounds sub_1402c45b0(cell, p).
// Stops once a full ring visited nothing, then visits the persistent cell (+0x88) if present.
void TESWorldSpace::EnumReferencesCloseToPoint(float* pos /* src: GUESS (high) */, float radius /* src: GUESS (high) */, float* pos2 /* src: GUESS (medium) */, float radius2 /* src: GUESS (medium) */, Opaque_140312810_visitor* visitor /* src: GUESS (medium) */, TESObjectREFR* userData /* src: GUESS (medium) */) {
    SKD_FN(140312810);
    if (!visitor) return;
    int side = 0;  // src: GUESS (medium) cells per side of the current ring
    int cellX = Floor12(pos[0]);  // src: GUESS (medium)
    int cellY = Floor12(pos[1]);  // src: GUESS (medium)
    TESObjectCELL* cell = (TESObjectCELL*)TESForm_LookupFormByID(this, cellX, cellY);
    if (cell && !cell->EnumReferencesCloseToPoint(pos, radius, pos2, radius2, visitor, userData)) return;
    float fltMax = kFloat_Max;  // src: GUESS (high) FLT_MAX sentinel = no bound
    int visitCount;  // src: GUESS (medium) cells visited in the last ring
    do {
        --cellX;
        --cellY;
        side += 2;
        visitCount = 0;
        for (int i = 0; i < side; ++i, ++cellX) {
            cell = (TESObjectCELL*)Lookup((char*)this, (u32)((short)cellX << 16) | (u16)cellY);
            if (cell && (Bit(cell->formFlags, 3) || bsa2_tlsFlag5d8) &&
                (radius == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos) < radius) && (radius2 == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos2) < radius2)) {
                ++visitCount;
                if (!cell->EnumReferencesCloseToPoint(pos, radius, pos2, radius2, visitor, userData)) return;
            }
        }
        for (int i = 0; i < side; ++i, ++cellY) {
            cell = (TESObjectCELL*)Lookup((char*)this, (u16)cellY | (u32)((short)cellX << 16));
            if (cell && (Bit(cell->formFlags, 3) || bsa2_tlsFlag5d8) &&
                (radius == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos) < radius) && (radius2 == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos2) < radius2)) {
                ++visitCount;
                if (!cell->EnumReferencesCloseToPoint(pos, radius, pos2, radius2, visitor, userData)) return;
            }
        }
        for (int i = 0; i < side; ++i, --cellX) {
            cell = (TESObjectCELL*)Lookup((char*)this, (u32)((short)cellX << 16) | (u16)cellY);
            if (cell && (Bit(cell->formFlags, 3) || bsa2_tlsFlag5d8) &&
                (radius == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos) < radius) && (radius2 == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos2) < radius2)) {
                ++visitCount;
                if (!cell->EnumReferencesCloseToPoint(pos, radius, pos2, radius2, visitor, userData)) return;
            }
        }
        for (int i = 0; i < side; ++i, --cellY) {
            cell = (TESObjectCELL*)Lookup((char*)this, (u16)cellY | (u32)((short)cellX << 16));
            if (cell && (Bit(cell->formFlags, 3) || bsa2_tlsFlag5d8) &&
                (radius == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos) < radius) && (radius2 == fltMax || TESObjectCELL_GetDistanceFromPoint(cell, pos2) < radius2)) {
                ++visitCount;
                if (!cell->EnumReferencesCloseToPoint(pos, radius, pos2, radius2, visitor, userData)) return;
            }
        }
    } while (visitCount);
    if (char* persistent = ((char*)this->persistentCell)) TESObjectCELL_EnumReferencesCloseToPoint((TESObjectCELL*)persistent, pos, radius, pos2, radius2, visitor, userData);  // src: GUESS (high) persistent cell at +0x88
}
