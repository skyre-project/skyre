// name: GASObject::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: medium) (visits members, watchpoints, prototype and constructor; ExecuteForEachChild_GC calls it for operation 1)
// sub_140d0fbb0 -- Papyrus VM reference-visit pass (GC mark variant A).
//   Sweeps two BSTHashMap-style tables (iterator = 16-byte {node*,idx} pair, the
//   movdqa-packed value seen in retail): table1 @this+0x38 (0x30-byte entries,
//   handler sub_140d0b530 on entry+0x20), middle handler sub_140d15850 on
//   this+0x40, table2 @this+0x58 (0x48-byte entries, handlers sub_140d15850 on
//   +0x20 and sub_140d0b530 on +0x38); empty slot sentinel -2. Final: decrement
//   cached object (this+0x30) refcount, if bit27 clear splice into ctx+0x58 list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc7aa0.h"

namespace {
// Struct_140d0fbb0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fbb0_tbl_el {
    unsigned char _pad_0[0x20];
    unsigned char memberValue[0x10];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d0fbb0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fbb0_slot {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d0fbb0_slot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fbb0_slot_el {
    unsigned char _pad_0[0x10];
    unsigned char firstEntry[0x20];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d0fbb0_tbl_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fbb0_tbl_el_2 {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140d0fbb0_slot_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fbb0_slot_b {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d0fbb0_tbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0fbb0_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0fbb0_tbl) == 0x10, "Struct_140d0fbb0_tbl layout");
}

namespace {
// Struct_140d0fbb0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0fbb0_p1 {
    unsigned char _pad_0[0x30];
    long long prototype;                    // 30  src: GUESS (medium)
    unsigned char members[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char resolveHandler[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* watchpoints;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0fbb0_p1) == 0x60, "Struct_140d0fbb0_p1 layout");
}
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(long long, long long);  // 140d0b530
extern "C" void GASFunctionRefBase_ForEachChild_GC_15850(long long, long long);  // 140d15850

namespace {
struct It {
    long long* slot;
    long long idx;
};
__forceinline It begin6(long long* slot) {
    long long tbl = *slot;
    if (tbl == 0) return It{0, 0};
    long long i = 0;
    long long* e = (long long*)(tbl + 0x10);
    do {
        if (*e != -2) break;
        i = i + 1;
        e = e + 6;
    } while ((unsigned long long)i <= ((Struct_140d0fbb0_tbl*)tbl)->sizeMask);
    return It{slot, i};
}
__forceinline It begin9(long long* slot) {
    long long tbl = *slot;
    if (tbl == 0) return It{0, 0};
    long long i = 0;
    long long* e = (long long*)(tbl + 0x10);
    do {
        if (*e != -2) break;
        i = i + 1;
        e = e + 9;
    } while ((unsigned long long)i <= ((Struct_140d0fbb0_tbl*)tbl)->sizeMask);
    return It{slot, i};
}
}

extern "C" void sub_140d0fbb0(Struct_140d0fbb0_p1* owner /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    It it = begin6((long long*)&owner->members);
    for (;;) {
        Struct_140d0fbb0_tbl* tbl;
        if (it.slot == 0 || (tbl = (Struct_140d0fbb0_tbl*)*it.slot) == 0 || *(long long*)&tbl->sizeMask < it.idx)
            break;
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor((unsigned long long)&((Struct_140d0fbb0_tbl_el*)tbl)[it.idx].memberValue[0], (long long)collector);
        long long cnt = ((Struct_140d0fbb0_slot*)(*it.slot))->sizeMask;
        if (it.idx <= cnt && (it.idx = it.idx + 1, (unsigned long long)it.idx <= (unsigned long long)cnt)) {
            long long* e = (long long*)&((Struct_140d0fbb0_slot_el*)(*it.slot))[it.idx].firstEntry[0];
            do {
                if (*e != -2) break;
                it.idx = it.idx + 1;
                e = e + 6;
            } while ((unsigned long long)it.idx <= (unsigned long long)cnt);
        }
    }

    GASFunctionRefBase_ForEachChild_GC_15850((long long)&owner->resolveHandler, (long long)collector);

    long long* slot2 = (long long*)owner->watchpoints;
    It it2 = slot2 ? begin9(slot2) : It{0, 0};
    for (;;) {
        Struct_140d0fbb0_tbl* tbl;
        if (it2.slot == 0 || (tbl = (Struct_140d0fbb0_tbl*)*it2.slot) == 0 || *(long long*)&tbl->sizeMask < it2.idx)
            break;
        long long ent = (unsigned long long)&((Struct_140d0fbb0_tbl_el_2*)tbl)[it2.idx];
        GASFunctionRefBase_ForEachChild_GC_15850(ent + 0x20, (long long)collector);
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(ent + 0x38, (long long)collector);
        long long cnt = ((Struct_140d0fbb0_slot_b*)(*it2.slot))->sizeMask;
        if (it2.idx <= cnt && (it2.idx = it2.idx + 1, (unsigned long long)it2.idx <= (unsigned long long)cnt)) {
            long long* e = &((long long*)(*it2.slot))[(it2.idx * 9 + 2)];
            do {
                if (*e != -2) break;
                it2.idx = it2.idx + 1;
                e = e + 9;
            } while ((unsigned long long)it2.idx <= (unsigned long long)cnt);
        }
    }

    Struct_140dc7aa0* o = (Struct_140dc7aa0*)owner->prototype;
    if (o != 0) {
        unsigned uv = (int)o->refCountAndFlags - 1;
        o->refCountAndFlags = uv;
        if ((uv >> 0x1b & 1) == 0) {
            *(void**)&o->unk18 = (void*)((GRefCountBaseGC_323*)(*(long long*)&collector->pLastPtr->pRCC))->pPrev;
            *(void**)&o->unk08 = *(void**)(long long*)&collector->pLastPtr->pNext;
            *(long long*)(void**)&((GRefCountBaseGC_323*)(*(long long*)&collector->pLastPtr->pRCC))->pPrev = (long long)o;
            *(long long*)&collector->pLastPtr->pNext = (long long)o;
            collector->pLastPtr = (GRefCountBaseGC_323*)o;
            o->refCountAndFlags = o->refCountAndFlags | 0x8000000;
        }
    }
}
