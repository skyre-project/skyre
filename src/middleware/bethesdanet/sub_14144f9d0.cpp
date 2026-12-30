// name: bnet::Catalog::ContentItem::operator=_Move  // src: GUESS (confidence: medium) (reset this+0x1598 vector (copy-assign from a2+0x1598 with element loop); returns this)
// sub_14144f9d0: reset this+0x1598 vector (copy-assign from a2+0x1598 with element loop); returns this.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14144f9d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144f9d0_v4 {
    unsigned char _pad_0[0x20];
    unsigned char inlineEntries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14144f9d0_v4) == 0x28, "Struct_14144f9d0_v4 layout");
}

namespace {
// Struct_14144f9d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144f9d0_a1 {
    unsigned char _pad_0[0x1598];
    unsigned char entries[0x8];  // 1598  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14144f9d0_a1) == 0x15A0, "Struct_14144f9d0_a1 layout");
}

namespace {
// Struct_14144f9d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144f9d0_a2 {
    unsigned char _pad_0[0x1598];
    unsigned char entries[0x8];  // 1598  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14144f9d0_a2) == 0x15A0, "Struct_14144f9d0_a2 layout");
}

extern "C" void move_constructor_52cc0(void* p, void*);  // 141452cc0
extern "C" void FixedString_ctor_52650(void* dst, void* src);  // 141452650
extern "C" void std_Destroy_range_0x70_50310(void* first, void* last, void* self);  // 141450310
extern "C" void bnet_FixedVector_0x70_Destroy_Inline(void* self);  // 141453bb0
extern "C" void std_vector_dtor_56200(void* self);  // 141456200

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14144f9d0(Struct_14144f9d0_a1* self /* src: GUESS (medium) */, Struct_14144f9d0_a2* other /* src: GUESS (medium) */) {
    move_constructor_52cc0(self, other);
    Struct_14144f9d0_v4* destVec = (Struct_14144f9d0_v4*)&self->entries;
    unsigned long long* f = (unsigned long long*)destVec;
    f[0] = 0;
    f[1] = 0;
    f[2] = 0;
    f[3] = 0;
    char* sourceVec = (char*)&other->entries;
    unsigned long long* s = (unsigned long long*)sourceVec;
    unsigned long long b0 = f[0];
    unsigned long long e0 = f[1];
    if (b0 == e0) {
        bnet_FixedVector_0x70_Destroy_Inline(destVec);
    } else {
        std_Destroy_range_0x70_50310((void*)b0, (void*)e0, destVec);
        f[1] = f[0];
    }
    f[3] = 0;
    if (s[0] == s[1]) {
        unsigned long long i = 0;
        unsigned long long cnt = s[3];
        if (cnt) {
            char* d = (char*)&destVec->inlineEntries;
            do {
                FixedString_ctor_52650(d, d + (sourceVec - (char*)destVec));
                ++i;
                d += 0x70;
                cnt = s[3];
            } while (i < cnt);
        }
        f[3] = cnt;
        unsigned long long b1 = s[0];
        unsigned long long e1 = s[1];
        if (b1 == e1) {
            bnet_FixedVector_0x70_Destroy_Inline(sourceVec);
        } else {
            std_Destroy_range_0x70_50310((void*)b1, (void*)e1, sourceVec);
            s[1] = s[0];
        }
    } else {
        if ((char*)destVec != sourceVec) {
            std_vector_dtor_56200(destVec);
            f[0] = s[0];
            f[1] = s[1];
            f[2] = s[2];
            s[0] = 0;
            s[1] = 0;
            s[2] = 0;
        }
        f[3] = s[3];
    }
    s[3] = 0;
    return self;
}
