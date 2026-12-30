// name: LoadJPEGImageData  // src: GUESS (confidence: medium) (checks loader at +0x48, calls its vfunc+8 with image data, stores result at +0x338)
// sub_140e0ae90: jpeg image-data load dispatch (checks jpeg system, calls loader vfunc+8, stores result at +0x338)
#include "types/GFxStream.h"
#include "global_names.h"  // global names
struct GFxStream;

namespace {
// Struct_140e0ae90_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0ae90_result {
    unsigned char _pad_0[0x48];
    char* jpegSystem;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0ae90_result) == 0x50, "Struct_140e0ae90_result layout");
}

namespace {
// Struct_140e0ae90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0ae90_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e0ae90_a2) == 0x10, "Struct_140e0ae90_a2 layout");
}

namespace {
// Struct_140e0ae90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0ae90_a1 {
    unsigned char _pad_0[0x18];
    long long loadStates;                    // 18  src: GUESS (low)
    unsigned char logContext[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char defaultStream[0x2F0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long jpegInput;                   // 338  src: GUESS (low)
    unsigned char _pad_340[0xA8];
    void* stream;  // 3E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0ae90_a1) == 0x3F0, "Struct_140e0ae90_a1 layout");
}
extern "C" int GFxStream_SyncFileStream(GFxStream*);  // 140d79d80
extern "C" long long GFxLogBase_GFxLoadProcess_LogError(void*, const char*);  // 140e0ebb0
extern "C" char DAT_141a3ced0[];

extern "C" long long sub_140e0ae90(Struct_140e0ae90_a1* object /* src: GUESS (low) */, Struct_140e0ae90_a2* a2) {
    Struct_140e0ae90_result* result = (Struct_140e0ae90_result*)object->loadStates;
    char* unk48 = result->jpegSystem;
    if (!unk48)
        return GFxLogBase_GFxLoadProcess_LogError(&object->logContext, str_ErrorJpegSystemIsNotInstalledCanTLoadJpeg);
    if (a2->unk08 > 0) {
        GFxStream* unk3E8 = (GFxStream*)object->stream;
        if (!unk3E8)
            unk3E8 = (GFxStream*)&object->defaultStream;
        GFxStream_SyncFileStream(unk3E8);
        long long input = (long long)unk3E8->pInput;
        unk3E8->ResyncFile = 1;
        result = (Struct_140e0ae90_result*)(*(long long (**)(void*, long long))(*(char**)unk48 + 8))(unk48, input);
        object->jpegInput = (long long)result;
    }
    return (long long)result;
}
