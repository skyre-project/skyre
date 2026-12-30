// name: SerializeHeaderAndElementArray  // src: GUESS (confidence: low) (six header dwords, then count-prefixed 12-byte element array via archive vtbl, count stored at +0xA0)
// sub_141248430: archive-serialize 6 header dwords, count-prefixed 12-byte element array, store count at +0xA0
// sub_14124ada0 is BSTSmallArray::Resize
#include "types/MovementPlannerAgentNavmeshBounds.h"

namespace {
// Struct_141248430_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141248430_elem {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141248430_elem) == 0x10, "Struct_141248430_elem layout");
}

namespace {
// Struct_141248430_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141248430_data {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    int capacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* points;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x78];
    unsigned int count;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_141248430_data) == 0xA8, "Struct_141248430_data layout");
}
extern "C" unsigned int BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_120_SetSize(void* array /* src: GUESS (low) */, unsigned int newCount /* src: GUESS (medium) */);  // 14124ada0

extern "C" long long sub_141248430(Struct_141248430_data* data /* src: GUESS (medium) */, MovementPlannerAgentNavmeshBounds* archive /* src: GUESS (medium) */) {
    unsigned int count;  // src: GUESS (medium)
    typedef void (*Fn)(void*, void*);
    typedef void (*FnCount)(void*, unsigned int*);
    unsigned int idx;  // src: GUESS (medium)
    // archive vtbl slot 0x08 serializes one dword at a time
    (*(Fn*)(*(char**)archive + 8))(archive, data);
    (*(Fn*)(*(char**)archive + 8))(archive, &data->unk04);
    (*(Fn*)(*(char**)archive + 8))(archive, &data->unk08);
    (*(Fn*)(*(char**)archive + 8))(archive, &data->unk0C);
    (*(Fn*)(*(char**)archive + 8))(archive, &data->unk10);
    (*(Fn*)(*(char**)archive + 8))(archive, &data->unk14);
    idx = 0;
    count = 0;
    // vtbl slot 0x20 reads the element count
    ((FnCount)(*(const MovementPlannerAgentNavmeshBounds_vtbl**)archive)->RegisterWithController)(archive, &count);  // class: GUESS (confidence: medium) (read, not recorded)
    BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_120_SetSize(&data->capacity, count);  // src: GUESS (low)
    if (count) {
        do {
            char* base = (char*)&data->points;  // src: GUESS (medium) (inline storage unless the header flag at +0x18 is set)
            if (data->capacity >= 0)
                base = data->points;
            Struct_141248430_elem* elem = (Struct_141248430_elem*)(base + 12 * idx);  // src: GUESS (medium)
            (*(Fn*)(*(char**)archive + 8))(archive, elem);
            (*(Fn*)(*(char**)archive + 8))(archive, &elem->y);
            (*(Fn*)(*(char**)archive + 8))(archive, &elem->z);
            idx++;
        } while (idx < count);
    }
    ((FnCount)(*(const MovementPlannerAgentNavmeshBounds_vtbl**)archive)->RegisterWithController)(archive, &count);  // class: GUESS (confidence: medium) (read, not recorded)
    data->count = count;
    return count;  // src: GUESS (low)
}
