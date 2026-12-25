// name: std::vector<std::string>::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC grow-and-insert pattern with 1.5x growth, copy-constructed slot, and old-block free; callers ar)
// sub_14010e7e0 -- std::vector<std::string>::_Emplace_reallocate(where, const string& val):
// grow-and-insert for a 32-byte-element vector { first, last, end }. New capacity =
// max(size + 1, cap + cap / 2) (length-error when already at max_size, 2^59 - 1), the new
// element is copy-constructed at its final slot, the old elements are moved around it
// (inline string move + reset-to-empty-SSO when appending, otherwise through the
// range-move helper), the old block is destroyed and freed (with the over-aligned
// big-block header check for allocations >= 4 KiB) and the vector is repointed.
// Returns the address of the inserted element.

namespace {
// Struct_14010e7e0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010e7e0_slot {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14010e7e0_slot) == 0x28, "Struct_14010e7e0_slot layout");
}

struct Vec {
    char* first;
    char* last;
    char* end;
};

struct Str32 {                // std::string image
    char               buf[16];
    unsigned long long size;
    unsigned long long cap;
};

extern "C" char* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: allocate
extern "C" void  std_string_ctor_0cbc0(void* dst, const void* src);  // 14010cbc0: copy-construct string
extern "C" void  DestroyStringRange(void* first, void* last, Vec* v);  // 14010ea70: destroy range
extern "C" char* std_Uninitialized_move_0f060(Vec* v, void* first, void* last, void* dest);  // 14010f060: move range
extern "C" void  operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized free
extern "C" __declspec(noreturn) void std_vector_Xlength_0ef10();                        // length_error
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

// std::vector growth policy: 1.5x geometric, at least newSize, clamped at max_size.
static inline unsigned long long calcGrowth(unsigned long long oldCap, unsigned long long newSize)
{
    if (oldCap > 0x7ffffffffffffffULL - oldCap / 2) return newSize;
    unsigned long long geo = oldCap + oldCap / 2;
    if (geo < newSize) return newSize;
    return geo;
}

extern "C" char* sub_14010e7e0(Vec* v, char* where, const void* val)
{
    try {
        char* first = v->first;
        long long off = where - first;
        long long size = (v->last - first) >> 5;
        if (size == 0x7ffffffffffffffLL)
            std_vector_Xlength_0ef10();
        unsigned long long newSize = size + 1;
        unsigned long long oldCap = (unsigned long long)((v->end - first) >> 5);
        unsigned long long newCap = calcGrowth(oldCap, newSize);
        unsigned long long newBytes = newCap << 5;
        unsigned long long allocBytes = newBytes;
        if (newCap > 0x7ffffffffffffffULL) allocBytes = (unsigned long long)-1;

        char* nv = MemoryManager_AllocAligned_0ec50(allocBytes);
        Struct_14010e7e0_slot* slot = (Struct_14010e7e0_slot*)(nv + (off & ~0x1fLL));
        char* afterSlot = (char*)&slot->unk20;
        std_string_ctor_0cbc0(slot, val);

        if (where == v->last) {
            // append: move the old elements one by one (string move, source reset to empty)
            char* dst = nv;
            char* last = v->last;
            for (char* src = v->first; src != last; src += 0x20) {
                Str32* d = (Str32*)dst;
                Str32* s = (Str32*)src;
                d->size = 0;
                d->cap = 0;
                *(Str32*)d = *(Str32*)s;
                s->size = 0;
                s->cap = 0xf;
                s->buf[0] = 0;
                dst += 0x20;
            }
            DestroyStringRange(dst, dst, v);
        } else {
            std_Uninitialized_move_0f060(v, v->first, where, nv);
            std_Uninitialized_move_0f060(v, where, v->last, afterSlot);
        }

        if (v->first != 0) {
            DestroyStringRange(v->first, v->last, v);
            void* p = v->first;
            unsigned long long bytes = (unsigned long long)(v->end - (char*)p) & ~0x1fULL;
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
        v->last = nv + newSize * 0x20;
        v->end = nv + newBytes;
        return v->first + (off & ~0x1fLL);
    } catch (...) {
        throw;
    }
}
