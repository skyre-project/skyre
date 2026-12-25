// name: GFxSGMLParser<wchar_t>::AppendCharToBuf  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.841; declared void GFxSGMLParser<wchar_t>::AppendCharToBuf(unsigned long))
// sub_140e3bfe0: append uint16_t to buffer at a1+0x30, growing capacity by 6 when needed
#include "types/GFxSGMLParser_wchar_t.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143275ae0;

extern "C" void* sub_140e3bfe0(GFxSGMLParser_wchar_t* list /* src: GUESS (low) */, uint16_t value /* src: GUESS (medium) */) {
    uint64_t cap = (uint64_t)list->unk38;  // src: GUESS (medium)
    if (list->unk40 + 6 > cap) {
        void* oldBuf = list->unk30;  // src: GUESS (medium)
        uint64_t newCap = cap + 6;  // src: GUESS (medium)
        *(uint64_t*)&list->unk38 = newCap;
        uint64_t bytes = newCap * 2;  // src: GUESS (medium)
        void* newBuf;  // src: GUESS (medium)
        if (!oldBuf) {
            void* alloc = list->unk00;  // src: GUESS (medium)
            newBuf = (*(void* (**)(void*, uint64_t, void*))(*(char**)alloc + 0x50))(alloc, bytes, nullptr);
        } else {
            void* alloc = GMemory_pGlobalHeap;  // src: GUESS (medium)
            newBuf = (*(void* (**)(void*, void*, uint64_t))(*(char**)alloc + 0x58))(alloc, oldBuf, bytes);
        }
        list->unk30 = newBuf;
    }
    uint64_t idx = list->unk40;  // src: GUESS (medium)
    uint16_t* buf = (uint16_t*)list->unk30;  // src: GUESS (medium)
    buf[idx] = value;
    list->unk40++;
    return buf;
}
