// name: ConstructDefaultElementRange  // src: GUESS (confidence: low) (loops over count elements setting default xyz from globals, sentinel 0xFF7FFFFF -FLT_MAX, null ptr, )
// sub_140822d20: construct/initialize a range of 32-byte array elements
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Elem32 {
    float x;
    float y;
    float z;
    uint32_t pad0C;
    void* ptr10;
    uint32_t val18;
    uint32_t pad1C;
};
}  // namespace

extern "C" void* sub_140822d20(Elem32** a1, unsigned int a2, unsigned int numElements /* src: GUESS (medium) */) {
    Elem32* p = *a1 + a2;
    if (numElements) {
        size_t count = numElements;
        do {
            p->x = NiPoint3_ZERO;
            p->y = g_HighProcessData_ctor_float;
            p->z = g_HighProcessData_ctor_float_2;
            p->val18 = 0xFF7FFFFFu;
            p->ptr10 = nullptr;
            ++p;
            --count;
        } while (count);
    }
    return p;
}
