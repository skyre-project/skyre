// name: NiControllerSequence::ControllerLink::~ControllerLink  // src: GUESS (confidence: low) (vector deleting dtor for 0x28-byte elements with five 8-byte members, likely a ControllerLink-style )
// sub_140f5b2c0: vector deleting destructor (0x28-byte elements, 5 sub-members, flags bit1=free, bit2=array)
struct NiControllerSequence;
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50
extern "C" long long NiControllerSequence_IDTag_dtor(NiControllerSequence*);  // 140f5b0e0

extern "C" void* sub_140f5b2c0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    char* base = (char*)self;  // src: GUESS (medium) - points at the first element; count header sits at base-8 for arrays
    if ((flags & 2) != 0) {
        CRT_EHVectorDestructorIterator(self, 0x28, *(unsigned long long*)(base - 8), (void (*)(void*))NiControllerSequence_IDTag_dtor);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(base - 8, 0x28ULL * *(unsigned long long*)(base - 8) + 8);
        return base - 8;
    } else {
        // destroy the five sub-members in reverse declaration order
        BSFixedString_Release(base + 0x20);
        BSFixedString_Release(base + 0x18);
        BSFixedString_Release(base + 0x10);
        BSFixedString_Release(base + 0x8);
        BSFixedString_Release(base);
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x28);
        return self;  // src: GUESS (low)
    }
}
