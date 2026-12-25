// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<std::shared_ptr<bnet::FileChunk>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<std::shared_ptr<bnet::FileChunk>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_4f36912b353e5ec1a478a3777faaddcb> >::Call  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<std::shared_ptr<bnet::FileChunk>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 3 of 3 other sourced functions in this slot have the name)
// The library calls this with each chunk. Asks for the next one until the whole file is there; an error ends the download.
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"

struct PendingFile {
    char* bytes;                        // 00  null: the download has ended
    void* unk08;                        // 08
    size_t filledSize;                  // 10
    size_t size;                        // 18
};
struct FileChunk {
    char unk00[0x38];                   // 00
    size_t size;                        // 38
};
static_assert(offsetof(FileChunk, size) == 0x38, "FileChunk layout");
using Params = bnet::CallbackParams<bnet::OwnedPointer>;  // the answer is a std::shared_ptr<FileChunk>: also two words
struct Callable {
    const void* vtbl;                   // 00
    PendingFile* file;                  // 08
};
extern "C" Params* bnet_CallbackParams_ctor_81140(Params* self, Params* other);  // 141281140: move constructor
extern "C" void std_shared_ptr_dtor_81be0(Params* self);  // 141281be0: destructor
extern "C" int BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840: error -> BNetResult
extern "C" void sub_141284d70(PendingFile* self, int error);  // tells the function that waits
extern "C" void bnet_FileChunk_GetNextChunk(const FileChunk* self, void* buffer, size_t size);  // 1412ed9c0: asks for the next chunk

extern "C" void sub_141284490(const Callable* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_81140((Params*)room, params);
    const msvc::SharedPointer* chunk = (const msvc::SharedPointer*)&moved->answer;
    if (int error = BSPlatform_GetBNetResultFromError(moved->error)) {
        sub_141284d70(self->file, error);
    } else if (self->file->bytes) {
        size_t newSize = ((const FileChunk*)chunk->object)->size;
        if (newSize != 0) {
            self->file->filledSize += newSize;
            if (self->file->filledSize >= self->file->size) {
                sub_141284d70(self->file, 0);
                std_shared_ptr_dtor_81be0(moved);
                return;
            }
        }
        const PendingFile* file = self->file;
        bnet_FileChunk_GetNextChunk((const FileChunk*)chunk->object, file->bytes + file->filledSize, file->size - file->filledSize);
    }
    if (chunk->count)
        chunk->count->Release();
}
