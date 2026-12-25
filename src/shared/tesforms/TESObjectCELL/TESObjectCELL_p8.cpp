// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/TESObjectCELL.h"
#include "cell_ref_table_walk.h"
namespace {
// Struct_1401acac0_asRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401acac0_asRef {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401acac0_asRef) == 0x8, "Struct_1401acac0_asRef layout");
}
extern "C" {
unsigned BSTArrayBase_AddUninitialized(void*, void*, int, int);
extern char vtbl_1417e16e8[];
extern char vtbl_1417e1408[];
}
struct HeapFunctor {
    void* vt;
    void* arr;
};

// sub_1401acac0  name: TESObjectCELL::ForEachReference<`anonymous namespace'::GatherQueuedRefFunctor>  // src: FO4_PDB (TESObjectCELL::ForEachReference<`anonymous namespace'::GatherQueuedRefFunctor>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.84; callees same 1, other 0)
// sub_1401acac0 -- gather the unattached reference-type (kind 0x3e, state byte@+0x9a==1) objects of
// a cell into the caller's array (skipping those whose base form has the "persistent" flag bit13),
// iterating the cell's reference table under its owner-thread lock.
u64 TESObjectCELL::GatherDetachedReferences(u64* arr /* src: GUESS (medium) */) {
    SKD_FN(1401acac0);
    OwnerLock lock((char*)this);  // src: GUESS (medium) -- RAII guard held for the whole walk
    u64* tab = FLD<u64*>(this, 0xb0);  // src: GUESS (medium) -- reference table base
    u64* it = 0;  // src: GUESS (medium) -- iterator over table entries
    u64* end = 0;  // src: GUESS (medium) -- end sentinel for the outer loop
    u64* endp = 0;  // src: GUESS (medium) -- end of the populated table range
    if (tab != 0) {
        endp = tab + (u64)FLD<unsigned>(this, 0x94) * 2;
        it = tab;
        bool found = false;  // src: GUESS (low)
        bool hit;  // src: GUESS (low)
        do {
            if (endp <= it) break;
            hit = true;
            if (it[1] == 0) {
                it = it + 2;
                hit = found;
            }
            found = hit;
        } while (!hit);
        if (tab != 0) end = tab + (u64)FLD<unsigned>(this, 0x94) * 2;
    }
    for (;;) {
        if (it == end) return 1;
        Struct_1401acac0_asRef* obj = (Struct_1401acac0_asRef*)*it;  // src: GUESS (medium) -- candidate reference object
        u64* cur = it;  // src: GUESS (low) -- entry being examined
        if (FLD<char>(obj, 0x9a) == 1) {
            Struct_1401acac0_asRef* asRef = 0;  // src: GUESS (medium) -- obj if its kind byte is '>'
            if (FLD<char>(obj, 0x1a) == '>') asRef = obj;
            if (asRef == 0 ||
                ((i64(*)(void*))(((void**)obj->unk00))[0x380 / 8])(obj) == 0 ||
                FLD<u64>(obj, 0x60) == 0 ||
                ((FLD<unsigned>(FLD<char*>(obj, 0x60), 0x10) >> 0xd) & 1) == 0) {
                HeapFunctor fn;  // src: GUESS (medium) -- functor passed to the array append helper
                fn.vt = vtbl_1417e16e8;
                fn.arr = arr;
                unsigned slot = BSTArrayBase_AddUninitialized(arr + 2, &fn, arr[1], 8);  // src: GUESS (medium) -- index returned by append
                fn.vt = vtbl_1417e1408;
                if (slot != 0xffffffff) ((u64*)arr[0])[slot] = (u64)obj;
            }
        }
        do {
            it = cur + 2;
            if (endp <= it) break;
            u64* chk = cur + 3;  // src: GUESS (low) -- next entry's payload slot
            cur = it;
            if (*chk != 0) break;
        } while (true);
    }
}
