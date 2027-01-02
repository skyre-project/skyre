// name: UninitializedCopyRecordsWithClone  // src: GUESS (confidence: low) (loops over 0x40-byte records, calls virtual slot 0 on src+0x38 into dest, stores result, no caller n)
// Visits 0x40-byte records: dest[+0x38] = src[+0x38]->vfn0(src, dest) per element, returns last result.
#include "types/std__function.h"

namespace {
// Struct_140131f10_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140131f10_d {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131f10_d) == 0x40, "Struct_140131f10_d layout");
}

extern "C" void* sub_140131f10(void* a1, char* begin, char* end, char* dest) throw(...) {
    void* result = (void*)&a1;
    std__function* i = (std__function*)begin;
    Struct_140131f10_d* d = (Struct_140131f10_d*)dest;
    for (; (char*)i != end; ++i) {
        d->impl = nullptr;
        char* src = (char *)i->impl;
        if (src) {
            result = (*(void* (**)(void*, void*))(*(char**)src))(src, d);
            d->impl = result;
        }
        ++d;
    }
    return result;
}
