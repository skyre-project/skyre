// name: std_vector_function_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC-style _Emplace_reallocate growth; 0x40-byte std::function elements, clone and destroy via vtabl)
// sub_140131960 -- std::vector<std::function<...>>::_Emplace_reallocate(where, const F& val)
// for a vector of 0x40-byte elements { first, last, end }; each element is a small-buffer
// callable (0x38 bytes inline storage + Callable* impl at +0x38). New capacity = max(size+1,
// cap + cap / 2) (length-error at max_size = 0x3ffffffffffffff). The new element is cloned
// from `val` into its final slot through the impl's vtable slot 0 (clone-into-buffer); old
// elements are cloned around it (appending: one by one under a backout guard, otherwise
// through the range-move helper), then every old element is destroyed (vtable slot 4,
// deallocating when not stored inline), the block freed (big-block header check for
// allocations >= 4 KiB) and the vector repointed. Returns the address of the inserted
// element.

struct Vec {
    char* first;
    char* last;
    char* end;
};

static const long long ELEM = 0x40;
static const unsigned long long MAXN = 0x3ffffffffffffffULL;

extern "C" char* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: allocate
extern "C" void  sub_140131df0(Vec* v, void* first, void* last, void* dest);  // move range
extern "C" void  operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized free
extern "C" __declspec(noreturn) void std_vector_Xlength_error();                         // length_error
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

struct Callable {
    void** vtbl;
};

typedef Callable* (*CloneFn)(Callable*, void*);
typedef void (*DestroyFn)(Callable*, bool);

// element copy-construct: impl = src.impl ? src.impl->clone(into dst) : 0
static inline void cloneElem(void* dst, const void* src)
{
    Callable*& di = *(Callable**)((char*)dst + 0x38);
    Callable* si = *(Callable* const*)((const char*)src + 0x38);
    di = 0;
    if (si != 0)
        di = ((CloneFn)si->vtbl[0])(si, dst);
}

// element destroy: impl->destroy(impl != inline storage); impl = 0
static inline void destroyElem(void* elem)
{
    Callable*& impl = *(Callable**)((char*)elem + 0x38);
    if (impl != 0) {
        ((DestroyFn)impl->vtbl[4])(impl, impl != (Callable*)elem);
        impl = 0;
    }
}

static inline void destroyRange(char* first, char* last)
{
    for (; first != last; first += ELEM)
        destroyElem(first);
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

extern "C" char* sub_140131960(Vec* v, char* where, const void* val)
{
    long long whereIdx = (where - v->first) / ELEM;
    long long size = (v->last - v->first) / ELEM;
    if ((unsigned long long)size == MAXN)
        std_vector_Xlength_error();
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
    cloneElem(slot, val);
    built.first = slot;

    if (where == v->last) {
        Backout old(nv, nv, v);
        for (char* src = v->first; src != v->last; src += ELEM) {
            cloneElem(old.last, src);
            old.last += ELEM;
        }
        old.release();
    } else {
        sub_140131df0(v, v->first, where, nv);
        built.first = nv;
        sub_140131df0(v, where, v->last, afterSlot);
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
