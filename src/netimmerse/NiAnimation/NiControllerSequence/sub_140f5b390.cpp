// name: VectorDeletingDestructor  // src: GUESS (confidence: low) (flags bit1 selects cookie-count array destroy, bit0 frees; 0x20-byte element dtor sub_140f5b120; fol)
// vector deleting destructor (flags bit1: destroy array via cookie count; bit0: free)
namespace {
struct VecDtorGuard {
    void* p;
    ~VecDtorGuard() {}
};
}

extern "C" void NiControllerSequence_ReleaseMembers(void* p);  // 140f5b120: element dtor (NiControllerSequence::ReleaseMembers per name list)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c: CRT_EHVectorDestructorIterator
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_140f5b390(void* arr /* src: GUESS (medium) */, int flags /* src: GUESS (high) */) noexcept {
    VecDtorGuard g{arr};  // src: GUESS (low)
    if (flags & 2) {
        // array form: element count is stored in the 8-byte cookie just before the data
        CRT_EHVectorDestructorIterator(arr, 0x20, *(unsigned long long*)((char*)arr - 8), NiControllerSequence_ReleaseMembers);  // src: GUESS (low)
        if (flags & 1)
            operator_delete_array_sized((char*)arr - 8,
                                        0x20ULL * *(unsigned long long*)((char*)arr - 8) + 8);
        return (char*)arr - 8;
    } else {
        NiControllerSequence_ReleaseMembers(arr);  // src: GUESS (low)
        if (flags & 1)
            operator_delete_sized(arr, 0x20);
        return arr;  // src: GUESS (low)
    }
}
