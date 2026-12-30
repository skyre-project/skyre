// name: BSScript::Object::ClearVariableRange  // src: GUESS (confidence: low) (loops count times over 24-byte records from owner+8 array, calling a per-record cleanup)
// Iterates a3 24-byte records from *(a1+8)+24*a2, calling sub_141497120 on each.
#include "types/ScriptVariableRange.h"
#include "skd_ints.h"

namespace {
// Struct_14148d420_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148d420_data_el {
    unsigned char element[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14148d420_data_el) == 0x18, "Struct_14148d420_data_el layout");
}
extern "C" void BSScript_SimpleValue_dtor(void* rec);  // 141497120

extern "C" void sub_14148d420(ScriptVariableRange* owner /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        char* rec = (char*)((Struct_14148d420_data_el*)owner->data)[firstIndex].element;  // src: GUESS (medium)
        do {
            BSScript_SimpleValue_dtor(rec);
            rec += 0x18;
            --remaining;
        } while (remaining);
    }
}
