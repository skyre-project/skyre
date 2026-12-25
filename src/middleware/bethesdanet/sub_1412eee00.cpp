// name: bnet::FileDownload::Start  // src: GUESS (confidence: medium) (sub_1412ef440 starts a download with it)
// Makes the operation that downloads a file into the object's buffer. The callback is kept in the object.
#include "bnet_transfer.h"
#include "global_names.h"  // global names

namespace {
struct FileDownload {
    bnet::SmallVector<unsigned char, 0x10> bytes;  // 000  the buffer
    size_t size;                                   // 030
    bnet::OwnedPointer callback;                   // 038
    bnet::FixedString<8> url;                      // 048  src: GUESS (low) (the room is not known)
};
static_assert(offsetof(FileDownload, size) == 0x30 && offsetof(FileDownload, url) == 0x48, "FileDownload layout");
}

extern "C" void FixedVector_Resize(FileDownload* self, size_t size);  // 1412f0e80: FixedVector::resize
extern "C" void bnet_HttpRequest_HttpRequest_FromUrl(bnet::OwnedPointer* result, const char* url, bnet::Headers* headers, bnet::TransferCallback* callback);  // 1413748a0: makes the HTTP request
extern "C" bnet::TransferOperation* bnet_StreamRequest_ctor(void* memory, bnet::OwnedPointer* request, void* buffer, size_t size, void** unk);  // 141374f40: the constructor
extern "C" void bnet_DeleteObject_eded0(void* operation);  // 1412eded0: deletes it
extern "C" void DestroyObject_f07e0(void* function);  // 1412f07e0
extern "C" const char vtbl_141ae4aa0[], vtbl_141ad1568[];

extern "C" bnet::OwnedPointer* sub_1412eee00(FileDownload* self, bnet::OwnedPointer* result, const bnet::TransferSource* callback) {
    constexpr size_t kOperationSize = 0x11F0;
    bnet::StoreCallback(&self->callback, callback);
    FixedVector_Resize(self, self->size);
    bnet::TemporaryPointer request;
    {
        bnet::TransferCallback answer(self, vtbl_141ae4aa0, DestroyObject_f07e0, vtbl_141ad1568);
        bnet::LocalHeaders headers;
        bnet_HttpRequest_HttpRequest_FromUrl(&request, self->url.Get(), &headers, &answer);
    }
    void* const buffer = self->bytes.IsInline() ? self->bytes.inlineItems : self->bytes.first;
    void* unk = nullptr;
    bnet::TransferOperation* const operation = bnet_StreamRequest_ctor(g_bnet_ModDetails_dtor_pItem(kOperationSize), &request, buffer, self->size, &unk);
    return bnet::FinishTransfer(result, operation, bnet_DeleteObject_eded0, &self->callback);
}
