// name: BSPlatform::BSBethesdaPlatform::Mods_UpdateContent  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_UpdateContent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412542e0: conditional virtual-call result feed into sub_1412c54f0, then release a3->+0x38 object

namespace {
// Struct_1412542e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412542e0_a1 {
    unsigned char _pad_0[0xE0];
    void* modsService;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412542e0_a1) == 0xE8, "Struct_1412542e0_a1 layout");
}

namespace {
// Struct_1412542e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412542e0_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412542e0_a3) == 0x40, "Struct_1412542e0_a3 layout");
}
extern "C" long long BSPlatform_Mods_UpdateContent(void* a, void* b, void* c);  // 1412c54f0

extern "C" long long sub_1412542e0(Struct_1412542e0_a1* self /* src: GUESS (medium) */, void* updateContext /* src: GUESS (medium) */, Struct_1412542e0_a3* object /* src: GUESS (low) */) {
    long long result = -1;
    if (((char*)self)[9]) {
        if (((char*)self)[0xA]) {
            void* unkE0 = self->modsService;
            if (unkE0) {
                // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v11) +0x0, v12 +0x38} as ONE object (were separate locals)
                alignas(16) unsigned char slf_buf[0x8 + 0x40];
                using slf_buf_t0 = char[56];
                slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
                static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
                using slf_buf_t1 = long long;
                slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
                static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
                copy = 0;
                void** unk38 = (void**)object->function;
                if (unk38) {
                    copy = (*(long long (**)(void*, void*))(*(char**)unk38 + 0))(unk38, buf);
                    unkE0 = self->modsService;
                }
                result = BSPlatform_Mods_UpdateContent(unkE0, updateContext, buf);
            }
        }
    }
    char* function = (char*)object->function;
    if (function) {
        bool f = (function != (char*)object);
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, f);
        object->function = 0;
    }
    return result;
}
