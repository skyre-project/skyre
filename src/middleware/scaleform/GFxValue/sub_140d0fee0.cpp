// name: GASObject::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: medium) (visits members, watchpoints, prototype and constructor; ExecuteForEachChild_GC calls it for operation 0)
// sub_140d0fee0 -- Papyrus VM reference-visit pass (GC pass variant B (sub_140cf6f90/sub_140cf6c80 release)).
//   Sweeps two BSTHashMap-style tables (iterator = 16-byte {node*,idx} pair, the
//   movdqa-packed value seen in retail): table1 @this+0x38 (0x30-byte entries,
//   handler sub_140d0b5b0 on entry+0x20), middle handler sub_140d159d0 on
//   this+0x40, table2 @this+0x58 (0x48-byte entries, handlers sub_140d159d0 on
//   +0x20 and sub_140d0b5b0 on +0x38); empty slot sentinel -2. Final: decrement
//   cached object (this+0x30) refcount, if bit27 clear splice into ctx+0x58 list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140d0fee0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fee0_tbl_el {
    unsigned char _pad_0[0x20];
    unsigned char memberValue[0x10];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d0fee0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fee0_slot {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d0fee0_slot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fee0_slot_el {
    unsigned char _pad_0[0x10];
    unsigned char firstEntry[0x20];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d0fee0_tbl_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fee0_tbl_el_2 {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140d0fee0_slot_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0fee0_slot_b {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d0fee0_tbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0fee0_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0fee0_tbl) == 0x10, "Struct_140d0fee0_tbl layout");
}

namespace {
// Struct_140d0fee0_p1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GASObject (confidence: medium), field names from there)
struct Struct_140d0fee0_p1 {
    unsigned char _pad_0[0x30];
    long long pProto;                    // 30
    unsigned char Members[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char resolveHandler[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* pWatchpoints;                        // 58
};
static_assert(sizeof(Struct_140d0fee0_p1) == 0x60, "Struct_140d0fee0_p1 layout");
}

namespace {
// Struct_140d0fee0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0fee0_o {
    unsigned char _pad_0[0x8];
    void* nextRoot;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prevRoot;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0fee0_o) == 0x20, "Struct_140d0fee0_o layout");
}
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long, GRefCountCollector_323*);  // 140d0b5b0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(long long, long long);  // 140d159d0
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323*, long long);  // 140cf6f90
extern "C" void GRefCountBaseGC_323_ReleaseInternal(long long);  // 140cf6c80

namespace {
struct It {
    long long* slot;
    long long idx;
};
__forceinline It begin6(long long* slot) {
    if (slot == 0) return It{0, 0};
    long long tbl = *slot;
    if (tbl == 0) return It{0, 0};
    long long i = 0;
    long long* e = (long long*)(tbl + 0x10);
    do {
        if (*e != -2) break;
        i = i + 1;
        e = e + 6;
    } while ((unsigned long long)i <= ((Struct_140d0fee0_tbl*)tbl)->sizeMask);
    return It{slot, i};
}
__forceinline It begin9(long long* slot) {
    if (slot == 0) return It{0, 0};
    long long tbl = *slot;
    if (tbl == 0) return It{0, 0};
    long long i = 0;
    long long* e = (long long*)(tbl + 0x10);
    do {
        if (*e != -2) break;
        i = i + 1;
        e = e + 9;
    } while ((unsigned long long)i <= ((Struct_140d0fee0_tbl*)tbl)->sizeMask);
    return It{slot, i};
}
}

extern "C" void sub_140d0fee0(Struct_140d0fee0_p1* owner /* src: GUESS (medium) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    It it = begin6((long long*)&owner->Members);
    for (;;) {
        Struct_140d0fee0_tbl* tbl;
        if (it.slot == 0 || (tbl = (Struct_140d0fee0_tbl*)*it.slot) == 0 || *(long long*)&tbl->sizeMask < it.idx)
            break;
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((unsigned long long)&((Struct_140d0fee0_tbl_el*)tbl)[it.idx].memberValue[0], prcc);
        long long cnt = ((Struct_140d0fee0_slot*)(*it.slot))->sizeMask;
        if (it.idx <= cnt && (it.idx = it.idx + 1, (unsigned long long)it.idx <= (unsigned long long)cnt)) {
            long long* e = (long long*)&((Struct_140d0fee0_slot_el*)(*it.slot))[it.idx].firstEntry[0];
            do {
                if (*e != -2) break;
                it.idx = it.idx + 1;
                e = e + 6;
            } while ((unsigned long long)it.idx <= (unsigned long long)cnt);
        }
    }

    GASFunctionRefBase_ForEachChild_GC_159d0((long long)&owner->resolveHandler, (long long)prcc);

    It it2 = begin9((long long*)owner->pWatchpoints);
    for (;;) {
        Struct_140d0fee0_tbl* tbl;
        if (it2.slot == 0 || (tbl = (Struct_140d0fee0_tbl*)*it2.slot) == 0 || *(long long*)&tbl->sizeMask < it2.idx)
            break;
        long long ent = (unsigned long long)&((Struct_140d0fee0_tbl_el_2*)tbl)[it2.idx];
        GASFunctionRefBase_ForEachChild_GC_159d0(ent + 0x20, (long long)prcc);
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(ent + 0x38, prcc);
        long long cnt = ((Struct_140d0fee0_slot_b*)(*it2.slot))->sizeMask;
        if (it2.idx <= cnt && (it2.idx = it2.idx + 1, (unsigned long long)it2.idx <= (unsigned long long)cnt)) {
            long long* e = &((long long*)(*it2.slot))[(it2.idx * 9 + 2)];
            do {
                if (*e != -2) break;
                it2.idx = it2.idx + 1;
                e = e + 9;
            } while ((unsigned long long)it2.idx <= (unsigned long long)cnt);
        }
    }

    Struct_140d0fee0_o* o = (Struct_140d0fee0_o*)owner->pProto;
    if (o != 0) {
        o->refCount = (int)o->refCount - 1;
        if ((o->refCount & 0x3ffffff) == 0) {
            GRefCountCollector_323_RemoveFromRoots(prcc, (long long)o);
            unsigned uVar1 = o->refCount;
            o->refCount = uVar1 | 0x4000000;
            if ((uVar1 & 0x8000000) == 0) {
                o->prevRoot = (void*)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
                o->nextRoot = *(void**)(long long*)&prcc->pLastPtr->pNext;
                *(long long*)(void**)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)o;
                *(long long*)&prcc->pLastPtr->pNext = (long long)o;
                prcc->pLastPtr = (GRefCountBaseGC_323*)o;
                o->refCount = o->refCount | 0x8000000;
            }
        } else {
            GRefCountBaseGC_323_ReleaseInternal((long long)o);
        }
    }
}
