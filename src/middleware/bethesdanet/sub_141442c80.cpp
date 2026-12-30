// name: bnet::FixedVector<bnet::Catalog::PriceInfo>::Destroy_Inline_141442c80  // src: GUESS (confidence: medium) (Iterates a 0x298-stride record array: clears flag, calls std::vector::~vector, frees via hook, zeroes slots)
// Iterates a 0x298-stride record array: clears flag, calls sub_141473040, frees via hook, zeroes slots.
#include "global_names.h"  // global names

namespace {
// Struct_141442c80_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141442c80_p_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141442c80_p_2) == 0x30, "Struct_141442c80_p_2 layout");
}

namespace {
// Struct_141442c80_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141442c80_first {
    unsigned char _pad_0[0x10];
    unsigned char entriesEnd[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141442c80_first) == 0x18, "Struct_141442c80_first layout");
}

namespace {
// Struct_141442c80_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141442c80_p {
    unsigned char _pad_0[0x8];
    void* capacityEnd;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x288];
};
static_assert(sizeof(Struct_141442c80_p) == 0x298, "Struct_141442c80_p layout");
}
extern "C" void std_vector_dtor_73040(void*);  // 141473040
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141442c80(void* a1, Struct_141442c80_first* first, char* last) {
    if ((char*)first != last) {
        Struct_141442c80_p* p = (Struct_141442c80_p*)&first->entriesEnd;
        do {
            if ((char*)p != (char*)0x10) {
                if (((char*)p)[0x280])
                    ((char*)p)[0x280] = 0;
                std_vector_dtor_73040(((Struct_141442c80_p_2*)p)->unk28);
                void* payload = *(void**)((char*)p - 8);
                if (payload) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(payload);
                    }
                    *(void**)((char*)p - 8) = 0;
                    *(void**)p = 0;
                    p->capacityEnd = 0;
                }
            }
            ++p;
        } while ((char*)p - 0x10 != last);
    }
}
