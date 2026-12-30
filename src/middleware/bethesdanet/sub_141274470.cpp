// name: bnet::FixedVector<0x60>::clear  // src: GUESS (confidence: high) (clear/destroy 0x60-byte slot array at +0x20 (count +0x18), or reset begin/end via std::_Destroy_range)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141274470: clear/destroy 0x60-byte slot array at +0x20 (count +0x18), or reset begin/end via sub_141264ee0
#include "global_names.h"  // global names

namespace {
// Struct_141274470_v5: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141274470_v5 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x48];
};
static_assert(sizeof(Struct_141274470_v5) == 0x60, "Struct_141274470_v5 layout");
}

namespace {
// Struct_141274470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141274470_self {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141274470_self) == 0x28, "Struct_141274470_self layout");
}
extern "C" void* std_Destroy_range_64ee0(void*, void*, void*);  // 141264ee0
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

namespace {
struct CountReset {
    char* s;
    CountReset(char* p) : s(p) {}
    ~CountReset() { *(unsigned long long*)(s + 0x18) = 0; }
};
}

extern "C" void* sub_141274470(void* holder /* src: GUESS (medium) */) {
    CountReset g((char*)holder);
    Struct_141274470_self* self = (Struct_141274470_self*)holder;
    void** unk08 = (void**)self->end;
    void** unk00 = (void**)self->begin;
    void* result = 0;
    if (unk00 == unk08) {
        unsigned long long index = 0;
        if (self->count) {
            Struct_141274470_v5* unk20 = (Struct_141274470_v5*)&self->inlineItems;
            do {
                if (*(void**)unk20) {
                    if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                        void* fp = g_bnet_ModDetails_dtor_ptr;
                        if (fp)
                            result = ((void* (*)(void*))fp)(*(void**)unk20);
                    }
                    *(void**)unk20 = 0;
                    unk20->unk08 = 0;
                    unk20->unk10 = 0;
                }
                ++index;
                ++unk20;
            } while (index < self->count);
        }
    } else {
        std_Destroy_range_64ee0(unk00, unk08, self);
        result = self->begin;
        self->end = self->begin;
    }
    return result;
}
