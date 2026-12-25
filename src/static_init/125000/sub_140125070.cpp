// name: std::vector::resize  // src: GUESS (confidence: medium) (vector {first,last,end} layout, capacity growth, default-constructs or destroys elements to reach si)
// sub_140125070 -- std::vector<T>::resize(1) for a vector of 0x170-byte elements
// { first, last, end } (the requested size is a compile-time 1 here).
//   * capacity 0: allocate exactly one element block, default-construct the missing
//     element(s) after the old size under a backout guard, move the old elements across and
//     swap the block in through the change-array helper;
//   * empty with capacity: default-construct one element at `last`;
//   * more than one element: destroy the tail beyond the first and pull `last` back.
// (size == 1: nothing to do.)

struct Vec {
    char* first;
    char* last;
    char* end;
};

static const long long ELEM = 0x170;
static const unsigned long long MAXN = 0xb21642c8590b21ULL;

extern "C" char* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: allocate
extern "C" void  MarketplaceContent_ctor_bdf90(void* elem);  // 1415bdf90: element default-ctor
extern "C" void  MarketplaceContent_dtor_bdb80(void* elem);  // 1415bdb80: element dtor
extern "C" void  UninitializedCopyConstruct170(void* first, void* last, void* dest, Vec* v);  // 14011fbb0: move range
extern "C" void  std_vector_Change_array_1edd0(Vec* v, void* newFirst, unsigned long long newSize, unsigned long long newCap);  // 14011edd0

static inline unsigned long long calcGrowth(unsigned long long oldCap, unsigned long long newSize)
{
    if (oldCap > MAXN - oldCap / 2) return newSize;
    unsigned long long geo = oldCap + oldCap / 2;
    if (geo < newSize) return newSize;
    return geo;
}

// Destroys [first, last) when it goes out of scope (exception cleanup of a half-built block).
namespace {
struct Backout {
    char* first;
    char* last;
    void* al;
    Backout(char* f, char* l, void* a) : first(f), last(l), al(a) {}
    ~Backout() {
        for (; first != last; first += ELEM)
            MarketplaceContent_dtor_bdb80(first);
    }
    void release() { first = last; }
};
}  // namespace

extern "C" void sub_140125070(Vec* v, void*, void* al)
{
    long long size = (v->last - v->first) / ELEM;
    unsigned long long cap = (unsigned long long)((v->end - v->first) / ELEM);

    if (cap < 1) {
        unsigned long long newCap = calcGrowth(cap, 1);
        unsigned long long bytes = newCap * ELEM;
        if (newCap > MAXN) bytes = (unsigned long long)-1;
        char* nv = MemoryManager_AllocAligned_0ec50(bytes);
        char* mid = nv + size * ELEM;
        Backout g(mid, mid, al);
        for (long long n = 1 - size; n != 0; --n) {
            MarketplaceContent_ctor_bdf90(g.last);
            g.last += ELEM;
        }
        UninitializedCopyConstruct170(v->first, v->last, nv, v);
        g.release();
        std_vector_Change_array_1edd0(v, nv, 1, newCap);
        return;
    }
    if (size == 0) {
        char* p = v->last;
        long long n = 1;
        do {
            MarketplaceContent_ctor_bdf90(p);
            p += ELEM;
            --n;
        } while (n != 0);
        v->last = p;
        return;
    }
    if (size != 1) {
        for (char* p = v->first + ELEM; p != v->last; p += ELEM)
            MarketplaceContent_dtor_bdb80(p);
        v->last = v->first + ELEM;
    }
}
