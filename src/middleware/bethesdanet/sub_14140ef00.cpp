// name: bnet::Messages::EntryImage::EntryImage  // src: GUESS (confidence: low) (memset(a1, 0, 0x968) then tail-call Init4InlineBuffers(a1))
// sub_14140ef00: memset(a1, 0, 0x968) then tail-call sub_141410540(a1).
#include <string.h>
extern "C" long long sub_141410540(void* a1);
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" long long sub_14140ef00(void* a1) {
    crt_memset(a1, 0, 0x968u);
    return sub_141410540(a1);
}
