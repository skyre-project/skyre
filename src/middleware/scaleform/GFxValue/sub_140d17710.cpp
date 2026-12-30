// name: GArrayDataBase<GASValue>::Resize  // src: GUESS (confidence: medium) (destroys values over the new size or makes room and constructs the new ones)

namespace {
// Struct_140d17710_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d17710_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140d17710_unk00_el) == 0x20, "Struct_140d17710_unk00_el layout");
}

namespace {
// Struct_140d17710_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d17710_a1 {
    Struct_140d17710_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (low)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d17710_a1) == 0x18, "Struct_140d17710_a1 layout");
}
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GArrayDataBase_GASValue_Reserve_17520(void* a, void* b, unsigned long long n);  // 140d17520

// Resizes a 32-byte-element array {data, size, capacity}: destroys tail, grows/shrinks, zeroes new first bytes.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d17710(Struct_140d17710_a1* self, unsigned long long newSize) {
    Struct_140d17710_a1* arr = self;
    unsigned long long oldSize = arr->size;
    if (newSize < oldSize) {
        char* p = (char*)arr->entries + 0x20 * oldSize - 0x20;
        unsigned long long n = oldSize - newSize;
        if (oldSize != newSize) {
            do {
                GASValue_dtor(p);
                p -= 0x20;
                --n;
            } while (n);
        }
        if (newSize < (arr->capacity >> 1))
            GArrayDataBase_GASValue_Reserve_17520(self, self, newSize);
    } else if (newSize >= arr->capacity) {
        GArrayDataBase_GASValue_Reserve_17520(self, self, newSize + (newSize >> 2));
    }
    arr->size = newSize;
    if (newSize > oldSize) {
        char* q = (char*)(arr->entries)[oldSize].unk00;
        unsigned long long n = newSize - oldSize;
        while (n) {
            *q = 0;
            q += 0x20;
            --n;
        }
    }
}
