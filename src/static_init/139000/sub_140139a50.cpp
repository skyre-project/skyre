// name: std_vector_erase_0x58  // src: GUESS (confidence: low) (vector erasewhere: shifts later 0x58-byte elements down, frees tail block, moves last back)
// sub_140139a50 -- vector<T>::erase(where) for a vector of 0x58-byte elements { first, last,
// end }: move-assigns every following element one slot down (ten leading int/float fields
// copied member by member; the embedded 8-byte-element vector at +0x28 is move-assigned: free the
// destination's block, steal source first/last/end and null the source; then the flag byte
// at +0x40, qword at +0x48 and dword at +0x50), then destroys the (now moved-from) last
// element -- freeing its embedded vector block -- and pulls `last` back by one element.
// *out = where; returns out.

namespace {
// Struct_140139a50_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140139a50_dst_2 {
    unsigned char _pad_0[0x28];
    unsigned char vector[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140139a50_dst_2) == 0x30, "Struct_140139a50_dst_2 layout");
}

namespace {
// Struct_140139a50_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140139a50_dst {
    unsigned char _pad_0[0x40];
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140139a50_dst) == 0x58, "Struct_140139a50_dst layout");
}

struct Vec {
    char* first;
    char* last;
    char* end;
};

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized free
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

static const long long ELEM = 0x58;

struct Elem {                 // leading fields of the 0x58-byte element
    int   a, b;
    float f8, fc, f10;
    int   i14;
    float f18, f1c, f20;
    int   i24;
};

// free a vector<8-byte> block: size & ~7, big-block header check for >= 4 KiB
static inline void freeBlock(char* first, char* end)
{
    unsigned long long bytes = (unsigned long long)(end - first) & ~7ULL;
    char* p = first;
    if (bytes >= 0x1000) {
        p = ((char**)first)[-1];
        bytes += 0x27;
        if ((unsigned long long)((first - p) - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" char** sub_140139a50(Vec* v, char** out, char* where)
{
    char* last = v->last;
    Struct_140139a50_dst* src = (Struct_140139a50_dst*)(where + ELEM);
    if ((char*)src != last) {
        Struct_140139a50_dst* dst = (Struct_140139a50_dst*)where;
        do {
            Elem* d = (Elem*)dst;
            const Elem* s = (const Elem*)src;
            d->a = s->a;
            d->b = s->b;
            d->f8 = s->f8;
            d->fc = s->fc;
            d->f10 = s->f10;
            d->i14 = s->i14;
            d->f18 = s->f18;
            d->f1c = s->f1c;
            d->f20 = s->f20;
            d->i24 = s->i24;

            Vec* dv = (Vec*)((Struct_140139a50_dst_2*)dst)->vector;
            Vec* sv = (Vec*)((Struct_140139a50_dst_2*)src)->vector;
            if (dv != sv) {
                if (dv->first != 0) {
                    freeBlock(dv->first, dv->end);
                    dv->first = 0;
                    dv->last = 0;
                    dv->end = 0;
                }
                dv->first = sv->first;
                dv->last = sv->last;
                dv->end = sv->end;
                sv->first = 0;
                sv->last = 0;
                sv->end = 0;
            }
            dst->unk40 = src->unk40;
            dst->unk48 = src->unk48;
            *(unsigned*)&dst->unk50 = *(unsigned*)&src->unk50;

            ++src;
            ++dst;
        } while ((char*)src != last);
        last = v->last;
    }

    Vec* tail = (Vec*)(last - ELEM + 0x28);
    if (tail->first != 0) {
        freeBlock(tail->first, tail->end);
        tail->first = 0;
        tail->last = 0;
        tail->end = 0;
        last = v->last;
    }
    v->last = last - ELEM;
    *out = where;
    return out;
}
