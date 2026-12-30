// GFxTextAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextAllocator.h
#include "types/GFxTextAllocator.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/Struct_140dfe0d0.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/BSScaleformResourceTable.h"
struct GFxTextParagraphFormat;
typedef uint32_t u32;
typedef uint64_t u64;
extern "C" unsigned long long GFxTextFormatPtrWrapper_HashFunctor_operator(void* unused, void* key);  // 140dfda60
extern "C" void GHashsetCachedEntry_Clear(void* self);  // 140dfe490
extern "C" bool GFxTextParagraphFormat_TabStopsEqual(GFxTextParagraphFormat* t, void* o);  // 140e00ab0
extern "C" long long BSTHashMap_Resize_00d10(void* tbl, void* ctx, unsigned long long count);  // 140e00d10
// 140e00d10: BSTHashMap::Resize
namespace {
struct Entry {
    long long next;
    u64 hash;
    char* value;
};
struct Table {
    u64 count;
    u64 mask;
    Entry e[1];
};

static __forceinline bool KeyEq(char* aArg /* src: GUESS (medium) */, char* bArg /* src: GUESS (medium) */) {
    GFxTextParagraphFormat* b = (GFxTextParagraphFormat*)bArg;
    GFxTextParagraphFormat* a = (GFxTextParagraphFormat*)aArg;
    return a->PresentMask == b->PresentMask && a->BlockIndent == b->BlockIndent &&
           a->Indent == b->Indent && a->Leading == b->Leading &&
           a->LeftMargin == b->LeftMargin && a->RightMargin == b->RightMargin &&
           GFxTextParagraphFormat_TabStopsEqual((GFxTextParagraphFormat*)a, (unsigned*)b->pTabStops);
}
}
struct Format;
extern "C" bool GFxTextFormat_equals(void* a, void* b);  // 140dfd7a0
extern "C" unsigned long long BSScaleformTextFormat_ComputeHash(void* self, void* f);  // 140dfdb70
extern "C" void sub_140dfe430(void* self);
extern "C" long long BSTHashMap_Resize_00b00(void* tbl, void* ctx, unsigned long long count);  // 140e00b00
// 140e00b00
namespace {
struct Entry_140dfe870 {
    long long next;
    u64 hash;
    char* value;
};
struct Table_140dfe870 {
    u64 count;
    u64 mask;
    Entry_140dfe870 e[1];
};
}

// sub_140dfe5b0  name: GFxTextAllocator::PurgeUnreferenced  // src: GUESS (confidence: medium) (Scaleform resource-cache purge, sub_140dfe5b0 description)
// sub_140dfe5b0 -- Scaleform resource-cache purge of unreferenced entries
bool GFxTextAllocator::GFxTextAllocator_PurgeUnreferenced(bool noShrink /* src: GUESS (medium) */) {
    SKD_FN(140dfe5b0);
    Struct_140dfe0d0* self /* src: GUESS (medium) */ = (Struct_140dfe0d0*)this;
    Table** set = (Table**)&(self->paragraphFormats);  // src: GUESS (medium)
    Table** it;  // src: GUESS (low)
    u64 before;  // src: GUESS (medium)
    s64 idx;  // src: GUESS (low)
    Table* t = *set;  // src: GUESS (low)
    if (!t) {
        before = 0;
        it = 0;
        idx = 0;
    } else {
        before = t->count;
        idx = 0;
        it = set;
        // skip leading empty slots (next == -2) in the first non-empty table
        for (Entry* e = &t->e[0]; e->next == -2;) {  // src: GUESS (low)
            ++idx;
            ++e;
            if ((u64)idx > t->mask) break;
        }
    }
    while (it && (t = *it) != 0 && idx <= (long long)t->mask) {
        u64 mask = t->mask;  // src: GUESS (low)
        Entry* cur = &t->e[idx];  // src: GUESS (low)
        if (*(int*)cur->value == 1) {
            char tmp[8];  // src: GUESS (low)
            long long i = GFxTextFormatPtrWrapper_HashFunctor_operator(tmp, &cur->value) & mask;  // src: GUESS (low)
            Entry* e = &t->e[i];  // src: GUESS (low)
            if (e->next != -2 && (long long)e->hash == i) {
                s64 natural = i;  // src: GUESS (low)
                long long prev = -1;  // src: GUESS (low)
                for (;;) {
                    if ((long long)e->hash == natural && KeyEq(e->value, cur->value)) {
                        if (i == idx) {
                            long long nx = e->next;  // src: GUESS (low)
                            if (natural == i) {
                                if (nx != -1) {
                                    Entry* n = &t->e[nx];  // src: GUESS (low)
                                    GHashsetCachedEntry_Clear(&e->next);
                                    e->next = n->next;
                                    e->hash = n->hash;
                                    char* v = n->value;  // src: GUESS (low)
                                    if (v) {
                                        ++*(int*)v;
                                        v = n->value;
                                    }
                                    e->value = v;
                                    --idx;
                                    e = n;
                                }
                            } else {
                                t->e[prev].next = nx;
                            }
                            GHashsetCachedEntry_Clear(&e->next);
                            --(*it)->count;
                        }
                        break;
                    }
                    prev = i;
                    i = e->next;
                    if (i == -1) break;
                    e = &t->e[i];
                }
            }
        }
        t = *it;
        long long m = t->mask;  // src: GUESS (low)
        if (idx > m) continue;
        ++idx;
        if ((u64)idx > (u64)m) continue;
        // advance to the next occupied slot
        for (Entry* e = &t->e[idx]; e->next == -2;) {  // src: GUESS (low)
            ++idx;
            ++e;
            if ((u64)idx > (u64)m) break;
        }
    }
    if (!noShrink) {
        Table* s = *set;  // src: GUESS (low)
        u64 c = s ? s->count : 0;  // src: GUESS (low)
        u64 req = (c * 5) >> 2;  // src: GUESS (low)
        if (req > (s ? s->count : 0)) BSTHashMap_Resize_00d10(set, set, req);
    }
    Table* s = *set;  // src: GUESS (low)
    u64 c = s ? s->count : 0;  // src: GUESS (low)
    // grow the reserve target when the count reaches it, otherwise reset to 100
    if (c >= (u32)self->paragraphFormatLimit) {
        self->paragraphFormatLimit = (u32)(s ? s->count : 0) + 10;
    } else if (!s || s->count <= 100) {
        self->paragraphFormatLimit = 100;
    }
    s = *set;
    return before != (s ? s->count : 0);
}

// sub_140dfe870  name: GFxTextAllocator::PurgeUnreferencedEntries  // src: GUESS (confidence: medium) (scans hash table, removes entries whose refcount is 1, optional shrink, returns whether count change)
// sub_140dfe870 -- Scaleform resource-cache purge (second HashSet instantiation; cf. sub_140dfe5b0)
bool GFxTextAllocator::GFxTextAllocator_PurgeUnreferencedEntries(bool noShrink /* src: GUESS (medium) (purge skips shrink pass when set) */) {
    SKD_FN(140dfe870);
    BSScaleformResourceTable* self = (BSScaleformResourceTable*)this;
    Table_140dfe870** tableRef = (Table_140dfe870**)&self->data;  // src: GUESS (medium) (set storage at +0x10)
    Table_140dfe870** tableSlot;  // src: GUESS (medium) (table pointer location used during scan)
    u64 countBefore;  // src: GUESS (high) (count saved before purge, compared at end)
    s64 slot;  // src: GUESS (medium) (bucket index while scanning)
    Table_140dfe870* table = *tableRef;  // src: GUESS (low)
    if (!table) {
        countBefore = 0;
        tableSlot = 0;
        slot = 0;
    } else {
        countBefore = table->count;
        slot = 0;
        tableSlot = tableRef;
        for (Entry_140dfe870* e = &table->e[0]; e->next == -2;) {
            ++slot;
            ++e;
            if ((u64)slot > table->mask) break;
        }
    }
    while (tableSlot && (table = *tableSlot) != 0 && slot <= (long long)table->mask) {
        Entry_140dfe870* curEntry = &table->e[slot];  // src: GUESS (low)
        if (*(int*)curEntry->value == 1) {
            char keyBuf[8];  // src: GUESS (low) (stack scratch passed to key hasher)
            u64 keyHash = BSScaleformTextFormat_ComputeHash(keyBuf, curEntry->value);  // src: GUESS (medium) (hash of entry key)
            long long bucket = (*tableSlot)->mask & keyHash;  // src: GUESS (medium) (home bucket)
            table = *tableSlot;
            Entry_140dfe870* probe = &table->e[bucket];  // src: GUESS (medium) (chain walker)
            if (probe->next != -2 && (long long)probe->hash == bucket) {
                long long homeBucket = bucket;  // src: GUESS (low) (bucket the chain starts from)
                long long prevBucket = -1;  // src: GUESS (low) (previous link in chain)
                for (;;) {
                    if ((long long)probe->hash == homeBucket && GFxTextFormat_equals(probe->value, curEntry->value)) {
                        if (bucket == slot) {
                            long long nextIdx = probe->next;  // src: GUESS (medium) (next chain index)
                            if (homeBucket == bucket) {
                                if (nextIdx != -1) {
                                    Entry_140dfe870* moved = &(*tableSlot)->e[nextIdx];  // src: GUESS (medium) (entry pulled into the freed slot)
                                    sub_140dfe430(&probe->next);
                                    probe->next = moved->next;
                                    probe->hash = moved->hash;
                                    char* valPtr = moved->value;  // src: GUESS (low) (value being moved)
                                    if (valPtr) {
                                        ++*(int*)valPtr;
                                        valPtr = moved->value;
                                    }
                                    probe->value = valPtr;
                                    --slot;
                                    probe = moved;
                                }
                            } else {
                                (*tableSlot)->e[prevBucket].next = nextIdx;
                            }
                            sub_140dfe430(&probe->next);
                            --(*tableSlot)->count;
                        }
                        break;
                    }
                    prevBucket = bucket;
                    bucket = probe->next;
                    if (bucket == -1) break;
                    probe = &(*tableSlot)->e[bucket];
                }
            }
        }
        table = *tableSlot;
        long long mask = table->mask;  // src: GUESS (medium) (bucket mask)
        if (slot > mask) continue;
        ++slot;
        if ((u64)slot > (u64)mask) continue;
        for (Entry_140dfe870* e = &table->e[slot]; e->next == -2;) {
            ++slot;
            ++e;
            if ((u64)slot > (u64)mask) break;
        }
    }
    if (!noShrink) {
        Table_140dfe870* sTable = *tableRef;  // src: GUESS (medium) (table snapshot for shrink)
        u64 count = sTable ? sTable->count : 0;  // src: GUESS (medium) (live element count)
        u64 target = (count * 5) >> 2;  // src: GUESS (medium) (shrink target size)
        if (target > (sTable ? sTable->count : 0)) BSTHashMap_Resize_00b00(tableRef, tableRef, target);  // src: GUESS (low)
    }
    Table_140dfe870* sTable = *tableRef;  // src: GUESS (low)
    u64 count = sTable ? sTable->count : 0;  // src: GUESS (low)
    if (count >= (u32)self->count) {
        self->count = (u32)(sTable ? sTable->count : 0) + 10;
    } else if (!sTable || sTable->count <= 100) {
        self->count = 100;
    }
    sTable = *tableRef;
    return countBefore != (sTable ? sTable->count : 0);
}
