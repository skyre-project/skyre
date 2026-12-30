// name: DestroyEntryArray  // src: GUESS (confidence: low) (loops destructing 0x88-byte elements via array-dtor helper, then frees vector storage with big-alloc)
// sub_14042b140 -- destroy a vector of 0x88-byte elements (each holds a 4x0x20 array) and release its storage (big-alloc aligned delete idiom).

namespace {
// Struct_14042b140_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042b140_vec {
    void* entries;                        // 00  src: GUESS (medium)
    void* entriesEnd;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042b140_vec) == 0x18, "Struct_14042b140_vec layout");
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*));  // 1415a7e5c
extern "C" long long ReleaseContainerBuffer(void*);  // 14042b070
extern "C" void operator_delete_sized(void*, unsigned long long) noexcept;  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
namespace {
struct Guard {
    ~Guard() { _ReadWriteBarrier(); }
};
}
extern "C" void sub_14042b140(Struct_14042b140_vec* vec /* src: GUESS (medium) */) {
    char* begin = (char*)vec->entries;  // src: GUESS (medium)
    if (begin) {
        Guard guard;  // src: GUESS (low)  // destructor issues a read/write barrier
        char* end = (char*)vec->entriesEnd;  // src: GUESS (medium)
        if (begin != end) {
            do {
                CRT_EHVectorDestructorIterator(begin + 8, 0x20, 4, (void (*)(void*))ReleaseContainerBuffer);
                begin += 0x88;
            } while (begin != end);
            begin = (char*)vec->entries;
        }
        unsigned long long byteCount = (unsigned long long)(((char*)vec->capacityEnd - begin) / 0x88) * 0x88;  // src: GUESS (medium)
        char* block = begin;  // src: GUESS (medium)
        if (byteCount >= 0x1000) {
            // large allocation: block header holds the original pointer
            byteCount += 0x27;
            block = *(char**)(begin - 8);
            if ((unsigned long long)((begin - block) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(block, byteCount);
        vec->entries = 0;
        vec->entriesEnd = 0;
        vec->capacityEnd = 0;
    }
}
