// name: BSPlatform::BSBNETFile::(unknown)::DownloadFile  // src: GUESS (confidence: medium) (the game logs this request as "bnet::NetworkHelper::DownloadFile" right after the call in sub_141295360)
// sub_141295f90: starts the download of a file into the buffer of a download (its buffer, size and user value), with a callback
// that keeps the download. Returns `result`.
#include "bnet_download_file.h"
#include "global_names.h"

namespace {
// Struct_141295f90_download: what the download of sub_141295360 keeps; src: SHAPE
struct Struct_141295f90_download {
    unsigned char _pad_00[0x18];
    void* buffer;                       // 18  // src: GUESS (medium)
    void* size;                         // 20  // src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* unk38;  // 38  // src: GUESS (low)
};
static_assert(sizeof(Struct_141295f90_download) == 0x40, "Struct_141295f90_download layout");
}  // namespace

extern "C" char DAT_141ad3f68[];  // FunctionImpl<...>::CopyableCallable<lambda>
extern "C" char vtbl_141ad1568[];  // bnet::Callback<std::shared_ptr<...>, bnet::HttpResponseInfo>
extern "C" void DestroyObject_95f60(void* lambda);  // 141295f60: destroys the lambda in its buffer

extern "C" download_file::Operation* sub_141295f90(download_file::Operation* result /* src: GUESS (high) */, const char* address /* src: GUESS (medium) */,
                                                   Struct_141295f90_download* download /* src: GUESS (medium) */) {
    static constexpr download_file::Kind kKind = {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_4, DestroyObject_95f60, vtbl_141ad1568};
    return download_file::Start(kKind, result, address, download->unk38, download->buffer, download->size, download);
}
