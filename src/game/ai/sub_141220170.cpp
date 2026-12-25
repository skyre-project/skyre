// name: ForwardToSingletonInsert  // src: GUESS (confidence: low) (wraps a singleton-container insert helper; byte and arg forwarded, no clear owner class)
// sub_141220170 -- forward (byte value, arg) to a singleton container's insert helper.
#include "mem_tag_scope_field64.h"

// Opaque_141220170_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141220170_a;
extern "C" char* sub_141220500();
extern "C" char BSTScatterTable_Insert_20250(void*, void*, void*, void*);  // 141220250

extern "C" void sub_141220170(char c, Opaque_141220170_a* a) {
    BSTScatterTable_Insert_20250(sub_141220500() + 8, &c, a, (char*)&c + 0x10);
}
