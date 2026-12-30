// name: GHashSetBase_add_24_cached  // src: GUESS (confidence: medium) (Scaleform GHashSetBase<>::add with GHashsetCachedEntry: grows via sub_140e73250 (setRawCapacity), 24-byte entries {next, cached hash index, value})
// Same insertion as sub_140d065d0 but each entry caches its natural index at +8, so the occupant's chain is found
// without rehashing.

extern "C" void GHashSetBase_setRawCapacity_73250(void* table, void* heapAddr, unsigned long long n);  // 140e73250

namespace {
struct Entry {
    long long next;  // -2 empty, -1 end of chain
    unsigned long long hashIndex;
    unsigned long long value;
};
struct Table {
    unsigned long long count;
    unsigned long long mask;
    Entry e[1];
};
}  // namespace

extern "C" void sub_140e6d390(Table** self, void* heapAddr, unsigned long long* key, unsigned long long hash) {
    Table* t = *self;
    if (!t) {
        GHashSetBase_setRawCapacity_73250(self, heapAddr, 8);
    } else {
        unsigned long long mask = t->mask;
        if (t->count * 5 > mask * 4 + 4)
            GHashSetBase_setRawCapacity_73250(self, heapAddr, mask * 2 + 2);
    }

    unsigned long long index = hash & (*self)->mask;
    ++(*self)->count;
    t = *self;
    Entry* natural = &t->e[index];
    long long oldNext = natural->next;
    if (oldNext == -2) {
        natural->next = -1;
        natural->value = *key;
        natural->hashIndex = index;
        return;
    }

    unsigned long long mask = t->mask;
    unsigned long long blankIndex = index;
    do {
        blankIndex = (blankIndex + 1) & mask;
    } while (t->e[blankIndex].next != -2);
    Entry* blank = &t->e[blankIndex];

    unsigned long long occupantIndex = natural->hashIndex;
    if (occupantIndex == index) {
        blank->next = oldNext;
        blank->hashIndex = natural->hashIndex;
        blank->value = natural->value;
        unsigned long long v = *key;
        natural->next = blankIndex;
        natural->value = v;
    } else {
        long long* link = &t->e[occupantIndex].next;
        while ((unsigned long long)*link != index)
            link = &t->e[*link].next;
        blank->next = oldNext;
        blank->hashIndex = natural->hashIndex;
        blank->value = natural->value;
        *link = blankIndex;
        unsigned long long v = *key;
        natural->next = -1;
        natural->value = v;
    }
    natural->hashIndex = index;
}
