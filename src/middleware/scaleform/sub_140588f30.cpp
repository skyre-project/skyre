// name: ContentIdVector::GetFirst  // src: GUESS (confidence: medium) (copies the first content id; returns 0 for an empty vector)
// sub_140588f30: if the pointer-vector at p is empty return 0, else call sub_14125ad40(a2, p->front()) and return 1
#include "skd_ints.h"
#include "types/Struct_140588f30.h"
// Opaque_140588f30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140588f30_a2;
extern "C" void BSPlatform_ContentId_SetFromPath(void* a, void* b);  // 14125ad40

extern "C" char sub_140588f30(Struct_140588f30* p, Opaque_140588f30_a2* key /* src: GUESS (low) */) {
    s64 n = ((char*)p->unk08 - (char*)p->unk00) >> 3;
    if ((unsigned long long)n < 1)
        return 0;
    BSPlatform_ContentId_SetFromPath(key, *(void**)p->unk00);
    return 1;
}
