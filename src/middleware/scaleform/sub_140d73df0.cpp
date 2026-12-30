// name: GMsgFormat::AddFormatterRecord  // src: GUESS (confidence: medium) (adds a 24-byte record, the first 16 inside the object, the others in an array)
// sub_140d73df0 -- small-vector push_back of a 24-byte element: first 16 elements go in the inline store at +0x20 (count at +0);
// afterwards bump a heap-backed overflow list (data +8, count +0x10, capacity +0x18), growing it via sub_140d741d0.

namespace {
// Struct_140d73df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d73df0_self {
    unsigned long long recordCount;           // 00  src: GUESS (medium)
    unsigned long long heapRecords;           // 08  src: GUESS (medium)
    unsigned long long count;           // 10  src: GUESS (low)
    unsigned long long heapCapacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d73df0_self) == 0x20, "Struct_140d73df0_self layout");
}
struct Elem24 {
    double a, b, c;
};
extern "C" void GArrayDataBase_Reserve_741d0(void*, void*, unsigned long long);  // 140d741d0
extern "C" void sub_140d73df0(Struct_140d73df0_self* self, Elem24* e) {
    unsigned long long n = self->recordCount;
    if (n < 0x10) {
        ((Elem24*)(((unsigned long long*)self) + 4))[n] = *e;
        self->recordCount += 1;
        return;
    }
    unsigned long long cnt = self->count + 1;
    unsigned long long grow;
    if (cnt < self->count) {
        grow = cnt;
        if (self->heapCapacity >> 1 > cnt) goto LGrow;
        goto LStore;
    } else {
        if (cnt < self->heapCapacity) goto LStore;
        grow = (cnt >> 2) + cnt;
    }
LGrow:
    GArrayDataBase_Reserve_741d0(&self->heapRecords, &self->heapRecords, grow);
LStore:
    unsigned long long base = self->heapRecords;
    self->count = cnt;
    *(Elem24*)(base + cnt * 0x18 - 0x18) = *e;
    self->recordCount += 1;
}
