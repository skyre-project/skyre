// name: GMsgFormat::AddFormatterRecord  // src: GUESS (confidence: medium) (adds a 24-byte record, the first 16 inside the object, the others in an array)
// sub_140d73df0 -- small-vector push_back of a 24-byte element: first 16 elements go in the inline store at +0x20 (count at +0);
// afterwards bump a heap-backed overflow list (data +8, count +0x10, capacity +0x18), growing it via sub_140d741d0.

namespace {
// Struct_140d73df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d73df0_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long count;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140d73df0_self) == 0x20, "Struct_140d73df0_self layout");
}
struct Elem24 {
    double a, b, c;
};
extern "C" void GArrayDataBase_Reserve_741d0(void*, void*, unsigned long long);  // 140d741d0
extern "C" void sub_140d73df0(Struct_140d73df0_self* self, Elem24* e) {
    unsigned long long n = self->unk00;
    if (n < 0x10) {
        ((Elem24*)(((unsigned long long*)self) + 4))[n] = *e;
        self->unk00 += 1;
        return;
    }
    unsigned long long cnt = self->count + 1;
    unsigned long long grow;
    if (cnt < self->count) {
        grow = cnt;
        if (self->unk18 >> 1 > cnt) goto LGrow;
        goto LStore;
    } else {
        if (cnt < self->unk18) goto LStore;
        grow = (cnt >> 2) + cnt;
    }
LGrow:
    GArrayDataBase_Reserve_741d0(&self->unk08, &self->unk08, grow);
LStore:
    unsigned long long base = self->unk08;
    self->count = cnt;
    *(Elem24*)(base + cnt * 0x18 - 0x18) = *e;
    self->unk00 += 1;
}
