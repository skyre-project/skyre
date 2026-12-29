// name: Json::Value::operator==  // src: FO4_PDB (order: between 140a7cd50 and 140a7d430; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 376, here 368)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a7d1e0: jsoncpp Value equality (type-tagged compare; default asserts)
#include <windows.h>
#include <string.h>
#include "global_names.h"

namespace {
// Struct_140a7d1e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7d1e0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7d1e0_a1) == 0x10, "Struct_140a7d1e0_a1 layout");
}

namespace {
// Struct_140a7d1e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7d1e0_a2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7d1e0_a2) == 0x10, "Struct_140a7d1e0_a2 layout");
}

namespace {
// Struct_140a7d1e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7d1e0_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140a7d1e0_p) == 0x10, "Struct_140a7d1e0_p layout");
}

namespace {
// Struct_140a7d1e0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7d1e0_q {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140a7d1e0_q) == 0x10, "Struct_140a7d1e0_q layout");
}

extern "C" char std_equal(void*, void*, void*, unsigned char);  // 140a79b30
extern "C" int crt_memcmp(const void*, const void*, unsigned int);  // 1415a9804
extern "C" __declspec(dllimport) void _wassert(const wchar_t*, const wchar_t*, unsigned int);
extern "C" char str_1419b5b30[];
extern "C" char str_1419b6178[];

extern "C" char sub_140a7d1e0(Struct_140a7d1e0_a1* self /* src: GUESS (medium) */, Struct_140a7d1e0_a2* object /* src: GUESS (low) */) {
    unsigned char t = *(unsigned char*)&self->unk08;
    if (t != *(unsigned char*)&object->unk08)
        return 0;
    switch (t) {
    case 0:
        return 1;
    case 1:
    case 2:
        return self->unk00 == (void*)object->unk00;
    case 3:
        return *(double*)self == *(double*)object;
    case 4: {
        char* unk00 = (char*)self->unk00;
        if (!unk00)
            return unk00 == object->unk00;
        char* cursor = object->unk00;
        if (!cursor)
            return unk00 == object->unk00;
        unsigned long long index = 0xFFFFFFFFFFFFFFFFull;
        unsigned long long innerIndex = 0xFFFFFFFFFFFFFFFFull;
        if (((self->unk08) >> 8) & 1) {
            index = *(unsigned*)unk00;
            unk00 += 4;
        } else {
            do ++index;
            while (unk00[index]);
        }
        if (((object->unk08) >> 8) & 1) {
            innerIndex = *(unsigned*)cursor;
            cursor += 4;
        } else {
            do ++innerIndex;
            while (cursor[innerIndex]);
        }
        if ((unsigned)index == (unsigned)innerIndex)
            return crt_memcmp(unk00, cursor, index) == 0;
        return 0;
    }
    case 5:
        return *(char*)self == *(char*)object;
    case 6:
    case 7: {
        Struct_140a7d1e0_p* p = (Struct_140a7d1e0_p*)self->unk00;
        Struct_140a7d1e0_q* q = (Struct_140a7d1e0_q*)object->unk00;
        if (p->unk08 != q->unk08)
            return 0;
        void** pp = (void**)p->unk00;
        return std_equal(*(void**)pp, pp, *(void**)q->unk00, *(unsigned char*)&self) != 0;
    }
    default:
        _wassert((const wchar_t*)wstr_false, (const wchar_t*)wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0xBA2u);
        return 0;
    }
}
