// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::insert  // src: HAVOK_SDK (called from a matched function 0.824, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(unsigned long,unsigned long))
// sub_140ab5b10 -- open-addressing string-key hash map insert/overwrite.
// table: {entries*, int count@+8, int mask@+0xc}; entry (24B): {u64 hash, const char* key, void* value}; empty = hash -1.
// hash = (h*31 + (signed char)c) over the key, masked to 63 bits. Grows (sub_140ab5f10(mask*2+2)) when count*2 > mask.
// Probes linearly; an equal entry (same hash and sub_140aa58f0(key, entry.key)==0) is overwritten in place,
// otherwise the first empty slot is claimed (count++).
extern "C" void hkCachedHashMap_resizeTable_b5f10(void* tab, int newcap);  // 140ab5f10
extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0

struct Ent140ab5b10 {
    unsigned long long hash;
    const char* key;
    void* val;
};
struct Tab140ab5b10 {
    Ent140ab5b10* ents;
    int count;
    int mask;
};

extern "C" void sub_140ab5b10(Tab140ab5b10* t, const char* key, void* val) {
    unsigned long long h = 0;
    for (const char* p = key; *p; ++p) h = h * 0x1f + (long long)*p;
    h &= 0x7fffffffffffffffULL;
    if (t->count * 2 > t->mask) hkCachedHashMap_resizeTable_b5f10(t, t->mask * 2 + 2);
    unsigned long long i = (long long)t->mask & h;
    while (t->ents[i].hash != 0xffffffffffffffffULL) {
        if (t->ents[i].hash == h && hkString_strCmp(key, t->ents[i].key) == 0) goto store;
        i = (i + 1) & (long long)t->mask;
    }
    t->count++;
store:
    t->ents[i].hash = h;
    t->ents[i].key = key;
    t->ents[i].val = val;
}
