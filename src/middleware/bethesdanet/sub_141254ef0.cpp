// name: BSPlatform::BSBethesdaPlatform::RunContentOperation_E0  // src: GUESS (confidence: low) (conditional call through a1+0xe0 on a scratch copy of a2, then BSPlatform::ContentId::~ContentId(a2); returns a status code (4 if skipped))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141254ef0: conditional call through a1+0xe0 on a scratch copy of a2, then sub_14125ad10(a2); returns a status code (4 if skipped).

namespace {
// Struct_141254ef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254ef0_a1 {
    unsigned char _pad_0[0xE0];
    void* modsService;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141254ef0_a1) == 0xE8, "Struct_141254ef0_a1 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" unsigned BSPlatform_BSBethesdaPlatform_operation_AndWait_c4110(char* obj, Rec* arg);  // 1412c4110
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" unsigned sub_141254ef0(Struct_141254ef0_a1* self /* src: GUESS (medium) */, Rec* object /* src: GUESS (low) */) {
    unsigned result;
    try {
        if (((char*)self)[9] && self->modsService) {
            char buffer[0x30];
            Rec* r = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, object);
            result = BSPlatform_BSBethesdaPlatform_operation_AndWait_c4110((char*)self->modsService, r);
        } else {
            result = 4;
        }
        BSPlatform_ContentId_dtor((char*)object);
        return result;
    } catch (...) {
        throw;
    }
}
