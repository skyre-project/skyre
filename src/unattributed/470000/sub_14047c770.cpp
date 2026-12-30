// name: BSPathBuilder::ClearPathEntries  // src: GUESS (confidence: medium) (destroys each 0x30-byte entry, resets array, zeroes count; caller is BSPathBuilder::BuildDetailedPat)
// sub_14047c770: if a1->data is non-null, destroy/free each 0x30-byte entry, reset the scrap array, zero count at +0x18, tail-call sub_140ce0ca0(&a1->count)

namespace {
// Struct_14047c770_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSPathBuilder (confidence: medium), field names from there)
struct Struct_14047c770_self {
    unsigned char _pad_0[0x8];
    char* request;  // 08
    unsigned char _pad_10[0x8];
    unsigned char scrapHeap[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14047c770_self) == 0x20, "Struct_14047c770_self layout");
}
extern "C" void BSPathingLocation_dtor_b6ab0(void* p) throw(...);  // 1411b6ab0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr) throw(...);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw();  // 140ce0ca0

namespace {
struct Elem_14047c770 {
    ~Elem_14047c770() { BSPathingLocation_dtor_b6ab0(this); }
    unsigned char bytes[0x30];
};
struct ScrapStorage_14047c770 {
    void Deallocate() noexcept { BSScrapArrayAllocator_Deallocate(this); }
    void* heap;    // 00
    void* data;    // 08
    void* unk10;   // 10
};
struct ScrapCount_14047c770 {
    ~ScrapCount_14047c770() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned count;  // 00
};
struct ScrapArray_14047c770 {
    ~ScrapArray_14047c770() {
        Elem_14047c770* entry = (Elem_14047c770*)storage.data;
        if (entry) {
            const unsigned n = base.count;
            if (n) {
                unsigned long long remaining = n;
                do {
                    entry->~Elem_14047c770();
                    ++entry;
                    --remaining;
                } while (remaining);
            }
            storage.Deallocate();
            base.count = 0;
        }
    }
    ScrapStorage_14047c770 storage;  // 00
    ScrapCount_14047c770 base;       // 18
};
}

// body: MUDCRAB (leaves/BSScrapArrayDtor.cpp)
extern "C" void sub_14047c770(Struct_14047c770_self* self /* src: GUESS (medium) */) throw(...) {
    ((ScrapArray_14047c770*)self)->~ScrapArray_14047c770();
}
