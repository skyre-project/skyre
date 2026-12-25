// name: FutBinaryFileC::ConstructRecords  // src: GUESS (confidence: low) (loops count times, memsets 0x88-byte records, constructs a 4x32-byte array at +8, returns advanced p)
#include "types/FutBinaryFileC.h"
#include "skd_ints.h"

// sub_1415a3e30: loop over a3 records of 0x88 bytes; memset each and construct a 4x32-byte array at +8; returns advanced pointer.
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4: EHVectorConstructorIterator
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8: memset
extern "C" void* sub_14042a190(void* p);
extern "C" long long ReleaseContainerBuffer(void* p);  // 14042b070: ReleaseContainerBuffer

extern "C" char* sub_1415a3e30(FutBinaryFileC* self /* src: GUESS (low) */, char* record /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    const FutBinaryFileC_vtbl* saved = (*(const FutBinaryFileC_vtbl**)(self));  // src: GUESS (low) -- vtable load kept for its side effect
    (void)saved;
    try {
        for (u64 i = count; i; --i) {  // src: GUESS (medium) -- loop counter
            crt_memset(record, 0, 0x88);  // src: GUESS (low)
            EHVectorConstructorIterator(record + 8, 0x20, 4, (void(__cdecl*)(void*))sub_14042a190, (void(__cdecl*)(void*))ReleaseContainerBuffer);  // src: GUESS (low)
            record += 0x88;
        }
    } catch (...) {
        throw;
    }
    return record;  // src: GUESS (low)
}
