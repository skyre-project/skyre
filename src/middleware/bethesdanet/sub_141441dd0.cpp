// name: bnet::Catalog::ItemDetails::~ItemDetails  // src: GUESS (confidence: medium) (destructor body of a large bnet client/session object. Clears two flag bytes)
// sub_141441dd0: destructor body of a large bnet client/session object. Clears two flag bytes, then tears down its member
// containers in reverse order: small-vectors with inline storage (0x1f8-byte elements @+0xf60 / 0x298-byte @+0xc90 /
// 0x60-byte @+0xb28 / 0x380-byte @+0x00), each either destroying heap-range elements via its helper or, when the vector is
// in inline mode (begin == end), releasing the per-element buffers, then freeing the storage through the global
// deallocator DAT_143356370 (guarded by DAT_143356368); plus assorted member sub-object dtors.
#include "global_names.h"  // global names

namespace {
// Struct_141441dd0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141441dd0_v {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141441dd0_v) == 0x38, "Struct_141441dd0_v layout");
}

namespace {
// Struct_141441dd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141441dd0_a1 {
    char* pricesBegin;                        // 00  src: GUESS (medium)
    char* pricesEnd;                        // 08  src: GUESS (medium)
    unsigned long long pricesCapacity;           // 10  src: GUESS (low)
    unsigned long long priceCount;           // 18  src: GUESS (medium)
    unsigned char inlinePrices[0x710];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk730[0x70];         // 730  src: SHAPE (embedded object: address only)
    unsigned char unk7A0[0x60];         // 7A0  src: SHAPE (embedded object: address only)
    unsigned char unk800[0x60];         // 800  src: SHAPE (embedded object: address only)
    unsigned char unk860[0x68];         // 860  src: SHAPE (embedded object: address only)
    unsigned char unk8C8[0x68];         // 8C8  src: SHAPE (embedded object: address only)
    unsigned char unk930[0x1B0];        // 930  src: SHAPE (embedded object: address only)
    unsigned char unkAE0[0x48];         // AE0  src: SHAPE (embedded object: address only)
    unsigned char unkB28[0x80];         // B28  src: SHAPE (embedded object: address only)
    unsigned char unkBA8[0xE8];         // BA8  src: SHAPE (embedded object: address only)
    unsigned char priceInfos[0x2B8];        // C90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkF48[0x18];         // F48  src: SHAPE (embedded object: address only)
    char* itemsBegin;                       // F60  src: GUESS (low)
    char* itemsEnd;                       // F68  src: GUESS (low)
    unsigned long long itemsCapacity;          // F70  src: GUESS (low)
    unsigned long long itemCount;          // F78  src: GUESS (low)
    unsigned char _pad_F80[0x48];
    unsigned char unkFC8[0x5B8];        // FC8  src: SHAPE (embedded object: address only)
    unsigned char unk1580[0xC];         // 1580  src: SHAPE (embedded object: address only)
    unsigned char unk158C[0x4];         // 158C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141441dd0_a1) == 0x1590, "Struct_141441dd0_a1 layout");
}
extern "C" void std_vector_dtor_6e430(void* p);  // 14126e430
extern "C" void std_vector_dtor_6e660(void* p);  // 14126e660
extern "C" void sub_1414422c0(void* p, int flag);
extern "C" void std_vector_dtor_6dbf0(void* p);  // 14126dbf0
extern "C" void std_vector_dtor_41ae0(void* p);  // 141441ae0
extern "C" void std_vector_dtor_6dc90(void* p);  // 14126dc90
extern "C" void std_vector_dtor_d8900(void* p);  // 1413d8900
extern "C" void std_Destroy_range_0x60_42c00(void* p, char* first, char* last);  // 141442c00
extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(void* p, char* first, char* last);  // 141442c80
extern "C" void bnet_Catalog_Price_dtor_6ef60(void* p);  // 14126ef60
extern "C" void std_vector_dtor_73040(void* p);  // 141473040
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
static __forceinline void Free(void* p) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(p);
}
// Releases a {begin,end,cap} triple's buffer and zeroes it.
static __forceinline void FreeTriple(unsigned long long* t) {
    Free((void*)t[0]);
    t[0] = 0;
    t[1] = 0;
    t[2] = 0;
}
}

extern "C" void sub_141441dd0(Struct_141441dd0_a1* self /* src: GUESS (high) */) {
    if (*(char*)&self->unk158C) *(char*)&self->unk158C = 0;
    if (*(char*)&self->unk1580) *(char*)&self->unk1580 = 0;

    // vector of 0x1f8-byte elements at +0xf60 (count at +0xf78, inline elements from +0xf80)
    {
        char* b = self->itemsBegin;
        char* e = self->itemsEnd;
        if (b == e) {
            unsigned long long i = 0;
            if (self->itemCount) {
                unsigned long long* p = (unsigned long long*)&self->unkFC8;
                do {
                    if (p[0]) FreeTriple(p);
                    if (p[-9]) FreeTriple(p - 9);
                    ++i;
                    p += 0x3f;
                } while (i < self->itemCount);
            }
        } else {
            do {
                if (b) sub_1414422c0(b, 0);
                b += 0x1f8;
            } while (b != e);
            self->itemsEnd = self->itemsBegin;
        }
        self->itemCount = 0;
        char* d = self->itemsBegin;
        if (d) {
            char* de = self->itemsEnd;
            if (d != de) {
                do {
                    if (d) sub_1414422c0(d, 0);
                    d += 0x1f8;
                } while (d != de);
                d = self->itemsBegin;
            }
            Free(d);
            self->itemsBegin = 0;
            self->itemsEnd = 0;
            self->itemsCapacity = 0;
        }
    }
    std_vector_dtor_6e660(&self->unkF48);

    // vector of 0x298-byte elements at +0xc90 (count at +0xca8, inline elements from +0xcc0-ish)
    {
        unsigned long long* v = (unsigned long long*)&self->priceInfos;
        if (v[0] == v[1]) {
            unsigned long long i = 0;
            if (v[3]) {
                char* p = (char*)((Struct_141441dd0_v*)v)->unk30;
                do {
                    if (*(p + 0x280)) *(p + 0x280) = 0;
                    std_vector_dtor_73040(p + 0x28);
                    unsigned long long* t = (unsigned long long*)(p - 8);
                    if (t[0]) FreeTriple(t);
                    ++i;
                    p += 0x298;
                } while (i < v[3]);
            }
        } else {
            bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(v, (char*)v[0], (char*)v[1]);
            v[1] = v[0];
        }
        v[3] = 0;
        if (v[0]) {
            bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(v, (char*)v[0], (char*)v[1]);
            Free((void*)v[0]);
            v[0] = 0;
            v[1] = 0;
            v[2] = 0;
        }
    }
    {
        unsigned long long* t = (unsigned long long*)&self->unkBA8;
        if (t[0]) FreeTriple(t);
    }

    // vector of 0x60-byte elements at +0xb28 (count at +0xb40, inline elements from +0xb50-ish)
    {
        unsigned long long* v = (unsigned long long*)&self->unkB28;
        if (v[0] == v[1]) {
            unsigned long long i = 0;
            if (v[3]) {
                unsigned long long* p = (unsigned long long*)((Struct_141441dd0_v*)v)->unk28;
                do {
                    if (p[0]) FreeTriple(p);
                    ++i;
                    p += 0xc;
                } while (i < v[3]);
            }
        } else {
            std_Destroy_range_0x60_42c00(v, (char*)v[0], (char*)v[1]);
            v[1] = v[0];
        }
        v[3] = 0;
        if (v[0]) {
            std_Destroy_range_0x60_42c00(v, (char*)v[0], (char*)v[1]);
            Free((void*)v[0]);
            v[0] = 0;
            v[1] = 0;
            v[2] = 0;
        }
    }

    std_vector_dtor_6dbf0(&self->unkAE0);
    std_vector_dtor_41ae0(&self->unk930);
    std_vector_dtor_6e430(&self->unk8C8);
    std_vector_dtor_6dc90(&self->unk860);
    std_vector_dtor_6dc90(&self->unk800);
    std_vector_dtor_6dc90(&self->unk7A0);
    std_vector_dtor_d8900(&self->unk730);

    // vector of 0x380-byte elements at +0 (count at +0x18, inline elements from +0x20)
    {
        char* b = self->pricesBegin;
        char* e = self->pricesEnd;
        if (b == e) {
            unsigned long long i = 0;
            if (self->priceCount) {
                char* p = (char*)&self->inlinePrices;
                do {
                    bnet_Catalog_Price_dtor_6ef60(p);
                    ++i;
                    p += 0x380;
                } while (i < self->priceCount);
            }
        } else {
            do {
                if (b) bnet_Catalog_Price_dtor_6ef60(b);
                b += 0x380;
            } while (b != e);
            self->pricesEnd = self->pricesBegin;
        }
        self->priceCount = 0;
        char* d = self->pricesBegin;
        if (d) {
            char* de = self->pricesEnd;
            if (d != de) {
                do {
                    if (d) bnet_Catalog_Price_dtor_6ef60(d);
                    d += 0x380;
                } while (d != de);
                d = self->pricesBegin;
            }
            Free(d);
            self->pricesBegin = 0;
            self->pricesEnd = 0;
            self->pricesCapacity = 0;
        }
    }
}
