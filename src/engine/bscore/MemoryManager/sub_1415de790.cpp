// name: ImageDecoder::LoadPngOrDispatch  // src: GUESS (confidence: low) (Probes an 8-byte signature on a reader, decodes via sub_1415d6020 on match, otherwise tries another )
#include "types/Struct_1415d5db0.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1415d9a30_output: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d9a30_output;

namespace {
// Struct_1415de790_decodedHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415de790_decodedHeader {
    int outWidth;                          // 00  src: GUESS (low)
    int outHeight;                          // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int outChannels;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415de790_decodedHeader) == 0x10, "Struct_1415de790_decodedHeader layout");
}
struct Png;
extern "C" int stbi_parse_png_file(void* z, int scan, int req_comp);  // 1415d6020
extern "C" int stbi_check_png_header_d8370(void* s);  // 1415d8370
extern "C" int sub_1415d9950(void* self);
extern "C" long long sub_1415d99d0(void*, void*, void*, void*);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Probe-dispatch: tail-call path, or decode via sub_1415d6020 and release three slots.
extern "C" long long sub_1415de790(Struct_1415d5db0* self /* src: GUESS (low) */, int* outWidth /* src: GUESS (medium) */, int* outHeight /* src: GUESS (medium) */, int* outChannels /* src: GUESS (low) */) {
    int signatureMatched;  // src: GUESS (medium)  result of MatchSignature8 probe
    Opaque_1415d9a30_output* failPtr;  // src: GUESS (medium)  decode result released on failure
    Opaque_1415d9a30_output* successPtr;  // src: GUESS (medium)  decode result returned on success
    Struct_1415de790_decodedHeader* decodedHeader;  // src: GUESS (medium)  decoded header base, read as int fields
    void* decodeSlots[4];  // src: GUESS (high)  stb_image's png record: slot 0 = in/out arg, 1 and 2 released after, 3 = the decoded image

    if (sub_1415d9950(self)) {
        return sub_1415d99d0(self, outWidth, outHeight, outChannels);
    }
    signatureMatched = stbi_check_png_header_d8370(self);
    self->readCursor = self->bufferStart;
    if (!signatureMatched)
        return 0;
    decodeSlots[0] = self;
    failPtr = 0;
    successPtr = 0;
    if (((int (*)(void*))stbi_parse_png_file)(&decodeSlots[0])) {
        decodedHeader = (Struct_1415de790_decodedHeader*)decodeSlots[0];
        successPtr = (Opaque_1415d9a30_output*)decodeSlots[3];
        *outWidth = decodedHeader->outWidth;
        *outHeight = decodedHeader->outHeight;
        if (outChannels)
            *outChannels = decodedHeader->outChannels;
    } else {
        failPtr = (Opaque_1415d9a30_output*)decodeSlots[3];
    }
    // Deallocate calls are guarded by a one-time init flag on the global manager.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(failPtr, 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(decodeSlots[2], 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(decodeSlots[1], 0);
    return (long long)successPtr;
}
