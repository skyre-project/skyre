// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (BSSimpleList::ClearWithCallback without a callback; the batch renderer's destructor uses it)
// sub_140216020 (SkyrimSE.exe 1.7.104.0): f(a, 0, 0, d, -2) -- 5th arg -2 on stack, nop after call
// flags=-EHs
#include "types/BSSimpleListNode.h"
struct Opaque_140216020_b;
struct Opaque_140216020_c;

// Opaque_140216020_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140216020_d;
extern "C" void BSSimpleList_ClearWithCallback(BSSimpleListNode*, void*, void*, void*, long long);  // 1402166e0
extern "C" void sub_140216020(BSSimpleListNode* a, Opaque_140216020_b* b, Opaque_140216020_c* c, Opaque_140216020_d* d) {
    (void)b;
    (void)c;
    try {
        BSSimpleList_ClearWithCallback(a, 0, 0, d, -2);
    } catch (...) {
        throw;
    }
}
