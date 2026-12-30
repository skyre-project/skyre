// name: BSPlatform::BSBNETFile::StartUpload_FromText  // src: GUESS (confidence: low) (conditional parse via guard object, then release of a3->+0x38 vtable object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141292960: conditional parse via guard object, then release of a3->+0x38 vtable object.
#include <string.h>

namespace {
// Struct_141292960_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141292960_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141292960_a3) == 0x40, "Struct_141292960_a3 layout");
}

extern "C" unsigned char BSPlatform_IsSourceVersion2(void* src);  // 141295990
extern "C" unsigned char BSPlatform_BSBNETFile_IsComplete(void* src);  // 141295800
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_ctor(void* self);  // 141293b10
extern "C" void ParseDelimitedRecord_95180(void* self, void* src);  // 141295180
extern "C" long long BSBNETFile_DownloadFile(void* self, long long basePath, void* out);  // 141295360
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_dtor(void* self);  // 141293e60

namespace {
struct Guard {
    char d[200];
    Guard() { BSPlatform_BSBNETFile_marketplaceDownload_ctor(this); }
    ~Guard() { BSPlatform_BSBNETFile_marketplaceDownload_dtor(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141292960(char* Source, long long basePath /* src: GUESS (medium) */, Struct_141292960_a3* callback /* src: GUESS (medium) */) {
    long long result = -1;
    if (BSPlatform_IsSourceVersion2(Source) && BSPlatform_BSBNETFile_IsComplete(Source)) {
        Guard g;
        ParseDelimitedRecord_95180(&g, Source);
        alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object fileRecord (fileRecord,v12), class 25
        typedef char v11_ff_t[56];
        v11_ff_t& fileRecord = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
        typedef volatile long long v12_ff_t;
        v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
        copy = 0;
        void** unk38 = (void**)callback->function;
        if (unk38) {
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, fileRecord);
        }
        result = BSBNETFile_DownloadFile(&g, basePath, fileRecord);
    }
    char* function = callback->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callback);
        callback->function = 0;
    }
    return result;
}
