// name: TESObjectCELL::GatherReferencesByGrid  // src: GUESS (confidence: low) (iterates a scatter table of refs, filters by vfunc 0x218 and >>12 grid coords, pushes matches into a)
// Iterates a ref scatter table and filters by vfunc +0x218 and cell grid coordinates.
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_34: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_34 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct TESObjectCELL;
struct TESObjectREFR;

namespace {
// Struct_1402cdb80_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cdb80_mgr {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402cdb80_mgr) == 0x18, "Struct_1402cdb80_mgr layout");
}

namespace {
// Struct_1402cdb80_filterCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cdb80_filterCtx {
    void* cell;                        // 00  src: GUESS (medium)
    void* references;                        // 08  src: GUESS (medium)
    void* cellX;                        // 10  src: GUESS (medium)
    void* cellY;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cdb80_filterCtx) == 0x20, "Struct_1402cdb80_filterCtx layout");
}

extern "C" float DAT_141b5be28;
extern "C" void BSTArray_NiPointer_T_push_back(void* self, void* src);  // 1402d3d80
extern "C" void TESObjectCELL_AddReference_d6f80(TESObjectCELL* self, TESObjectREFR* reference, unsigned char unk3);  // 1402d6f80

namespace {
struct Entry {
    char* val;
    void* next;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* v) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_34*)v)->unk28[0]);
    }
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* base = (char*)&((Struct_p_a0_34*)v)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)base)->DeleteThis();
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_1402cdb80(clib::BSTScatterTableBody* self, char*** filter /* src: GUESS (medium) */) {
    Entry* tableEnd = 0;  // src: GUESS (low)
    Entry* it = 0;  // src: GUESS (low)
    Entry* scanEnd = 0;  // src: GUESS (low)
    Entry* table = (Entry*)self->entries;  // src: GUESS (low)
    if (table) {
        scanEnd = table + self->capacity;
        bool found = false;  // src: GUESS (low)
        it = table;
        do {
            if (it >= scanEnd)
                break;
            if (it->next)
                found = true;
            else
                ++it;
        } while (!found);
        if (table)
            tableEnd = table + self->capacity;
    }
    while (it != tableEnd) {
        {
            TESObjectREFR* ref = (TESObjectREFR*)it->val;  // src: GUESS (medium)
            RefGuard g(((char*)ref));  // src: GUESS (medium)
            Struct_1402cdb80_filterCtx* filterCtx = (Struct_1402cdb80_filterCtx*)*filter;  // src: GUESS (medium)
            if (ref && ref->parentCell == nullptr) {
                Struct_1402cdb80_mgr* mgr = (Struct_1402cdb80_mgr*)*(char**)filterCtx->cell;  // src: GUESS (medium)
                unsigned int flags = mgr->flags;  // src: GUESS (medium)
                bool(__fastcall * fullLodCheck)(char*) = ((bool(__fastcall*)(char*))(*(const TESObjectREFR_vtbl**)ref)->GetFullLODRef);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                // flags bit 13 selects the vfunc-gated path
                if ((flags >> 13) & 1) {
                    if (fullLodCheck((char*)ref))
                        BSTArray_NiPointer_T_push_back(filterCtx->references, &g.p);
                } else if (!fullLodCheck((char*)ref)) {
                    ref = (TESObjectREFR*)g.p;
                    float x = ref->data.location.x;  // src: GUESS (low)
                    float ix = (float)(int)x;  // src: GUESS (low)
                    if (x - ix < 0.0f)
                        ix -= kFloat_1_copy10;
                    if (*(int*)filterCtx->cellX == ((int)ix >> 12)) {
                        float y = ref->data.location.y;  // src: GUESS (low)
                        float iy = (float)(int)y;  // src: GUESS (low)
                        if (y - iy < 0.0f)
                            iy -= kFloat_1_copy10;
                        if (*(int*)filterCtx->cellY == ((int)iy >> 12))
                            TESObjectCELL_AddReference_d6f80((TESObjectCELL*)*(long long**)filterCtx->cell, ref, 0);
                    }
                }
            }
        }
        do {
            ++it;
        } while (it < scanEnd && !it->next);
    }
    return 1;
}
