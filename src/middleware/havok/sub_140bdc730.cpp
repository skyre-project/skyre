// name: hkbEventQueue_PushBack  // src: GUESS (confidence: high) (adds a 0x18-byte event at the write position of the ring buffer and enlarges it when full (8 at first))
// sub_140bdc730 -- ring-buffer-style push_back of a 24-byte element: grow (x2, min 8) when full, wrap
// the write index at capacity, store the element, bump write index and count.

namespace {
// Struct_140bdc730_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdc730_self_el {
    unsigned char entry[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bdc730_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc730_self {
    unsigned char _pad_0[0x10];
    int writeIndex;                          // 10  src: GUESS (medium)
    int count;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdc730_self) == 0x18, "Struct_140bdc730_self layout");
}
extern "C" void hkbEventQueue_Reserve(void* self, int newCap);  // 140acb130

namespace {
struct Elem {
    unsigned long long a, b, c;
};
}  // namespace

extern "C" void sub_140bdc730(Struct_140bdc730_self* self, Elem* item) {
    int cap = ((long long*)self)[1];
    if (cap <= self->count) {
        if (cap == 0)
            cap = 8;
        else
            cap = cap * 2;
        hkbEventQueue_Reserve(self, cap);
    }
    int idx = ((long long*)self)[2];
    if (idx == (int)((long long*)self)[1]) {
        idx = 0;
        self->writeIndex = 0;
    }
    *(Elem*)&((Struct_140bdc730_self_el*)(*(long long*)self))[(long long)idx].entry[0] = *item;
    self->writeIndex = (int)((long long*)self)[2] + 1;
    self->count = self->count + 1;
}
