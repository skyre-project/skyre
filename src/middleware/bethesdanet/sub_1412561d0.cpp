// name: BSPlatform::BSBethesdaPlatform::Mods_SearchDefaultContent  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_SearchDefaultContent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412561d0: guarded vcall into local ctx, forward to sub_14127be20, then release a3->[0x38].

namespace {
// Struct_1412561d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412561d0_a1 {
    unsigned char _pad_0[0x40];
    void* modsService;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412561d0_a1) == 0x48, "Struct_1412561d0_a1 layout");
}

namespace {
// Struct_1412561d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412561d0_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412561d0_a3) == 0x40, "Struct_1412561d0_a3 layout");
}
extern "C" long long BSPlatform_Mods_SearchDefaultContent_7be20(void* a, void* b, void* c);  // 14127be20

extern "C" long long sub_1412561d0(Struct_1412561d0_a1* self /* src: GUESS (medium) */, void* searchText /* src: GUESS (medium) */, Struct_1412561d0_a3* object /* src: GUESS (low) */) {
    long long result = -1;
    if (((char*)self)[9]) {
        void* unk40 = self->modsService;
        if (unk40) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {local (retail v11) +0x0, v12 +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_local[0x8 + 0x40];
            using slf_local_t0 = char[0x38];
            slf_local_t0& local = *reinterpret_cast<slf_local_t0*>(slf_local + 0x8 + 0x0);
            static_assert(sizeof(slf_local_t0) <= 0x38, "splitlocal_fix: local overruns its retail slot");
            using slf_local_t1 = volatile long long;
            slf_local_t1& copy = *reinterpret_cast<slf_local_t1*>(slf_local + 0x8 + 0x38);
            static_assert(sizeof(slf_local_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
            copy = 0;
            char* unk38 = object->function;
            if (unk38) {
                copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, local);
                unk40 = self->modsService;
            }
            result = BSPlatform_Mods_SearchDefaultContent_7be20(unk40, searchText, local);
        }
    }
    char* function = object->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)object);
        object->function = 0;
    }
    return result;
}
