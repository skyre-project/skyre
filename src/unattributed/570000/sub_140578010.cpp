// name: stbi__check_png_header  // src: FO4_PDB (stbi__check_png_header, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// Verify 8-byte PNG signature from buffered stream (refilling via callback); on mismatch set error string.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140578010_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140578010_stream {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned int unk34;                 // 34
    char unk38;                         // 38
    unsigned char unk39[0x7F];          // 39
    void* bufPtr;                        // B8  src: GUESS (low)
    void* unkC0;                        // C0
};
static_assert(sizeof(Struct_140578010_stream) == 0xC8, "Struct_140578010_stream layout");
}

extern "C" char DAT_1420b41b0[];
extern "C" void* DAT_1432049e0;
extern "C" char str_141b58c88[];

extern "C" int sub_140578010(Struct_140578010_stream* stream /* src: GUESS (medium) */) {
    s64 index = 0;  // src: GUESS (high) (signature byte index, 0..7)
    unsigned char byte;  // src: GUESS (medium) (current stream byte)
    for (;;) {
        char* cursor = (char*)stream->bufPtr;  // src: GUESS (medium) (read position)
        if ((unsigned long long)cursor >= (unsigned long long)stream->unkC0) {
            // Buffer exhausted: refill via callback if the stream still has data.
            if (stream->unk30) {
                int bytesRead = ((int (*)(void*, char*, unsigned))(stream->unk10))(  // src: GUESS (low)
                    stream->unk28, &stream->unk38, stream->unk34);  // src: GUESS (medium) (refill count)
                stream->bufPtr = &stream->unk38;
                if (bytesRead) {
                    stream->unkC0 = (char*)&stream->unk38 + (long long)bytesRead;
                } else {
                    stream->unk30 = 0;
                    stream->unkC0 = &stream->unk39;
                    stream->unk38 = 0;
                }
                char* bufPtr = (char*)stream->bufPtr;  // src: GUESS (medium) (buffer read pointer)
                byte = *bufPtr;
                stream->bufPtr = bufPtr + 1;
            } else {
                byte = 0;  // stream exhausted, feed zero bytes
            }
        } else {
            byte = *cursor;
            stream->bufPtr = cursor + 1;
        }
        if (byte != (unsigned char)g_CheckPNGSignature_data[index])
            break;
        if (++index >= 8)
            return 1;
    }
    g_ModManager_LoadPNGIntoScaleformTexture_ptr = str_BadPngSig;  // set error string on mismatch
    return 0;
}
