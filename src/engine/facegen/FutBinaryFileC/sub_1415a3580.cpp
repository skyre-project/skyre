// name: std::vector<short,std::allocator<short> >::resize  // src: FO4_PDB (std::vector<short,std::allocator<short> >::resize, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.22; callees same 0, other 0)
#include "skd_ints.h"
// sub_1415a3580: std::vector<2-byte elem> resize(count) (zero-fill grow, shrink), growth 1.5x; returns end/new pointer
//

namespace {
// Struct_1415a3580_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a3580_vec {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a3580_vec) == 0x18, "Struct_1415a3580_vec layout");
}
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50: MemoryManager_AllocAligned
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void crt_Xlength_error_a3fe0();  // 1415a3fe0: _Xlength_error
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

// vec: {begin, end, capacity} pointers of a 2-byte-element vector
extern "C" char* sub_1415a3580(Struct_1415a3580_vec* vec /* src: GUESS (high) */, unsigned long long newCount /* src: GUESS (high) */) {
    char* oldEnd = (char*)vec->end;  // src: GUESS (medium)
    char* resultPtr = (char*)vec->begin;  // src: GUESS (medium)
    unsigned long long oldSize = (oldEnd - (char*)vec->begin) >> 1;  // src: GUESS (medium)
    unsigned long long oldCapacity = ((char*)vec->capacityEnd - (char*)vec->begin) >> 1;  // src: GUESS (medium)
    if (newCount <= oldCapacity) {
        if (newCount <= oldSize) {
            if (newCount != oldSize) {
                resultPtr += 2 * newCount;
                vec->end = resultPtr;
            }
        } else {
            // grow within capacity: zero-fill the new tail
            unsigned long long fillBytes = 2 * (newCount - oldSize);  // src: GUESS (medium)
            crt_memset(oldEnd, 0, fillBytes);
            vec->end = oldEnd + fillBytes;
            return oldEnd + fillBytes;
        }
    } else {
        // over max element count: throw length_error
        if (newCount > 0x7FFFFFFFFFFFFFFFULL)
            crt_Xlength_error_a3fe0();
        u64 growth = oldCapacity >> 1;  // src: GUESS (medium)
        unsigned long long newCap;  // src: GUESS (medium)
        if (oldCapacity <= 0x7FFFFFFFFFFFFFFFULL - (oldCapacity >> 1)) {
            newCap = growth + oldCapacity;
            if (growth + oldCapacity < newCount)
                newCap = newCount;
        } else {
            newCap = newCount;
        }
        u64 newBytesCap = 2 * newCap;  // src: GUESS (medium)
        u64 allocBytes = 2 * newCap;  // src: GUESS (medium)
        if (newCap > 0x7FFFFFFFFFFFFFFFULL)
            allocBytes = 0xFFFFFFFFFFFFFFFFULL;
        char* newData = (char*)MemoryManager_AllocAligned_0ec50(allocBytes);  // src: GUESS (medium)
        crt_memset(newData + 2 * oldSize, 0, 2 * (newCount - oldSize));
        crt_memmove(newData, vec->begin, (char*)vec->end - (char*)vec->begin);
        char* oldData = (char*)vec->begin;  // src: GUESS (medium)
        if (oldData) {
            unsigned long long oldAllocBytes = 2 * (unsigned long long)(((char*)vec->capacityEnd - oldData) >> 1);  // src: GUESS (medium)
            // large blocks carry a back-pointer to the original allocation
            if (oldAllocBytes >= 0x1000) {
                oldAllocBytes += 0x27;
                if ((unsigned long long)(oldData - *((char**)oldData - 1) - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                oldData = *((char**)oldData - 1);
            }
            operator_delete_sized(oldData, oldAllocBytes);
        }
        vec->begin = newData;
        vec->end = newData + 2 * newCount;
        resultPtr = newData + newBytesCap;
        vec->capacityEnd = newData + newBytesCap;
    }
    return resultPtr;  // src: GUESS (low)
}
