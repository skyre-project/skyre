// name: std::vector<BSString>::_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC-style grow-and-insert on 16-byte BSString vector, 1.5x growth, backout guards, returns inserted)
// sub_140117910 -- std::vector<BSString>::_Emplace_reallocate(where, const BSString& val):
// grow-and-insert for a 16-byte-element vector { first, last, end } (BSString = { char*
// data; u16 length; u16 capacity; }). New capacity = max(size + 1, cap + cap / 2) with a
// length-error at max_size (2^60 - 1). The new element is built at its final slot (zero
// BSString, then BSString::Set(c_str, 0)); the old elements are rebuilt the same way
// around it (appending: element-by-element copy through BSString::Set under a backout
// guard; otherwise via the range-move helper); the old block is destroyed and freed (with
// the over-aligned big-block header check) and the vector repointed. Returns the address
// of the inserted element.

namespace {
// Struct_140117910_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140117910_slot {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140117910_slot) == 0x18, "Struct_140117910_slot layout");
}

struct Vec {
    char* first;
    char* last;
    char* end;
};

struct BSStr {
    char*    data;
    unsigned lencap;       // length (u16) | capacity (u16) << 16
    unsigned pad;
};

extern "C" char* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: allocate
extern "C" bool  BSString_Set_0d710(void*, const char*, unsigned);  // 14010d710: BSString::Set
extern "C" void  ReleaseRecordBlockRange(void* first, void* last);  // 140117ce0: destroy range
extern "C" void  std_Uninitialized_copy(Vec* v, void* first, void* last, void* dest);  // 140117f20: move/copy range
extern "C" void  operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized free
extern "C" __declspec(noreturn) void std_vector_Xlength_17d90();                          // length_error
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

// Destroys [first, last) when it goes out of scope (exception cleanup of a half-built block).
namespace {
struct Backout {
    char* first;
    char* last;
    Vec*  v;
    Backout(char* f, char* l, Vec* vec) : first(f), last(l), v(vec) {}
    ~Backout() { ReleaseRecordBlockRange(first, last); }
    void release() { first = last; }
};
}  // namespace

static inline const char* cstr(const BSStr* s) { return s->data ? s->data : ""; }

static inline void constructCopy(char* dst, const BSStr* src)
{
    BSStr* d = (BSStr*)dst;
    d->data = 0;
    d->lencap = 0;
    BSString_Set_0d710(d, cstr(src), 0);
}

// std::vector growth policy: 1.5x geometric, at least newSize, clamped at max_size.
static inline unsigned long long calcGrowth(unsigned long long oldCap, unsigned long long newSize)
{
    if (oldCap > 0xfffffffffffffffULL - oldCap / 2) return newSize;
    unsigned long long geo = oldCap + oldCap / 2;
    if (geo < newSize) return newSize;
    return geo;
}

extern "C" char* sub_140117910(Vec* v, char* where, const BSStr* val)
{
    long long size = (v->last - v->first) >> 4;
    if (size == 0xfffffffffffffffLL)
        std_vector_Xlength_17d90();
    unsigned long long newSize = size + 1;
    unsigned long long oldCap = (unsigned long long)((v->end - v->first) >> 4);
    unsigned long long newCap = calcGrowth(oldCap, newSize);
    unsigned long long allocBytes = newCap << 4;
    if (newCap > 0xfffffffffffffffULL) allocBytes = (unsigned long long)-1;

    char* nv = MemoryManager_AllocAligned_0ec50(allocBytes);
    long long off = (where - v->first) & ~0xfLL;
    Struct_140117910_slot* slot = (Struct_140117910_slot*)(nv + off);
    char* afterSlot = (char*)&slot->unk10;

    Backout built(afterSlot, afterSlot, v);
    constructCopy((char*)slot, val);
    built.first = (char*)slot;

    if (where == v->last) {
        Backout old(nv, nv, v);
        for (char* src = v->first; src != v->last; src += 0x10) {
            constructCopy(old.last, (BSStr*)src);
            old.last += 0x10;
        }
        old.release();
    } else {
        std_Uninitialized_copy(v, v->first, where, nv);
        built.first = nv;
        std_Uninitialized_copy(v, where, v->last, afterSlot);
    }
    built.release();

    if (v->first != 0) {
        ReleaseRecordBlockRange(v->first, v->last);
        void* p = v->first;
        unsigned long long bytes = (unsigned long long)(v->end - (char*)p) & ~0xfULL;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            void* raw = ((void**)p)[-1];
            if ((unsigned long long)(((char*)p - (char*)raw) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized(p, bytes);
    }
    v->first = nv;
    v->last = nv + newSize * 0x10;
    v->end = nv + newCap * 0x10;
    return v->first + off;
}
