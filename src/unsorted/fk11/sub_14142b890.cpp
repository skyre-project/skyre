// name: SafeDoubleDeref  // src: GUESS (confidence: low) (derefs a void*** once, returns the inner pointer only if non-null; no class context)
// sub_14142b890 — safely dereference a double pointer
#include <stdint.h>

namespace {
struct Struct_14142b890_p;
}

namespace {
// Struct_14142b890_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142b890_p {
    Struct_14142b890_p* unk00;  // 00
};
static_assert(sizeof(Struct_14142b890_p) == 0x8, "Struct_14142b890_p layout");
}

extern "C" void* sub_14142b890(void*** handle /* src: GUESS (medium) */) {
    Struct_14142b890_p* p = (Struct_14142b890_p*)*handle;
    if (p)
        return p->unk00;
    return p;
}
