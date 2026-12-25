// name: Options::ApplyLastSelectedValue  // src: GUESS (confidence: low) (notifies event 0x19 via helper at +0x68, then forwards last vector element at +0x60)
// Reconstructed sub_141604760: fetch this+0x68 helper, notify sub_1415c17a0(0x19), tail-call sub_1415ee420 with last element of vector at this+0x60.
#include "types/OptionsValueList.h"
#include "types/Options.h"

// Opaque_141604760_helper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604760_helper;

extern "C" void* std_vector_ctor_1cc90(void* out, const void* in);  // 14011cc90
extern "C" void CollectAndReportEntryNames(unsigned int id, void* p);  // 1415c17a0
extern "C" unsigned long long sub_1415ee420(const void* obj, int v, long long, char flag);

extern "C" unsigned long long sub_141604760(Options* self /* src: GUESS (high) */) {
    unsigned long long buf[5];  // src: GUESS (low) output buffer for helper
    Opaque_141604760_helper* helper = (Opaque_141604760_helper*)std_vector_ctor_1cc90(buf, &self->unk68);  // src: GUESS (medium)
    CollectAndReportEntryNames(0x19u, helper);
    OptionsValueList* vec = self->unk60;  // src: GUESS (medium) vector storage at +0x60
    long long count = ((long long)vec->count - (long long)vec->data) >> 2;  // src: GUESS (medium)
    if ((unsigned long long)count <= 1)
        return sub_1415ee420(vec, 0, 0, true);
    return sub_1415ee420(vec, *(unsigned int*)((char*)vec->data + count * 4 - 8), 0, true);
}
