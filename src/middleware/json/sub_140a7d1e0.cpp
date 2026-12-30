// name: Json::Value::operator==  // src: FO4_PDB (order: between 140a7cd50 and 140a7d430; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 376, here 368)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a7d1e0: jsoncpp Value equality (type-tagged compare; default asserts)
#include <windows.h>
#include <string.h>
#include "global_names.h"

namespace {
// Struct_140a7d1e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7d1e0_a1 {
    void* payload;                        // 00  src: GUESS (medium)
    unsigned int typeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7d1e0_a1) == 0x10, "Struct_140a7d1e0_a1 layout");
}

namespace {
// Struct_140a7d1e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7d1e0_a2 {
    char* payload;                        // 00  src: GUESS (medium)
    unsigned int typeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7d1e0_a2) == 0x10, "Struct_140a7d1e0_a2 layout");
}

namespace {
// Struct_140a7d1e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7d1e0_p {
    void* head;                        // 00  src: GUESS (medium)
    void* nodeCount;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7d1e0_p) == 0x10, "Struct_140a7d1e0_p layout");
}

namespace {
// Struct_140a7d1e0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7d1e0_q {
    void* head;                        // 00  src: GUESS (medium)
    void* nodeCount;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7d1e0_q) == 0x10, "Struct_140a7d1e0_q layout");
}

extern "C" char std_equal(void*, void*, void*, unsigned char);  // 140a79b30
extern "C" int crt_memcmp(const void*, const void*, unsigned int);  // 1415a9804
extern "C" __declspec(dllimport) void _wassert(const wchar_t*, const wchar_t*, unsigned int);
extern "C" char str_1419b5b30[];
extern "C" char str_1419b6178[];

extern "C" char sub_140a7d1e0(Struct_140a7d1e0_a1* self /* src: GUESS (medium) */, Struct_140a7d1e0_a2* object /* src: GUESS (low) */) {
    unsigned char t = *(unsigned char*)&self->typeAndFlags;
    if (t != *(unsigned char*)&object->typeAndFlags)
        return 0;
    switch (t) {
    case 0:
        return 1;
    case 1:
    case 2:
        return self->payload == (void*)object->payload;
    case 3:
        return *(double*)self == *(double*)object;
    case 4: {
        char* unk00 = (char*)self->payload;
        if (!unk00)
            return unk00 == object->payload;
        char* cursor = object->payload;
        if (!cursor)
            return unk00 == object->payload;
        unsigned long long index = 0xFFFFFFFFFFFFFFFFull;
        unsigned long long innerIndex = 0xFFFFFFFFFFFFFFFFull;
        if (((self->typeAndFlags) >> 8) & 1) {
            index = *(unsigned*)unk00;
            unk00 += 4;
        } else {
            do ++index;
            while (unk00[index]);
        }
        if (((object->typeAndFlags) >> 8) & 1) {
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
        Struct_140a7d1e0_p* p = (Struct_140a7d1e0_p*)self->payload;
        Struct_140a7d1e0_q* q = (Struct_140a7d1e0_q*)object->payload;
        if (p->nodeCount != q->nodeCount)
            return 0;
        void** pp = (void**)p->head;
        return std_equal(*(void**)pp, pp, *(void**)q->head, *(unsigned char*)&self) != 0;
    }
    default:
        _wassert((const wchar_t*)wstr_false, (const wchar_t*)wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0xBA2u);
        return 0;
    }
}
