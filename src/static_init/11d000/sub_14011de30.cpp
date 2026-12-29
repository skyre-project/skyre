// name: vector_Emplace_reallocate  // src: GUESS (confidence: medium) (grows capacity as maxsize+1, 1.5*cap, copy-constructs new element at its slot, moves old range aroun)
// sub_14011de30 -- std::vector<T>::_Emplace_reallocate(where, const T& val) for a vector of
// 0x170-byte elements { first, last, end }. New capacity = max(size + 1, cap + cap / 2)
// (length-error at max_size = 0xb21642c8590b21). The new element is copy-constructed at its
// final slot; the old elements are moved around it (whole-range move when appending,
// two range moves otherwise), then the old block is swapped out through the
// change-array helper (destroys + frees the old block and repoints first/last/end).
// Returns the address of the inserted element.

struct Vec {
    char* first;
    char* last;
    char* end;
};

static const long long ELEM = 0x170;
static const unsigned long long MAXN = 0xb21642c8590b21ULL;

extern "C" char* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: allocate
extern "C" void  MarketplaceContent_ctor(void* dst, const void* src);  // 14011e4b0: element copy-ctor
extern "C" void  UninitializedCopyConstruct170(void* first, void* last, void* dest, Vec* v);  // 14011fbb0: move range (append)
extern "C" void  UninitializedCopyElements(Vec* v, void* first, void* last, void* dest);  // 14011ef20: move range
extern "C" void  std_vector_Change_array_1edd0(Vec* v, void* newFirst, unsigned long long newSize, unsigned long long newCap);  // 14011edd0
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_1edb0();                              // length_error

static inline unsigned long long calcGrowth(unsigned long long oldCap, unsigned long long newSize)
{
    if (oldCap > MAXN - oldCap / 2) return newSize;
    unsigned long long geo = oldCap + oldCap / 2;
    if (geo < newSize) return newSize;
    return geo;
}

extern "C" char* sub_14011de30(Vec* v, char* where, const void* val)
{
    try {
        long long whereIdx = (where - v->first) / ELEM;
        long long size = (v->last - v->first) / ELEM;
        if ((unsigned long long)size == MAXN)
            ThrowVectorTooLongError_1edb0();
        unsigned long long newSize = size + 1;
        unsigned long long oldCap = (unsigned long long)((v->end - v->first) / ELEM);
        unsigned long long newCap = calcGrowth(oldCap, newSize);
        unsigned long long allocBytes = newCap * ELEM;
        if (newCap > MAXN) allocBytes = (unsigned long long)-1;

        char* nv = MemoryManager_AllocAligned_0ec50(allocBytes);
        long long off = whereIdx * ELEM;
        char* slot = nv + off;
        char* afterSlot = slot + ELEM;
        MarketplaceContent_ctor(slot, val);

        if (where == v->last) {
            UninitializedCopyConstruct170(v->first, v->last, nv, v);
        } else {
            UninitializedCopyElements(v, v->first, where, nv);
            UninitializedCopyElements(v, where, v->last, afterSlot);
        }
        std_vector_Change_array_1edd0(v, nv, newSize, newCap);
        return v->first + off;
    } catch (...) {
        throw;
    }
}
