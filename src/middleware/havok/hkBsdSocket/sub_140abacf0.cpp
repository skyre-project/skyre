// name: hkBsdSocket::asyncSelect  // src: HAVOK_SDK (vtable slot 0x9 of hkBsdSocket, declared by hkSocket: std::int32_t asyncSelect(void* notificationHandle, std::uint32_t message, std::int32_t events))
// sub_140abacf0: WSAAsyncSelect(this->socket, hwnd, msg, packed event mask) != 0
#include "types/hkBsdSocket.h"
#include <windows.h>

extern "C" int sub_140eac78a(UINT_PTR s, HWND hwnd, unsigned int wMsg, long lEvent);

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140abacf0(hkBsdSocket* self, HWND notificationHandle, unsigned int message, unsigned int events) {
    UINT_PTR s = (UINT_PTR)self->socket;
    return (unsigned int)(bool)(sub_140eac78a(s, notificationHandle, message, (long)((events & 3) | ((events & 0xC) << 2))) != 0);
}
