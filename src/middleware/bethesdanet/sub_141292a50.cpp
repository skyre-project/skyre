// name: BSPlatform::BSBNETFile::RequestMarketplace_ById  // src: GUESS (confidence: low) (Guarded lookup/dispatch on a4+0x38 with RAII release of the held object; returns BSBNETFile::RequestMarketplaceModDownload result or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Guarded lookup/dispatch on a4+0x38 with RAII release of the held object; returns sub_141296270 result or -1.
#include <windows.h>

namespace {
// Struct_141292a50_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141292a50_a4 {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141292a50_a4) == 0x40, "Struct_141292a50_a4 layout");
}

extern "C" unsigned char BSPlatform_IsSourceVersion2(void* src);  // 141295990
extern "C" unsigned char BSPlatform_BSBNETFile_IsComplete(void* src);  // 141295800
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_ctor(void* obj);  // 141293b10
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_dtor(void* obj);  // 141293e60
extern "C" void ParseDelimitedRecord_95180(void* obj, void* src);  // 141295180
extern "C" long long BSBNETFile_RequestMarketplaceModDownload(void* obj, long long a2, long long a3, void* p4, void* p5);  // 141296270

namespace {

struct Obj176 {
    char d[176];
    Obj176() { BSPlatform_BSBNETFile_marketplaceDownload_ctor(this); }
    ~Obj176() { BSPlatform_BSBNETFile_marketplaceDownload_dtor(this); }
};

struct Rel {
    char* self;
    ~Rel() {
        char* p = *(char**)(self + 0x38);
        if (p) {
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != self);
            *(char**)(self + 0x38) = 0;
        }
    }
};

}

extern "C" long long sub_141292a50(char* Source, long long requestId /* src: GUESS (low) */, long long requestFlags /* src: GUESS (low) */, Struct_141292a50_a4* callback /* src: GUESS (medium) */) {
    long long result = -1;
    Rel g = {(char*)callback};
    if (BSPlatform_IsSourceVersion2(Source) && BSPlatform_BSBNETFile_IsComplete(Source)) {
        alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object v13 (v13,v14), class 25
        typedef char v13_ff_t[56];
        v13_ff_t& buffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
        typedef volatile long long v14_ff_t;
        v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
        {
            Obj176 recordStorage;
            ParseDelimitedRecord_95180(&recordStorage, Source);
            copy = 0;
            char* unk38 = callback->callable;
            if (unk38)
                copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
            result = BSBNETFile_RequestMarketplaceModDownload(&recordStorage, requestId, requestFlags, buffer, buffer);
        }
    }
    return result;
}
