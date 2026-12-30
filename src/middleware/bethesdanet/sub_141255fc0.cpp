// name: BSPlatform::BSBethesdaPlatform::CallFirstProvider  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::CallFirstProvider; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Guarded dispatch: optional scratch-fill call, sub_1412bf900 on a1->0xC8, then release of a3->0x38.

namespace {
// Struct_141255fc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255fc0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0xBF];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* userContentManager;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141255fc0_a1) == 0xD0, "Struct_141255fc0_a1 layout");
}

namespace {
// Struct_141255fc0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255fc0_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141255fc0_a3) == 0x40, "Struct_141255fc0_a3 layout");
}
extern "C" long long sub_1412bf900(void*, void*, void*);

extern "C" long long sub_141255fc0(Struct_141255fc0_a1* self /* src: GUESS (medium) */, void* searchText /* src: GUESS (medium) */, Struct_141255fc0_a3* object /* src: GUESS (low) */) {
    // (fix 2026-10-27 split-local: retail v11 @rsp+0x28 .. 0x40 bytes incl. v12 @+0x38 as ONE object)
    alignas(16) unsigned char local[0x40];
    long long& copy = *reinterpret_cast<long long*>(local + 0x38);
    long long result = -1;
    if (*(char*)&self->isInitialized) {
        void* unkC8 = self->userContentManager;
        if (unkC8) {
            copy = 0;
            void* unk38 = object->function;
            if (unk38) {
                copy = (*(long long (**)(void*, void*))(*(char**)unk38 + 0))(unk38, local);
                unkC8 = self->userContentManager;
            }
            result = sub_1412bf900(unkC8, searchText, local);
        }
    }
    void* function = object->function;
    if (function) {
        bool b = (function != object);
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, b);
        object->function = 0;
    }
    return result;
}
