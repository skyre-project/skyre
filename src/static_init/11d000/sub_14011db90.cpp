// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC-style reallocating insert; growth policy, backout guard, and destroy-then-free of the old block)
// sub_14011db90 -- std::vector<T>::_Emplace_reallocate(where, const T& val) for a vector of
// 0xf8-byte elements { first, last, end }. New capacity = max(size + 1, cap + cap / 2)
// (length-error at max_size = 0x108421084210842). The new element is copy-constructed at
// its final slot with the element copy-ctor; old elements are copy-constructed around it
// (appending: one by one under a backout guard, otherwise via the range-move helper), then
// the old block's elements are destroyed one by one, the block is freed (big-block header
// check for allocations >= 4 KiB) and the vector is repointed. Returns the address of the
// inserted element.

struct Vec {
    char* first;
    char* last;
    char* end;
};

static const long long ELEM = 0xf8;
static const unsigned long long MAXN = 0x108421084210842ULL;

extern "C" char* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: allocate
extern "C" void  sub_14011e180(void* dst, const void* src);                   // element copy-ctor
extern "C" void  UninitializedCopyRange_1ece0(Vec* v, void* first, void* last, void* dest);  // 14011ece0: move range
extern "C" void  MarketplaceContentCollection_dtor_bfad0(void* elem);  // 1415bfad0: element dtor
extern "C" void  operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized free
extern "C" __declspec(noreturn) void ThrowVectorTooLong_1eb10();                         // length_error
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

static inline void destroyRange(char* first, char* last)
{
    for (; first != last; first += ELEM)
        MarketplaceContentCollection_dtor_bfad0(first);
}

// Destroys [first, last) when it goes out of scope (exception cleanup of a half-built block).
namespace {
struct Backout {
    char* first;
    char* last;
    Vec*  v;
    Backout(char* f, char* l, Vec* vec) : first(f), last(l), v(vec) {}
    ~Backout() { destroyRange(first, last); }
    void release() { first = last; }
};
}  // namespace

static inline unsigned long long calcGrowth(unsigned long long oldCap, unsigned long long newSize)
{
    if (oldCap > MAXN - oldCap / 2) return newSize;
    unsigned long long geo = oldCap + oldCap / 2;
    if (geo < newSize) return newSize;
    return geo;
}

extern "C" char* sub_14011db90(Vec* v, char* where, const void* val)
{
    long long whereIdx = (where - v->first) / ELEM;
    long long size = (v->last - v->first) / ELEM;
    if ((unsigned long long)size == MAXN)
        ThrowVectorTooLong_1eb10();
    unsigned long long newSize = size + 1;
    unsigned long long oldCap = (unsigned long long)((v->end - v->first) / ELEM);
    unsigned long long newCap = calcGrowth(oldCap, newSize);
    unsigned long long allocBytes = newCap * ELEM;
    if (newCap > MAXN) allocBytes = (unsigned long long)-1;

    char* nv = MemoryManager_AllocAligned_0ec50(allocBytes);
    long long off = whereIdx * ELEM;
    char* slot = nv + off;
    char* afterSlot = slot + ELEM;

    Backout built(afterSlot, afterSlot, v);
    sub_14011e180(slot, val);
    built.first = slot;

    if (where == v->last) {
        Backout old(nv, nv, v);
        for (char* src = v->first; src != v->last; src += ELEM) {
            sub_14011e180(old.last, src);
            old.last += ELEM;
        }
        old.release();
    } else {
        UninitializedCopyRange_1ece0(v, v->first, where, nv);
        built.first = nv;
        UninitializedCopyRange_1ece0(v, where, v->last, afterSlot);
    }
    built.release();

    char* p = v->first;
    if (p != 0) {
        destroyRange(p, v->last);
        p = v->first;
        unsigned long long bytes = (unsigned long long)((v->end - p) / ELEM) * ELEM;
        char* raw = p;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            raw = ((char**)p)[-1];
            if ((unsigned long long)((p - raw) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(raw, bytes);
    }
    v->first = nv;
    v->last = nv + newSize * ELEM;
    v->end = nv + newCap * ELEM;
    return v->first + off;
}
