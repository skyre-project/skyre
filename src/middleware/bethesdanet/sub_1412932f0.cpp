// name: BSPlatform::BSBNETFile::OnChunk  // src: GUESS (confidence: medium) (writes a part of a download to the file and asks for the next one)
// A part of a file has arrived: writes it and asks for the next one, until all of it is there. An error, also when writing, ends the download.
// The parameters are passed by value and destroyed here.
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

struct OutputFile {
    struct Vtbl {
        void* slots00[5];               // 00
        int (*Write)(OutputFile* self, size_t size, const void* bytes);  // 28
    };
    const Vtbl* vtbl;
};
struct Download {
    OutputFile* file;                   // 00
    char unk08[0x10];                   // 08
    void* buffer;                       // 18
    size_t bufferSize;                  // 20
};
static_assert(offsetof(Download, buffer) == 0x18, "Download layout");
struct FileChunk {
    char unk00[0x30];                   // 00
    const void* bytes;                  // 30
    size_t size;                        // 38
    long long leftSize;                 // 40
};
static_assert(offsetof(FileChunk, bytes) == 0x30, "FileChunk layout");
using Params = bnet::CallbackParams<bnet::OwnedPointer>;  // the answer is a std::shared_ptr<FileChunk>: also two words
struct Lambda {
    Download* download;
};
constexpr int kWriteFailed = 25;
extern "C" const long long DAT_141ae4400;  // -1: the size of the file is not known
extern "C" int BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840: error -> BNetResult
extern "C" void BSPlatform_BSBNETFile_OnDownloadComplete(unsigned long long operation, int result, Download* download);  // 141295aa0: the download is over
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest(unsigned long long operation);  // 1412b2e30: CancelRequest
extern "C" void std_shared_ptr_dtor_81be0(Params* self);  // 141281be0: destructor
extern "C" long long bnet_FileChunk_GetNextChunk(FileChunk* self, void* buffer, size_t size);  // 1412ed9c0: asks for the next chunk

static __forceinline bool WriteChunk(const Download* download, const FileChunk* chunk) {
    if (chunk->size == 0)
        return true;
    return download->file && download->file->vtbl->Write(download->file, chunk->size, chunk->bytes) == 0;
}

static __forceinline bool IsLast(const FileChunk* chunk) {
    return chunk->leftSize == kInt64_0xFFFFFFFFFFFFFFFF ? chunk->size == 0 : chunk->leftSize == 0;
}

extern "C" void sub_1412932f0(const Lambda* self, Params* params) {
    unsigned long long operation = params->operationId;
    const msvc::SharedPointer* answer = (const msvc::SharedPointer*)&params->answer;
    if (int result = BSPlatform_GetBNetResultFromError(params->error)) {
        BSPlatform_BSBNETFile_OnDownloadComplete(operation, result, self->download);
    } else {
        if (!WriteChunk(self->download, (const FileChunk*)answer->object)) {
            BSPlatform_BSBethesdaPlatform_CancelRequest(operation);
            BSPlatform_BSBNETFile_OnDownloadComplete(operation, kWriteFailed, self->download);
            std_shared_ptr_dtor_81be0(params);
            return;
        }
        FileChunk* chunk = (FileChunk*)answer->object;
        if (IsLast(chunk))
            BSPlatform_BSBNETFile_OnDownloadComplete(operation, 0, self->download);
        else
            bnet_FileChunk_GetNextChunk(chunk, self->download->buffer, self->download->bufferSize);
    }
    if (answer->count)
        answer->count->Release();
}
