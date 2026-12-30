// name: Sound_WriteFile  // src: GUESS (confidence: low) (builds "sound\" path, opens stream via StreamGuard, then calls sub_140243f50 to transfer data)
// sub_1402435c0: builds a "sound\" path, opens an output stream, and writes sound data via sub_140243f50
#include "types/Struct_140243f50.h"
#include "types/BSOStream.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402435c0_baseDirArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402435c0_baseDirArg {
    void* fileName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402435c0_baseDirArg) == 0x8, "Struct_1402435c0_baseDirArg layout");
}

extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_GetLocationRoot(void* a1, char a2);  // 140ece4c0
extern "C" BSOStream* BSOStream_ctor_e4900(void* self, const char* name, void* a3);  // 140fe4900
extern "C" long long BSOStream_dtor(void* self);  // 140fe4af0
extern "C" bool sub_140243f50(void* a1, void* a2, bool a3, unsigned int a4, bool a5);

extern "C" char DAT_141b58020;

namespace {

struct StreamGuard {
    char buf[0x28];
    __forceinline StreamGuard(const char* path, void* loc) {
        BSOStream_ctor_e4900(this, path, loc);
    }
    __forceinline ~StreamGuard() {
        BSOStream_dtor(this);
    }
};

}  // namespace

extern "C" bool sub_1402435c0(Struct_140243f50* sink /* src: GUESS (low) */, Struct_1402435c0_baseDirArg* baseDirArg /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, bool a4 /* src: GUESS (low) */, bool a5 /* src: GUESS (low) */) {
    char* str = &str_Empty_19;  // src: GUESS (medium) default base directory when arg is null
    if (baseDirArg->fileName)
        str = (char*)baseDirArg->fileName;

    bool res = false;  // src: GUESS (medium) result of the transfer
    char dst[0x108];  // src: GUESS (high) path buffer, 0x104 size passed to join
    char* path = BSResource_PrepareName(dst, 0x104, str, "sound\\");  // src: GUESS (medium) joined "sound\" path

    void** loc;  // src: GUESS (low) manager object used to get the path-handling vtable
    BSResource_GetLocationRoot(&loc, 0);
    (*(void (**)(void**, const char*))((char*)*loc + 0x40))(loc, path);

    StreamGuard stream(path, loc);  // src: GUESS (medium) RAII output stream, closed on scope exit
    if (stream.buf[0x10])
        res = sub_140243f50(sink, &stream, a4, flags, a5);

    return res;
}
