// name: WinHttpDownload::ReadData  // src: GUESS (confidence: high) (calls WinHttpReadData for the next part of the buffer)
// Asks WinHTTP for the next part of the body, as far as the buffer has room. The first error ends the request.
#include <windows.h>
#include <winhttp.h>

struct Download {
    char unk000[0x180];                 // 000
    char* buffer;                       // 180
    unsigned bufferSize;                // 188
    char unk18c[0x8C];                  // 18c
    HINTERNET request;                  // 218
    unsigned received;                  // 220
    DWORD error;                        // 224
};
static_assert(offsetof(Download, request) == 0x218 && offsetof(Download, error) == 0x224, "Download layout");
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(Download* self);  // 141375120: closes the request

extern "C" void sub_1413753f0(Download* self, unsigned available) {
    unsigned received = self->received;
    unsigned room = self->bufferSize - received;
    if (room == 0)
        return;
    if (WinHttpReadData(self->request, self->buffer + received, room < available ? room : available, nullptr))
        return;
    DWORD error = GetLastError();
    if (self->error == 0 && error != 0) {
        self->error = error;
        bnet_WinHttpFileTransport_CloseRequestHandle(self);
    }
}
