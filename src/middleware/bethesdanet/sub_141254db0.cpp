// name: BSPlatform::BSBethesdaPlatform::StartContentOperation_E0  // src: GUESS (confidence: low) (guarded dispatch via BSPlatform::BSBethesdaPlatform::<>AndWait on a1+0xe0, then BSPlatform::ContentId::~ContentId(a2); returns 32-bit status (4 if guard fails))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141254db0: guarded dispatch via sub_1412c3e80 on a1+0xe0, then sub_14125ad10(a2); returns 32-bit status (4 if guard fails).

namespace {
// Struct_141254db0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254db0_a1 {
    unsigned char _pad_0[0xE0];
    void* modsService;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141254db0_a1) == 0xE8, "Struct_141254db0_a1 layout");
}
struct Rec {
    char d[0x30];
};

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" unsigned int BSPlatform_BSBethesdaPlatform_operation_AndWait_c3e80(void* self, void* rec);  // 1412c3e80

extern "C" unsigned int sub_141254db0(Struct_141254db0_a1* self /* src: GUESS (medium) */, Rec* object /* src: GUESS (low) */) {
    unsigned int result;
    try {
        Rec tmp;
        if (((char*)self)[9] && self->modsService) {
            Rec* r = BSPlatform_ContentId_ContentId_Copy(&tmp, object);
            result = BSPlatform_BSBethesdaPlatform_operation_AndWait_c3e80(self->modsService, r);
        } else {
            result = 4;
        }
        BSPlatform_ContentId_dtor((char*)object);
    } catch (...) {
        throw;
    }
    return result;
}
