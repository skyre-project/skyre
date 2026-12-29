// name: bnet::Messages::EntryVideo::EntryVideo  // src: GUESS (confidence: low) (memset(obj, 0, 0x970); Init4InlineBuffers(obj); return obj)
#include <string.h>
// sub_14140ef30: memset(obj, 0, 0x970); sub_141410540(obj); return obj;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void bnet_Messages_MessagePart_ctor(void*);  // 141410540

extern "C" void* sub_14140ef30(void* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0x970);
    bnet_Messages_MessagePart_ctor(dest);
    return dest;
}
