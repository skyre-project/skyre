// name: WinHttpRequest::SendNextChunk  // src: GUESS (confidence: medium) (writes the next 0x8000 bytes of the body and notes the last error of WinHTTP)
// Sends the next piece of the body, 32 KB or what is left. False if there is none.
#include "bnet_b_win_http.h"

extern "C" __declspec(dllimport) int __stdcall WinHttpWriteData(void* request, const void* buffer, unsigned long size, unsigned long* writtenSize);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

extern "C" void bnet_WinHttpDownloadRequest_CloseRequestHandle(bnet::WinHttpRequest* self);  // 141446a90: ends the request

constexpr unsigned int kChunkSize = 0x8000;

static __forceinline size_t CountChunks(bnet::HttpBody* body) {
    const size_t rest = body->vtbl->GetSize(body) % kChunkSize != 0;
    return body->vtbl->GetSize(body) / kChunkSize + rest;
}

static __forceinline unsigned int SizeOfChunk(bnet::WinHttpRequest* self, size_t chunk) {
    const size_t count = CountChunks(self->body);
    if (chunk >= count)
        return 0;
    if (chunk != count - 1)
        return kChunkSize;
    const unsigned int rest = self->body->vtbl->GetSize(self->body) % kChunkSize;
    return rest != 0 ? rest : kChunkSize;
}

extern "C" bool sub_141447770(bnet::WinHttpRequest* self) {
    ++self->chunk;
    if (self->chunk >= (int)CountChunks(self->body))
        return false;
    const size_t chunk = self->chunk;
    const unsigned int size = SizeOfChunk(self, chunk);
    const char* bytes = self->body->vtbl->GetBytes(self->body);
    if (!WinHttpWriteData(self->handle, bytes + chunk * kChunkSize, size, nullptr)) {
        const unsigned long error = GetLastError();
        if (self->lastError == 0 && error != 0) {
            self->lastError = error;
            bnet_WinHttpDownloadRequest_CloseRequestHandle(self);
        }
    }
    return true;
}
