// name: BSPlatform::BSBethesdaPlatform::SearchDefaultContent_141256280  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to bnet::Mods::SearchDefaultContent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141256280: conditional fetch via a3->+0x38 vcall, call sub_14127c200, then release a3->+0x38 (RAII).

namespace {
// Struct_141256280_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256280_a3 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141256280_a3) == 0x40, "Struct_141256280_a3 layout");
}

namespace {
// Struct_141256280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256280_a1 {
    unsigned char _pad_0[0x9];
    char isInitialized;  // 09  src: GUESS (low)
    unsigned char _pad_A[0x36];
    long long modsService;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141256280_a1) == 0x48, "Struct_141256280_a1 layout");
}
extern "C" long long bnet_Mods_SearchDefaultContent_7c200(long long, long long, void*);  // 14127c200

namespace {
struct Rel {
    long long a3;
    ~Rel() {
        long long v9 = *(long long*)((char*)a3 + 0x38);
        if (v9) {
            (*(void (**)(long long, bool))(*(char**)v9 + 0x20))(v9, v9 != a3);
            *(long long*)((char*)a3 + 0x38) = 0;
        }
    }
};
}

extern "C" long long sub_141256280(Struct_141256280_a1* self /* src: GUESS (medium) */, long long searchOptions /* src: GUESS (low) */, Struct_141256280_a3* callbackHolder /* src: GUESS (low) */) {
    Rel g;
    g.a3 = (long long)callbackHolder;
    long long result = -1;
    if (self->isInitialized) {
        long long unk40 = self->modsService;
        if (unk40) {
            // (fix 2026-10-27 split-local: retail v11 @rsp+0x28 0x40 as ONE object; v12 = v11+0x38, read by sub_14127c200)
            alignas(16) char buffer[0x40];
            long long& copy = *reinterpret_cast<long long*>(buffer + 0x38);
            copy = 0;
            void* unk38 = callbackHolder->callbackImpl;
            if (unk38) {
                copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
                unk40 = self->modsService;
            }
            result = bnet_Mods_SearchDefaultContent_7c200(unk40, searchOptions, buffer);
        }
    }
    return result;
}
