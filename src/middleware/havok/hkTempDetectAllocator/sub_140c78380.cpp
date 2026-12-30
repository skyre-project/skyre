// name: hkMapBase<void *, int, hkMapOperations<void *> >::hasKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.967; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkMapBase<void *,int,hkMapOperations<void *> >::hasKey(void *)const)

namespace {
// Struct_140c78380_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c78380_self {
    unsigned char _pad_0[0xC];
    int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c78380_self) == 0x10, "Struct_140c78380_self layout");
}
#pragma comment(linker, "/alternatename:sub_140c77fa0=sub_140c77fa0")
extern "C" int hkMapBase_findKey_77fa0(void* self, unsigned long long key);  // 140c77fa0

extern "C" bool* sub_140c78380(Struct_140c78380_self* self, bool* out, unsigned long long key /* src: GUESS (medium) */) {
    *out = (int)hkMapBase_findKey_77fa0(self, key) <= self->hashMod;
    return out;
}

#pragma comment(linker, "/include:sub_140c77fa0")
