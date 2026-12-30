// name: bnet::Messages::Message::Message_Move  // src: GUESS (confidence: medium) (move-construct a bnet state aggregate (several FixedVector members with inline storage, then member sub-objects) from a2 into a1)
// sub_14137c780: move-construct a bnet state aggregate (several FixedVector members with inline storage, then member sub-objects) from a2 into a1.
extern "C" void bnet_FixedVector_Destroy_Inline_7e1f0(void* v);  // 14137e1f0
extern "C" void std_Destroy_range_7bde0(void* b, void* e);  // 14137bde0
extern "C" void sub_14137bbd0(void* dst, void* src);
extern "C" void std_vector_dtor_7e850(void* v);  // 14137e850
extern "C" void bnet_FixedVector_0x968_clear(void* v);  // 14137e9c0
extern "C" void bnet_Messages_MessagePart_MessagePart_MoveMembers(void* dst, void* src);  // 14137ce20
extern "C" void std_vector_dtor_7e8a0(void* v);  // 14137e8a0
extern "C" void bnet_FixedVector_0x970_clear(void* v);  // 14137ea60
extern "C" void std_vector_dtor_7e920(void* v);  // 14137e920
extern "C" void FixedString_FixedString_Move_7c520(void* a, void* b);  // 14137c520
extern "C" void FixedString_FixedString_Move_7c470(void* a, void* b);  // 14137c470
extern "C" void FixedString_FixedString_Move_7c260(void* a, void* b);  // 14137c260
extern "C" void FixedString_FixedString_Move_7c310(void* a, void* b);  // 14137c310
extern "C" void FixedString_FixedString_Move_7c3c0(void* a, void* b);  // 14137c3c0

#include <intrin.h>

namespace {
// Struct_14137c780_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14137c780_p_2 {
    unsigned char _pad_0[0x968];
    unsigned char unk968[0x4];          // 968  src: SHAPE (embedded object: address only)
    unsigned char unk96C[0x4];          // 96C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14137c780_p_2) == 0x970, "Struct_14137c780_p_2 layout");
}

namespace {
// Struct_14137c780_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14137c780_a1_2 {
    unsigned char _pad_0[0xA0];
    unsigned char inlineItems[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137c780_a1_2) == 0xA8, "Struct_14137c780_a1_2 layout");
}

namespace {
// Struct_14137c780_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14137c780_p {
    unsigned char _pad_0[0x968];
    int unk968;                         // 968
    int unk96C;                         // 96C
};
static_assert(sizeof(Struct_14137c780_p) == 0x970, "Struct_14137c780_p layout");
}

namespace {
// Struct_14137c780_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c780_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineParts[0x60];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char items[0x28];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
    unsigned char messageParts[0x20];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineMessageParts[0x968];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondParts[0x20];         // A38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineSecondParts[0x970];        // A58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstString[0xA0];        // 13C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondString[0x60];        // 1468  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdString[0x60];        // 14C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1528[0x218];       // 1528  src: SHAPE (embedded object: address only)
    unsigned char unk1740[0x48];        // 1740  src: SHAPE (embedded object: address only)
    unsigned char unk1788[0x50];        // 1788  src: SHAPE (embedded object: address only)
    unsigned char unk17D8[0x50];        // 17D8  src: SHAPE (embedded object: address only)
    unsigned char unk1828[0x50];        // 1828  src: SHAPE (embedded object: address only)
    unsigned char unk1878[0x8];         // 1878  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14137c780_a1) == 0x1880, "Struct_14137c780_a1 layout");
}

namespace {
// Struct_14137c780_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c780_a2 {
    unsigned char _pad_0[0x80];
    unsigned char items[0x28];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
    unsigned char messageParts[0x988];         // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondParts[0x990];        // A38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstString[0xA0];        // 13C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondString[0x60];        // 1468  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdString[0x60];        // 14C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1528[0x218];       // 1528  src: SHAPE (embedded object: address only)
    unsigned char unk1740[0x48];        // 1740  src: SHAPE (embedded object: address only)
    unsigned char unk1788[0x50];        // 1788  src: SHAPE (embedded object: address only)
    unsigned char unk17D8[0x50];        // 17D8  src: SHAPE (embedded object: address only)
    unsigned char unk1828[0x50];        // 1828  src: SHAPE (embedded object: address only)
    unsigned char unk1878[0x8];         // 1878  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14137c780_a2) == 0x1880, "Struct_14137c780_a2 layout");
}
namespace {
typedef unsigned long long u64;
__forceinline u64& Q(void* base, unsigned off) { return *(u64*)((char*)base + off); }
__forceinline void ClearA(u64* v) {
    if (v[0] == v[1]) {
        bnet_FixedVector_Destroy_Inline_7e1f0(v);
    } else {
        std_Destroy_range_7bde0((void*)v[0], (void*)v[1]);
        v[1] = v[0];
    }
}
__forceinline void Take3(u64* d, u64* s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    s[0] = 0;
    s[1] = 0;
    s[2] = 0;
}
}

extern "C" char* sub_14137c780(Struct_14137c780_a1* dest /* src: GUESS (high) */, Struct_14137c780_a2* source /* src: GUESS (high) */) {
    u64 i;
    try {
        Q(dest, 0) = 0;
        Q(dest, 8) = 0;
        Q(dest, 0x10) = 0;
        Q(dest, 0x18) = 0;
        _ReadWriteBarrier();
        if (Q(dest, 0) == Q(dest, 8))
            bnet_FixedVector_Destroy_Inline_7e1f0(dest);
        else {
            std_Destroy_range_7bde0((void*)Q(dest, 0), (void*)Q(dest, 8));
            Q(dest, 8) = Q(dest, 0);
        }
        Q(dest, 0x18) = 0;
        if (Q(source, 0) == Q(source, 8)) {
            u64 n = Q(source, 0x18);
            char* p = (char*)&dest->inlineParts;
            for (i = 0; i < Q(source, 0x18); ++i, p += 0x60)
                sub_14137bbd0(p, (char*)source - (char*)dest + p);
            Q(dest, 0x18) = Q(source, 0x18);
            ClearA((u64*)source);
        } else {
            if ((char*)dest != (char*)source) {
                std_vector_dtor_7e850(dest);
                Take3((u64*)dest, (u64*)source);
            }
            Q(dest, 0x18) = Q(source, 0x18);
        }
        Q(source, 0x18) = 0;

        Q(dest, 0x80) = 0;
        Q(dest, 0x88) = 0;
        Q(dest, 0x90) = 0;
        Q(dest, 0x98) = 0;
        _ReadWriteBarrier();
        if (Q(dest, 0x80) != Q(dest, 0x88)) Q(dest, 0x88) = Q(dest, 0x80);
        Q(dest, 0x98) = 0;
        if (Q(source, 0x80) == Q(source, 0x88)) {
            for (i = 0; i < Q(source, 0x98); ++i)
                *(int*)((char*)((Struct_14137c780_a1_2*)dest)->inlineItems + i * 4) = *(int*)((char*)((Struct_14137c780_a1_2*)source)->inlineItems + i * 4);
            Q(dest, 0x98) = Q(source, 0x98);
            if (Q(source, 0x80) != Q(source, 0x88)) Q(source, 0x88) = Q(source, 0x80);
        } else {
            if ((char*)&dest->items != (char*)&source->items) {
                Q(dest, 0x80) = Q(source, 0x80);
                Q(dest, 0x88) = Q(source, 0x88);
                Q(dest, 0x90) = Q(source, 0x90);
                Q(source, 0x80) = 0;
                Q(source, 0x88) = 0;
                Q(source, 0x90) = 0;
            }
            Q(dest, 0x98) = Q(source, 0x98);
        }
        Q(source, 0x98) = 0;
        dest->unkA8 = source->unkA8;

        Q(dest, 0xB0) = 0;
        Q(dest, 0xB8) = 0;
        Q(dest, 0xC0) = 0;
        Q(dest, 0xC8) = 0;
        bnet_FixedVector_0x968_clear(&dest->messageParts);
        if (Q(source, 0xB0) == Q(source, 0xB8)) {
            char* p = (char*)&dest->inlineMessageParts;
            for (i = 0; i < Q(source, 0xC8); ++i, p += 0x968)
                bnet_Messages_MessagePart_MessagePart_MoveMembers(p, (char*)source - (char*)dest + p);
            Q(dest, 0xC8) = Q(source, 0xC8);
            bnet_FixedVector_0x968_clear(&source->messageParts);
        } else {
            if ((char*)&dest->messageParts != (char*)&source->messageParts) {
                std_vector_dtor_7e8a0(&dest->messageParts);
                Take3((u64*)&dest->messageParts, (u64*)&source->messageParts);
            }
            Q(dest, 0xC8) = Q(source, 0xC8);
            Q(source, 0xC8) = 0;
        }

        Q(dest, 0xA38) = 0;
        Q(dest, 0xA40) = 0;
        Q(dest, 0xA48) = 0;
        Q(dest, 0xA50) = 0;
        bnet_FixedVector_0x970_clear(&dest->secondParts);
        if (Q(source, 0xA38) == Q(source, 0xA40)) {
            Struct_14137c780_p* p = (Struct_14137c780_p*)&dest->inlineSecondParts;
            for (i = 0; i < Q(source, 0xA50); ++i, ++p) {
                bnet_Messages_MessagePart_MessagePart_MoveMembers(p, (char*)source - (char*)dest + (char*)p);
                p->unk968 = *(int*)((char*)source - (char*)dest + (char*)((Struct_14137c780_p_2*)p)->unk968);
                p->unk96C = *(int*)((char*)source - (char*)dest + (char*)((Struct_14137c780_p_2*)p)->unk96C);
            }
            Q(dest, 0xA50) = Q(source, 0xA50);
            bnet_FixedVector_0x970_clear(&source->secondParts);
        } else {
            if ((char*)&dest->secondParts != (char*)&source->secondParts) {
                std_vector_dtor_7e920(&dest->secondParts);
                Take3((u64*)&dest->secondParts, (u64*)&source->secondParts);
            }
            Q(dest, 0xA50) = Q(source, 0xA50);
            Q(source, 0xA50) = 0;
        }
        FixedString_FixedString_Move_7c520(&dest->firstString, &source->firstString);
        FixedString_FixedString_Move_7c470(&dest->secondString, &source->secondString);
        FixedString_FixedString_Move_7c470(&dest->thirdString, &source->thirdString);
        FixedString_FixedString_Move_7c260(&dest->unk1528, &source->unk1528);
        FixedString_FixedString_Move_7c310(&dest->unk1740, &source->unk1740);
        Q(dest, 0x1780) = Q(source, 0x1780);
        FixedString_FixedString_Move_7c3c0(&dest->unk1788, &source->unk1788);
        Q(dest, 0x17D0) = Q(source, 0x17D0);
        FixedString_FixedString_Move_7c3c0(&dest->unk17D8, &source->unk17D8);
        Q(dest, 0x1820) = Q(source, 0x1820);
        FixedString_FixedString_Move_7c3c0(&dest->unk1828, &source->unk1828);
        Q(dest, 0x1870) = Q(source, 0x1870);
        FixedString_FixedString_Move_7c3c0(&dest->unk1878, &source->unk1878);
        return (char*)dest;
    } catch (...) { throw; }
}
