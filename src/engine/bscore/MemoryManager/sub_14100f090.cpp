// name: ApplyDeltaOverRange  // src: GUESS (confidence: low) (fills a result range via sub_141029fd0, loops calling sink vtable +0x18, accumulates deltas into sin)
// sub_14100f090: fills a result struct via sub_141029fd0, then loops a3->fn(a3,off,idx,&one,1) accumulating into a3->+8, then destroys the result.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_14100f090_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f090_unusedCtx;

namespace {
// Struct_14100f090_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100f090_sink {
    unsigned char _pad_0[0x8];
    int totalSize;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* write;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14100f090_sink) == 0x20, "Struct_14100f090_sink layout");
}

extern "C" int DirectX_CaptureTexture(void*, void*, void*, void*);  // 141029fd0
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860

extern "C" char* DAT_143330188;
extern "C" void* DAT_143331f30;
extern "C" void* DAT_143330190;

namespace {
struct Res {
    long long a;
    long long b;
    char pad[0x38];
    unsigned long long* c;
    unsigned long long d;
    ~Res() { DirectX_ScratchImage_Release((MemoryManager*)&a); }
};
}

extern "C" void sub_14100f090(Opaque_14100f090_unusedCtx* unusedCtx /* src: GUESS (low) */,
                              unsigned int index /* src: GUESS (medium) */,
                              Struct_14100f090_sink* sink /* src: GUESS (low) */) {
    Res range;  // src: GUESS (medium) result range, destroyed on return
    range.a = 0;
    range.b = 0;
    range.c = nullptr;
    range.d = 0;
    DirectX_CaptureTexture(BSGraphics_pDevice, BSGraphics_pContext,
                           *(void**)(BSGraphics_pData + 0x30 * (unsigned long long)index + 0xa48), &range);
    u64 cursor = range.d;  // src: GUESS (medium) range start [retyped cursor -> u64: GUESS (confidence: low), read off the code]
    u64 end = range.d + range.b;  // src: GUESS (medium) range end
    u64 stride = range.c[3] / *range.c;  // src: GUESS (low) element size
    if (cursor < end) {
        unsigned int subIndex = (unsigned int)stride - 1;  // src: GUESS (low) last sub-index
        u64 step = (unsigned int)stride;  // src: GUESS (low) advance per call
        do {
            int one = 1;  // src: GUESS (low)
            // sink vtable slot +0x18 called with (sink, offset, subIndex, &one, 1)
            int delta = (((int (*)(char*, unsigned long long, unsigned int, int*, int))sink->write))((char*)sink, cursor, subIndex, &one, 1);  // src: GUESS (low)
            sink->totalSize += delta;
            cursor += step;
        } while (cursor < end);
    }
}
