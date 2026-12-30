// name: GASObject::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: medium) (visits members, watchpoints, prototype and constructor; ExecuteForEachChild_GC calls it for operation 2)
// sub_140d10210 -- Papyrus VM reference-visit pass (GC pass variant C (refcount inc + relink)).
//   Sweeps two BSTHashMap-style tables (iterator = 16-byte {node*,idx} pair, the
//   movdqa-packed value seen in retail): table1 @this+0x38 (0x30-byte entries,
//   handler sub_140d0b670 on entry+0x20), middle handler sub_140d15c20 on
//   this+0x40, table2 @this+0x58 (0x48-byte entries, handlers sub_140d15c20 on
//   +0x20 and sub_140d0b670 on +0x38); empty slot sentinel -2. Final: decrement
//   cached object (this+0x30) refcount, if bit27 clear splice into ctx+0x58 list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140d10210_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10210_tbl_el {
    unsigned char _pad_0[0x20];
    unsigned char memberValue[0x10];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d10210_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10210_slot {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d10210_slot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10210_slot_el {
    unsigned char _pad_0[0x10];
    unsigned char firstEntry[0x20];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d10210_tbl_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10210_tbl_el_2 {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140d10210_slot_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10210_slot_b {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d10210_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10210_unk18 {
    unsigned char _pad_0[0x8];
    void* nextRoot;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d10210_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10210_unk08 {
    unsigned char _pad_0[0x18];
    void* prevRoot;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d10210_tbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10210_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10210_tbl) == 0x10, "Struct_140d10210_tbl layout");
}

namespace {
// Struct_140d10210_p1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GASObject (confidence: medium), field names from there)
struct Struct_140d10210_p1 {
    unsigned char _pad_0[0x30];
    long long pProto;                    // 30
    unsigned char Members[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char resolveHandler[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* pWatchpoints;                        // 58
};
static_assert(sizeof(Struct_140d10210_p1) == 0x60, "Struct_140d10210_p1 layout");
}

namespace {
// Struct_140d10210_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10210_o {
    unsigned char _pad_0[0x8];
    void* nextRoot;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prevRoot;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10210_o) == 0x20, "Struct_140d10210_o layout");
}
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long, long long);  // 140d0b670
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long, long long);  // 140d15c20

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
    } while ((unsigned long long)i <= ((Struct_140d10210_tbl*)tbl)->sizeMask);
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
    } while ((unsigned long long)i <= ((Struct_140d10210_tbl*)tbl)->sizeMask);
    return It{slot, i};
}
}

extern "C" void sub_140d10210(Struct_140d10210_p1* owner /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (low) */) {
    It it = begin6((long long*)&owner->Members);
    for (;;) {
        Struct_140d10210_tbl* tbl;
        if (it.slot == 0 || (tbl = (Struct_140d10210_tbl*)*it.slot) == 0 || *(long long*)&tbl->sizeMask < it.idx)
            break;
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((unsigned long long)&((Struct_140d10210_tbl_el*)tbl)[it.idx].memberValue[0], (long long)collector);
        long long cnt = ((Struct_140d10210_slot*)(*it.slot))->sizeMask;
        if (it.idx <= cnt && (it.idx = it.idx + 1, it.idx <= cnt)) {
            long long* e = (long long*)&((Struct_140d10210_slot_el*)(*it.slot))[it.idx].firstEntry[0];
            do {
                if (*e != -2) break;
                it.idx = it.idx + 1;
                e = e + 6;
            } while (it.idx <= cnt);
        }
    }

    GASFunctionRefBase_ForEachChild_GC_15c20((long long)&owner->resolveHandler, (long long)collector);

    long long* slot2 = (long long*)owner->pWatchpoints;
    if (slot2) {  // swapfixA: retail skips the second table when the slot pointer at +0x58 is null
        It it2 = begin9(slot2);
        for (;;) {
            Struct_140d10210_tbl* tbl;
            if (it2.slot == 0 || (tbl = (Struct_140d10210_tbl*)*it2.slot) == 0 || *(long long*)&tbl->sizeMask < it2.idx)
                break;
            long long ent = (unsigned long long)&((Struct_140d10210_tbl_el_2*)tbl)[it2.idx];
            GASFunctionRefBase_ForEachChild_GC_15c20(ent + 0x20, (long long)collector);
            GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(ent + 0x38, (long long)collector);
            long long cnt = ((Struct_140d10210_slot_b*)(*it2.slot))->sizeMask;
            if (it2.idx <= cnt && (it2.idx = it2.idx + 1, it2.idx <= cnt)) {
                long long* e = &((long long*)(*it2.slot))[(it2.idx * 9 + 2)];
                do {
                    if (*e != -2) break;
                    it2.idx = it2.idx + 1;
                    e = e + 9;
                } while (it2.idx <= cnt);
            }
        }
    }

    Struct_140d10210_o* o = (Struct_140d10210_o*)owner->pProto;
    if (o != 0) {
        unsigned uVar3 = (int)o->refCount + 1;
        o->refCount = uVar3;
        if ((uVar3 & 0x70000000) != 0 &&
            (o->refCount = uVar3 & 0x8fffffff, ((uVar3 & 0x8fffffff) >> 0x1b & 1) != 0)) {
            ((Struct_140d10210_unk18*)o->prevRoot)->nextRoot = o->nextRoot;
            ((Struct_140d10210_unk08*)o->nextRoot)->prevRoot = o->prevRoot;
            o->prevRoot = (void*)((GRefCountBaseGC_323*)(*(long long*)&collector->pLastPtr->pRCC))->pPrev;
            o->nextRoot = *(void**)(long long*)&collector->pLastPtr->pNext;
            *(long long*)(void**)&((GRefCountBaseGC_323*)(*(long long*)&collector->pLastPtr->pRCC))->pPrev = (long long)o;
            *(long long*)&collector->pLastPtr->pNext = (long long)o;
        }
    }
}
