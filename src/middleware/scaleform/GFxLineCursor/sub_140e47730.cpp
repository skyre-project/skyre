// name: GFxLineCursor::~GFxLineCursor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.771, 2 matched callees agree; declared GFxLineCursor::~GFxLineCursor(void))
// sub_140e47730 -- release two ref-counted blocks (+0xb0, +0x70: dec, on zero finalize + free via pool vcall 0x60), then destroy sub-objects at +0x28 and +8.
#include "types/GFxLineCursor.h"
#include "global_names.h"  // global names

extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void GFxFontHandle_Release(void*);  // 140d4fb80
extern "C" void* DAT_143275ae0;
extern "C" void sub_140e47730(GFxLineCursor* self /* src: GUESS (low) */) {
    unsigned* block = (unsigned int*)self->currentFormat;  // src: GUESS (medium)
    if (block && (*block += -1, *block == 0)) {
        GFxTextFormat_dtor(block);
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, block);
    }
    block = (unsigned int*)self->charactersIterator;
    if (block && (*block += -1, *block == 0)) {
        GFxTextFormat_dtor(block);
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, block);
    }
    if (self->composition != nullptr) GRefCountNTSImpl_Release((self->composition));
    if (self->unk08 != nullptr) GFxFontHandle_Release(self->unk08);
}
