// name: GASString::CompareBuiltIn_CaseCheck  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.815))
// sub_140d1ed50: bool compare of *a1 vs *a2 (a3 set) or a1->+8 vs (*a2)->+8 after lazy init

namespace {
// Struct_140d1ed50_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1ed50_self {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d1ed50_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ed50_v {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1ed50_v) == 0x10, "Struct_140d1ed50_v layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" bool sub_140d1ed50(unsigned long long* self, unsigned long long* text, bool caseSensitive) {
    Struct_140d1ed50_v* v = (Struct_140d1ed50_v*)*text;
    if (caseSensitive)
        return *self == (unsigned long long)v;
    if (v->lowercaseNode == 0) {
        GASString_ResolveLowercase_Impl((unsigned long long*)v);
        v = (Struct_140d1ed50_v*)*text;
    }
    return ((Struct_140d1ed50_self*)(*self))->lowercaseNode == v->lowercaseNode;
}
