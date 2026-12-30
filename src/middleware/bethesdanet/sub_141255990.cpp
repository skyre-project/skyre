// name: BSPlatform::BSBethesdaPlatform::SearchPlayerContent  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::ModsService::SearchPlayerContent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141255990: optional fill of a 56-byte local via a2->[0x38] vfunc0, call sub_1412be790(a1->[0xC8], &local), then release a2->[0x38] via vfunc+0x20.

namespace {
// Struct_141255990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255990_a1 {
    unsigned char _pad_0[0xC8];
    void* modsService;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255990_a1) == 0xD0, "Struct_141255990_a1 layout");
}

namespace {
// Struct_141255990_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255990_a2 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141255990_a2) == 0x40, "Struct_141255990_a2 layout");
}
extern "C" long long BSPlatform_ModsService_SearchPlayerContent(void* rcx, void* rdx);  // 1412be790

extern "C" long long sub_141255990(Struct_141255990_a1* self /* src: GUESS (medium) */, Struct_141255990_a2* object /* src: GUESS (low) */) {
    long long result = -1;
    try {
        if (((char*)self)[9]) {
            void* unkC8 = self->modsService;
            if (unkC8) {
                // splitlocal_fix: retail stack record rsp+0x28..0x68 {local (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
                alignas(16) unsigned char slf_local[0x8 + 0x40];
                using slf_local_t0 = char[56];
                slf_local_t0& local = *reinterpret_cast<slf_local_t0*>(slf_local + 0x8 + 0x0);
                static_assert(sizeof(slf_local_t0) <= 0x38, "splitlocal_fix: local overruns its retail slot");
                using slf_local_t1 = volatile long long;
                slf_local_t1& copy = *reinterpret_cast<slf_local_t1*>(slf_local + 0x8 + 0x38);
                static_assert(sizeof(slf_local_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
                copy = 0;
                void* unk38 = object->function;
                if (unk38) {
                    copy = (*(long long (**)(void*, void*))(*(char**)unk38 + 0))(unk38, local);
                    unkC8 = self->modsService;
                }
                result = BSPlatform_ModsService_SearchPlayerContent(unkC8, local);
            }
        }
        void* function = object->function;
        if (function) {
            (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (void*)object);
            object->function = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
