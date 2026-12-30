// name: SkyrimScript::ObjectBindPolicy::ClearAttachedTable  // src: GUESS (confidence: medium) (releases live entries, frees the backing array via heap at +0x18, zeroes count; its caller is Rebuil)
// Releases live array elements at a1+0x20 (count at +4), frees the array via the heap at a1+0x18, resets the header.
struct ScrapHeap;

namespace {
// Struct_1409bffc0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1409bffc0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1409bffc0_entry) == 0x20, "Struct_1409bffc0_entry layout");
}

namespace {
// Struct_1409bffc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bffc0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* elems;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bffc0_self) == 0x28, "Struct_1409bffc0_self layout");
}
extern "C" void EmptyFunction_c1390(void* elem /* src: GUESS (low) */, void* var /* src: GUESS (low) */);  // 1409c1390
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* array /* src: GUESS (medium) */);  // 140cdfc60
extern "C" void BSFixedString_Release(void* elem /* src: GUESS (low) */);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* var /* src: GUESS (low) */);  // 141491a00

extern "C" void sub_1409bffc0(Struct_1409bffc0_self* self /* src: GUESS (medium) */) {
    try {
        char* elems = (char*)self->elems;  // src: GUESS (medium)
        if (elems) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                Struct_1409bffc0_entry* entry = (Struct_1409bffc0_entry*)(elems + 8);  // src: GUESS (medium)
                do {
                    --remaining;
                    // Entry flag at +0x10 marks a live element that must be released.
                    if (entry->next) {
                        EmptyFunction_c1390(elems, entry);
                        entry->next = 0;
                        BSScript_Variable_Cleanup(entry);
                        BSFixedString_Release(elems);
                    }
                    elems += 0x20;
                    ++entry;
                } while (remaining);
                elems = (char*)self->elems;
            }
            ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, elems);
            *(unsigned long long*)&self->capacity = 0;
            self->elems = 0;
            self->unk0C = 0;
        } else {
            *(unsigned long long*)&self->capacity = 0;
            self->unk0C = 0;
        }
    } catch (...) { throw; }
}
