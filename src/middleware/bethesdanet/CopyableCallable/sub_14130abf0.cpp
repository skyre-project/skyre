// name: bnet::StepsOperation::AddTask  // src: GUESS (confidence: medium) (moves a 16-byte {ptr, ptr} pair onto the vector of slot [+8] (24-byte {begin, end, cap} records from +0x10): in place when there is capacity)
// sub_14130abf0 -- moves a 16-byte {ptr, ptr} pair onto the vector of slot [+8] (24-byte {begin, end, cap} records
// from +0x10): in place when there is capacity (the source is cleared), else through the grow path sub_1412f8870.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_14130abf0_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14130abf0_self_el {
    unsigned char _pad_0[0x10];
    unsigned char items[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130abf0_self_el) == 0x18, "Struct_14130abf0_self_el layout");
}

namespace {
// Struct_14130abf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130abf0_self {
    unsigned char _pad_0[0x8];
    int index;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130abf0_self) == 0xC, "Struct_14130abf0_self layout");
}

namespace {
// Struct_14130abf0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130abf0_v {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130abf0_v) == 0x18, "Struct_14130abf0_v layout");
}
extern "C" unsigned __int64 std_vector_Emplace_reallocate_f8870(__int64* self, char* place, unsigned __int64* item);  // 1412f8870

extern "C" void sub_14130abf0(Struct_14130abf0_self* self, unsigned long long* src) {
    Struct_14130abf0_v* v = (Struct_14130abf0_v*)((Struct_14130abf0_self_el*)self)[(long long)self->index].items;
    unsigned long long* end = (unsigned long long*)v->end;
    if ((unsigned long long*)v->capacityEnd == end) {
        std_vector_Emplace_reallocate_f8870((__int64*)v, (char*)end, src);
        return;
    }
    end[0] = src[0];
    end[1] = src[1];
    src[0] = 0;
    src[1] = 0;
    *(unsigned long long*)&v->end += 0x10;
}
