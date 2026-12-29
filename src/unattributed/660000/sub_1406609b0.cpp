// name: BSWinFileStream::DrainAndClose  // src: GUESS (confidence: low) (drains via vtable slot 4 until empty, CloseHandle on +0x28, then tail-calls a base routine)
// sub_1406609b0: drain loop via vtable slot 4, CloseHandle on field +0x28, tail-call sub_140660360.
#include <windows.h>
struct BSTCommonScrapHeapMessageQueue;

extern "C" void* BSTCommonScrapHeapMessageQueue_BSPackedTask_dtor(BSTCommonScrapHeapMessageQueue* p);  // 140660360

extern "C" void** sub_1406609b0(void** self /* src: GUESS (medium) */) {
    char buffer[0x80];  // src: GUESS (low)
    try {
        // Drain: slot 4 fills the buffer until it reports no more data.
        while ((*(unsigned char (**)(void*, void*))(*(char**)self + 0x20))(self, buffer)) {
        }
        CloseHandle(self[5]);
    } catch (...) {
        throw;
    }
    return (void**)BSTCommonScrapHeapMessageQueue_BSPackedTask_dtor((BSTCommonScrapHeapMessageQueue*)self);
}
