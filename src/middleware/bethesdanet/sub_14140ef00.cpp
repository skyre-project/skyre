// name: bnet::Messages::EntryImage::EntryImage  // src: GUESS (confidence: low) (memset(a1, 0, 0x968) then tail-call Init4InlineBuffers(a1))
// sub_14140ef00: memset(a1, 0, 0x968) then tail-call sub_141410540(a1).
#include <string.h>
extern "C" long long bnet_Messages_MessagePart_ctor(void* self);  // 141410540
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" long long sub_14140ef00(void* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0x968u);
    return bnet_Messages_MessagePart_ctor(dest);
}
