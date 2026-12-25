// name: CompareTriState  // src: GUESS (confidence: low) (returns 1 if first predicate holds, -1 if second holds, else 0; a three-way ordering shape)
#include <stdint.h>

// Opaque_14123ca20_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14123ca20_a1;

// Opaque_14123ca20_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14123ca20_a2;

extern "C" bool sub_14123df60(void* a1, void* a2);
extern "C" bool IsPseudoAngleAfter(void* a1, void* a2);  // 14123dfd0

extern "C" int sub_14123ca20(Opaque_14123ca20_a1* a1, Opaque_14123ca20_a2* a2) {
    int res = 0;
    if (sub_14123df60(a1, a2))
        return 1;
    if (IsPseudoAngleAfter(a1, a2))
        res = -1;
    return res;
}
