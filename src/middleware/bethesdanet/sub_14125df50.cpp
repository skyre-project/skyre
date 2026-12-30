// name: BSPlatform::BSUserContent::ClearEntries240  // src: GUESS (confidence: medium) (destroy elements of array at a1+0x240 (count at +0x250), release holder, zero count)
// sub_14125df50: destroy elements of array at a1+0x240 (count at +0x250), release holder, zero count.

namespace {
// Struct_14125df50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125df50_a1 {
    unsigned char _pad_0[0x240];
    unsigned char contentIds[0x10];         // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int contentIdCount;                // 250  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125df50_a1) == 0x254, "Struct_14125df50_a1 layout");
}

namespace {
// Struct_14125df50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125df50_p {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14125df50_p) == 0x18, "Struct_14125df50_p layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" void sub_14125df50(Struct_14125df50_a1* self /* src: GUESS (high) */) {
    Struct_14125df50_p* p = (Struct_14125df50_p*)&self->contentIds;
    char* rbx = p->entries;
    if (rbx) {
        unsigned eax = self->contentIdCount;
        if (eax) {
            unsigned long long rdi = eax;
            do {
                BSPlatform_ContentId_dtor(rbx);
                rbx += 0x28;
                --rdi;
            } while (rdi);
        }
        BSTArrayHeapAllocator_Deallocate((void**)p);
        p->entryCount = 0;
    }
}
