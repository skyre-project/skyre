// name: std::_Destroy_range<0x968>  // src: GUESS (confidence: high) (Walks [a2,a3) in 0x968-byte steps, calling bnet::Messages::MessagePart::~MessagePart on each non-null element)
// Walks [a2,a3) in 0x968-byte steps, calling sub_14137d4a0 on each non-null element.
#include <windows.h>
extern "C" void bnet_Messages_MessagePart_dtor(void*);  // 14137d4a0
extern "C" void* sub_141411dc0(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    if (a2 != last) {
        char* v = a2;
        do {
            if (v)
                bnet_Messages_MessagePart_dtor(v);
            v += 0x968;
        } while (v != last);
    }
    return result;
}
