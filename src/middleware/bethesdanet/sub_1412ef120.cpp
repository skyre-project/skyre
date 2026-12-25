// name: bnet::FileUpload::Start  // src: GUESS (confidence: medium) (sub_1412f0880 starts an upload with it; the request is an UploadChunkRequest)
// Makes the operation that uploads a file. The callback is kept in the object.
#include "bnet_transfer.h"
#include "global_names.h"  // global names

namespace {
struct FileUpload {
    bnet::FixedString<0x800> url;       // 000
    void* buffer;                       // 820
    size_t size;                        // 828
    void* unk830;                       // 830
    bnet::OwnedPointer callback;        // 838
};
static_assert(offsetof(FileUpload, buffer) == 0x820 && offsetof(FileUpload, callback) == 0x838, "FileUpload layout");
}

extern "C" void bnet_UploadChunkRequest_ctor_42b60(bnet::OwnedPointer* result, const char* url, void* unk, bnet::Headers* headers, bnet::TransferCallback* callback, bool unk1,
                                                   bool unk2);  // makes the HTTP request
extern "C" bnet::TransferOperation* bnet_WinHttpTransport_Create(void* memory, bnet::OwnedPointer* request, void* buffer, size_t size, void** unk);  // 141343350: the constructor
extern "C" void bnet_DeleteObject_d7080(void* operation);  // 1412d7080: deletes it
extern "C" void DestroyObject_f07f0(void* function);  // 1412f07f0
extern "C" const char vtbl_141ae4ae0[], vtbl_141ae16d8[];

extern "C" bnet::OwnedPointer* sub_1412ef120(FileUpload* self, bnet::OwnedPointer* result, const bnet::TransferSource* callback) {
    constexpr size_t kOperationSize = 0x31A8;
    bnet::StoreCallback(&self->callback, callback);
    bnet::TemporaryPointer request;
    {
        bnet::TransferCallback answer(self, vtbl_141ae4ae0, DestroyObject_f07f0, vtbl_141ae16d8);
        bnet::LocalHeaders headers;
        bnet_UploadChunkRequest_ctor_42b60(&request, self->url.Get(), self->unk830, &headers, &answer, true, true);
    }
    void* unk = nullptr;
    bnet::TransferOperation* const operation = bnet_WinHttpTransport_Create(g_bnet_ModDetails_dtor_pItem(kOperationSize), &request, self->buffer, self->size, &unk);
    return bnet::FinishTransfer(result, operation, bnet_DeleteObject_d7080, &self->callback);
}
