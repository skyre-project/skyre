// name: BSPlatform::BSBethesdaPlatform::StartUpload_FromText  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BSBNETFile::StartUpload_FromText; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141257950: conditional virtual-result capture + sub_141292960 dispatch, then release of a4->+0x38 via vfunc+0x20.

namespace {
// Struct_141257950_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257950_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0x7];  // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141257950_a1) == 0x10, "Struct_141257950_a1 layout");
}

namespace {
// Struct_141257950_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257950_a4 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141257950_a4) == 0x40, "Struct_141257950_a4 layout");
}
extern "C" long long sub_141292960(char* Source, long long basePath, char* callback);

namespace {
struct Buf64 {  // (fix 2026-10-27 split-local: retail buf @rsp+0x28 size 0x40 as ONE object)
    char d[64];
    ~Buf64() {}
};
}

extern "C" long long sub_141257950(Struct_141257950_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, long long basePath /* src: GUESS (medium) */, Struct_141257950_a4* callback /* src: GUESS (low) */) {
    long long rdi = -1;
    if (*(char*)&self->isInitialized) {
        Buf64 buf;
        volatile long long& copy = *reinterpret_cast<volatile long long*>(buf.d + 0x38);
        copy = 0;
        void* unk38 = callback->function;
        if (unk38)
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, &buf);
        rdi = sub_141292960(object, basePath, (char*)&buf);
    }
    void* function = callback->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (void*)callback);
        callback->function = 0;
    }
    return rdi;
}
