// name: GHashSetBase<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, GAllocatorGH<GFxResource *, 2>, GHashsetEntry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> >::add<GFxResource *>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.611, 1 matched callees agree; declared void GHashSetBase<GFxResource *,GFxResourceLib::GFxResourcePtrHashFunc,GFxResourceLib::GFxResourcePtrHashFunc,GAllocatorGH<GFxResource *,2>,GHashsetEntry<GFxResource *,GFxResourceLib::GFxResourcePtrHashFunc> >::add<GFxResource *>(void *,GFxResource * const &,unsigned __int64))
// Table: {count, sizeMask, entries[]}; entry = {next, value}. Inserts *key at natural index hash & mask,
// relocating the current occupant to the next free slot (and relinking its chain when it was a foreign entry).
// The value's own hash is value ^ (value >> 6).

extern "C" void GHashSetBase_setRawCapacity_085d0(void* self, void* heapOwner, unsigned long long n);  // 140d085d0

namespace {
struct Entry {
    long long next;  // -2 empty, -1 end of chain
    unsigned long long value;
};
struct Table {
    unsigned long long count;
    unsigned long long mask;
    Entry e[1];
};
}  // namespace

extern "C" void sub_140d065d0(Table** self, void* heapAddr, unsigned long long* key, unsigned long long hash) {
    Table* t = *self;
    if (!t) {
        GHashSetBase_setRawCapacity_085d0(self, heapAddr, 8);
    } else {
        unsigned long long mask = t->mask;
        if (t->count * 5 > mask * 4 + 4)
            GHashSetBase_setRawCapacity_085d0(self, heapAddr, mask * 2 + 2);
    }

    unsigned long long index = hash & (*self)->mask;
    ++(*self)->count;
    t = *self;
    Entry* natural = &t->e[index];
    long long oldNext = natural->next;
    if (oldNext == -2) {
        natural->next = -1;
        natural->value = *key;
        return;
    }

    unsigned long long mask = t->mask;
    unsigned long long blankIndex = index;
    do {
        blankIndex = (blankIndex + 1) & mask;
    } while (t->e[blankIndex].next != -2);
    Entry* blank = &t->e[blankIndex];

    unsigned long long occupantIndex = ((natural->value >> 6) ^ natural->value) & mask;
    if (occupantIndex == index) {
        // same chain: move the old head to the blank slot, new entry becomes the head
        blank->next = oldNext;
        blank->value = natural->value;
        unsigned long long v = *key;
        natural->next = blankIndex;
        natural->value = v;
    } else {
        // the occupant belongs to another chain: evict it and relink its predecessor
        long long* link = &t->e[occupantIndex].next;
        while ((unsigned long long)*link != index)
            link = &t->e[*link].next;
        blank->next = oldNext;
        blank->value = natural->value;
        *link = blankIndex;
        unsigned long long v = *key;
        natural->next = -1;
        natural->value = v;
    }
}
