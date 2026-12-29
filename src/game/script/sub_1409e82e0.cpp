// name: Script::SaveState  // src: GUESS (confidence: low) (writes a count word to a stream, then saves two sub-objects via visitor, a save-routine shape)
// sub_1409e82e0: write size word (optionally byteswapped) to stream, then run two sub-object callbacks.
#include "types/SaveBufferedWriter.h"
#include "types/BSStorage.h"
#include <windows.h>
#include <intrin.h>

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int sub_1409b0ce0_i(char* self, unsigned v);
#pragma comment(linker, "/alternatename:sub_1409b0ce0_i=sub_1409b0ce0")
extern "C" unsigned int SkyrimVM_InventoryFilter_SaveFormIDs(void* self, void* p);  // 1409eab50

extern "C" char sub_1409e82e0(int* ctx /* src: GUESS (low) */, Stream* stream /* src: GUESS (medium) */) {
    unsigned sizeWord = ctx[5] - ctx[6];  // src: GUESS (medium)
    if (*((char*)&((BSStorage*)stream)->swapBytes) != 0)
        sizeWord = _byteswap_ulong(sizeWord);
    if (*((char*)&((BSStorage*)stream)->useStreamBuffer) && (*(char**)&((BSStorage*)stream)->streamBuffer)) {
        if (BSStorage_PrepareStreamBuffer(stream, 4))
            return 0;
        SaveBufferedWriter* cursor = (SaveBufferedWriter*)((BSStorage*)stream)->streamBuffer;  // src: GUESS (medium)
        *(unsigned int*)cursor->cursor = sizeWord;
        *(char**)&cursor->cursor += 4;
    } else if ((*(int (**)(Stream*, unsigned long long, unsigned*))(*(char**)stream + 0x28))(stream, 4, &sizeWord)) {
        return 0;
    }
    if (sub_1409b0ce0_i((char*)stream, ctx[0x11] - ctx[0x12]))
        return 0;
    // ONE 0x10 visitor {stream v7; ok-flag v8 @+8} (retail rsp+0x20/0x28): sub_1409eab50 reads and writes the flag
    struct {
        void* p;
        char ok;
    } vis = {stream, 1};  // src: GUESS (medium)
    SkyrimVM_InventoryFilter_SaveFormIDs(ctx + 2, &vis.p);
    SkyrimVM_InventoryFilter_SaveFormIDs(ctx + 0xE, &vis.p);
    return vis.ok;
}

#pragma comment(linker, "/include:sub_1409b0ce0")
