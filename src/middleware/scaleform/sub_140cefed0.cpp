// name: ControlMap::ResolveLinkedMappings  // src: GUESS (confidence: medium) (sets every linked entry to no key and gives it the key of the entry that it is linked to)
// Re-resolve linked entries of an 18-table x 3-array mapping set (owner+0x60):
// 1) every entry flagged at +0xE has its value reset to 0x7FFFFFFF;
// 2) for each link record in owner+0xF0 (key, src table, sub array, dst table, dst key),
//    the first source entry with that key still at 0x7FFFFFFF takes the value of the
//    destination entry whose key matches, and the source array is re-sorted.
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void BSFixedString_assign_b11e0(void* str, const void* src);  // 140eb11e0: BSFixedString assign
extern "C" char CompareFormatVersion(void* a, void* b);  // 140cf1770
extern "C" void QuickSortArray24(void* arr, void* cmp, unsigned lo, unsigned hi);  // 140cf1f80

namespace {

struct FixedString {
    void* data;
    __forceinline FixedString() : data(0) {}
    __forceinline ~FixedString() { BSFixedString_Release(this); }
    __forceinline FixedString& operator=(const FixedString& o) {
        BSFixedString_assign_b11e0(this, &o);
        return *this;
    }
};

struct Entry {  // 0x18
    FixedString key;                    // +0x00
    unsigned value;                     // +0x08
    unsigned char b0c;                  // +0x0C
    unsigned char b0d;                  // +0x0D
    unsigned char linked;               // +0x0E
    unsigned extra;                     // +0x10
    __forceinline Entry() : value(0xFFFFFFFF), b0c(0), b0d(0), linked(0), extra(0xFFFFFFFF) {}
};

template <class T>
struct Iter {
    T* p;
    __forceinline ~Iter() {}
    __forceinline bool operator!=(const Iter& o) const { return p != o.p; }
};

template <class T>
struct Arr {  // BSTArray<T>, 0x18
    T* data;                            // +0x00
    unsigned cap;                       // +0x08
    unsigned pad0c;
    unsigned size;  // +0x10
    unsigned pad14;
    __forceinline T* begin() {
        T* r = 0;
        if (size)
            r = data;
        return r;
    }
    __forceinline T* end() { return size ? data + size : 0; }
    __forceinline Iter<T> iend() {
        Iter<T> r;
        r.p = end();
        return r;
    }
};

struct Link {  // 0x20
    FixedString key;                    // +0x00
    int src;                            // +0x08
    int sub;                            // +0x0C
    int dst;                            // +0x10
    int pad14;
    FixedString dstKey;  // +0x18
};

struct Owner {
    char d0[0x60];
    Arr<Entry>* tables[0x12];           // +0x60
    Arr<Link> links;                    // +0xF0
};

__forceinline void SortArr(Arr<Entry>* a, char (**cmp)(void*, void*)) {
    if (a->size > 1)
        QuickSortArray24(a, cmp, 0, a->size - 1);
}

}  // namespace

extern "C" void sub_140cefed0(Owner* owner) {
    char (*cmp)(void*, void*);
    for (unsigned i = 0; i < 0x12; ++i) {
        for (unsigned short j = 0; j < 3; ++j) {
            if (owner->tables[i]) {
                Arr<Entry>& a = owner->tables[i][j];
                for (Entry* e = a.begin(); e != a.end(); ++e) {
                    if (e->linked)
                        e->value = 0x7FFFFFFF;
                }
            }
        }
    }

    for (Link* l = owner->links.begin(); l != owner->links.end(); ++l) {
        Arr<Entry>& a = owner->tables[l->src][l->sub];
        bool found = false;
        Iter<Entry> it;
        it.p = a.begin();
        while (!found && it != a.iend()) {
            Entry tmp;
            if (it.p->key.data == l->key.data && it.p->value == 0x7FFFFFFF) {
                Arr<Entry>* dt = owner->tables[l->dst];
                if (dt) {
                    Arr<Entry>& d = dt[l->sub];
                    for (Entry* e = d.begin(); e != d.end(); ++e) {
                        if (e->key.data == l->dstKey.data) {
                            tmp = *e;
                            it.p->value = tmp.value;
                            cmp = CompareFormatVersion;
                            SortArr(&owner->tables[l->src][l->sub], &cmp);
                            found = true;
                            goto next;
                        }
                    }
                }
            }
            ++it.p;
        next:;
        }
    }
}
