// name: Options::RevertToPreviousValue  // src: GUESS (confidence: low) (reads penultimate uint of vector at +0x60, passes it to sub_1415ee420; purpose inferred)
// Calls sub_1415ee420 with the penultimate element of the vector at this+0x60 (0 if size < 2).
#include "types/OptionsValueList.h"
#include "types/Options.h"
#include <string.h>

// Opaque_141604920_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604920_ret;
extern "C" void* std_vector_ctor_1cc90(void* out, const void* src);  // 14011cc90
extern "C" void CollectAndReportEntryNames(unsigned int n, void* p);  // 1415c17a0
extern "C" unsigned long long sub_1415ee420(const void* self, int v, long long, char f);

extern "C" unsigned long long sub_141604920(Options* self /* src: GUESS (high) */) {
    unsigned long long buf[5];  // src: GUESS (low)
    Opaque_141604920_ret* ret = (Opaque_141604920_ret*)std_vector_ctor_1cc90(buf, &self->unk68);  // src: GUESS (low)
    CollectAndReportEntryNames(0x18, ret);
    OptionsValueList* vec = self->unk60;  // src: GUESS (medium)
    char* begin = (char*)vec->data;  // src: GUESS (medium)
    // Element count: byte span of the vector divided by sizeof(unsigned int).
    unsigned long long count = ((long long)vec->count - (long long)vec->data) >> 2;  // src: GUESS (medium)
    if (count <= 1)
        return sub_1415ee420(vec, 0u, 0, true);
    return sub_1415ee420(vec, *(unsigned int*)(begin + count * 4 - 8), 0, true);
}
