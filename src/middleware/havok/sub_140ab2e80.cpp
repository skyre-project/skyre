// name: hkStackTracer::getSharedInstance  // src: GUESS (confidence: medium) (constructs the static hkStackTracer at 14325ba40 and clears its size word, so that it is never freed)
// sub_140ab2e80: fetch singleton via sub_140ab3170(&DAT_14325ba40), clear word at +8, return it.

namespace {
// Struct_140ab2e80_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab2e80_result {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ab2e80_result) == 0xA, "Struct_140ab2e80_result layout");
}
extern "C" void* hkStackTracer_ctor(void*);  // 140ab3170
extern "C" char DAT_14325ba40[];

extern "C" void* sub_140ab2e80() {
    Struct_140ab2e80_result* result = (Struct_140ab2e80_result*)hkStackTracer_ctor(DAT_14325ba40);
    result->unk08 = 0;
    return result;
}
