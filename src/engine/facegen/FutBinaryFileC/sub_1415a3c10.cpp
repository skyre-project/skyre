// name: FutBinaryFileC::ClearEntries  // src: GUESS (confidence: low) (loops 0x88-byte records between begin/end, calls array-destroy helper on each inner field)
// sub_1415a3c10: iterates 0x88-byte records in [a1->begin, a1->end) and runs sub_1415a7e5c(rec+8, 0x20, 4, dtor) on each.
#include "types/FutBinaryFileC.h"

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" long long ReleaseContainerBuffer(void*);  // a code address (was DAT_14042b070, a zero data stub)

extern "C" void sub_1415a3c10(FutBinaryFileC* self /* src: GUESS (high) */) noexcept {
    char* end = *(char**)&self->fname;  // src: GUESS (medium) (end of record range)
    char* i = *(char**)self;  // src: GUESS (medium) (cursor over 0x88-byte records)
    for (; i != end; i += 0x88)
        CRT_EHVectorDestructorIterator(i + 8, 0x20, 4, (void (*)(void*))(void*)((char*)&ReleaseContainerBuffer));
}
