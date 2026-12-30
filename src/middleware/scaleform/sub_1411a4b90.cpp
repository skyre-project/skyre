// name: GTextureD3D1x::RemoveChangeHandler  // src: SCALEFORM_SDK (slot 11 of the vtable 141ab7618, where the header GRenderer.h has GTexture::RemoveChangeHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a4b90: remove entry from list at this+0x30 (or clear slot if flag at +0x28 is clear)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a4b90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4b90_a1 {
    unsigned char _pad_0[0x28];
    char isArray;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    void* handlers;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4b90_a1) == 0x38, "Struct_1411a4b90_a1 layout");
}
typedef unsigned long long u64;

extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_1411a4b90(Struct_1411a4b90_a1* self /* src: GUESS (medium) */, char* removed /* src: GUESS (low) */) {
    if (self->isArray) {
        u64* unk30 = (u64*)self->handlers;
        unsigned index = 0;
        if (unk30[1]) {
            u64 curIndex = 0;
            u64* handlers;
            for (;;) {
                handlers = unk30;
                if (((u64*)unk30[0])[curIndex] == (u64)removed) {
                    u64 handlerCount = unk30[1];
                    if (handlerCount == 1) {
                        if ((unk30[2] & 0xFFFFFFFFFFFFFFFEULL) != 0) {
                            if (unk30[0]) {
                                void* obj = GMemory_pGlobalHeap;
                                ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (void*)(unk30[0]));
                                unk30[0] = 0;
                            }
                            unk30[2] = 0;
                        }
                        unk30[1] = 0;
                    } else {
                        u64* data = (u64*)unk30[0];
                        crt_memmove(&data[curIndex], &data[curIndex + 1], 8 * (handlerCount - curIndex) - 8);
                        unk30[1] = unk30[1] - 1;
                    }
                    handlers = (u64*)self->handlers;
                    if (handlers[1] == 1)
                        break;
                }
                ++index;
                unk30 = handlers;
                curIndex = index;
                if (index >= handlers[1])
                    return;
            }
            u64 lastHandler = ((u64*)handlers[0])[0];
            if (handlers) {
                void* obj = GMemory_pGlobalHeap;
                ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (void*)(handlers[0]));
                obj = GMemory_pGlobalHeap;
                ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, handlers);
            }
            *(u64*)&self->handlers = lastHandler;
            self->isArray = 0;
        }
    } else if ((u64)self->handlers == (u64)removed) {
        self->handlers = 0;
    }
}
