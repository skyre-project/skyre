// name: BSTArray<BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::HandleEntry,BSTSmallArrayHeapAllocator<24> >::Clear  // src: FO4_PDB (BSTArray<BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::HandleEntry,BSTSmallArrayHeapAllocator<24> >::Clear, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 0.73; callees same 1, other 2)
// sub_14025d580: clear a small-buffer array of 16-byte records at a1+8 (count at a1+0x18): destroy each
// element, release storage, reset count, then tail-call sub_140ce0ca0 on the count field.

namespace {
// Struct_14025d580_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025d580_array {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14025d580_array) == 0x20, "Struct_14025d580_array layout");
}

namespace {
// Struct_14025d580_elems: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025d580_elems {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14025d580_elems) == 0x10, "Struct_14025d580_elems layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" long long BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0

extern "C" long long sub_14025d580(Struct_14025d580_array* array /* src: GUESS (medium) */) {
    int storageFlags = ((int*)array)[0];  // src: GUESS (low) sign bit selects heap vs inline storage
    Struct_14025d580_elems* elems = (Struct_14025d580_elems*)&array->buffer;  // src: GUESS (medium) 16-byte record array
    long long dataStart = (long long)(&array->buffer);  // src: GUESS (low) inline buffer address
    if (storageFlags >= 0)
        dataStart = *(long long*)elems;
    unsigned int* count = &array->count;  // src: GUESS (medium) element count
    try {
        if (dataStart) {
            if (storageFlags >= 0)
                elems = (Struct_14025d580_elems*)*(long long*)elems;
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
                do {
                    BSFixedString_Release(elems->name);
                    NiPointer_Release_9adc0(elems);
                    ++elems;
                    --remaining;
                } while (remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(array);
            *count = 0;
        }
    } catch (...) { throw; }
    return BSTArrayBase_dtor_e0ca0(count);
}
