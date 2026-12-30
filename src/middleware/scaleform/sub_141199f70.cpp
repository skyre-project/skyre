// name: png_write_end  // src: LIBPNG (between matched neighbours of the same object 0.665; declared png_write_end)
// locals: src: GUESS (confidence: medium) (named from their use)
// Serializes/finalizes an object's item table: emits pending entries, fixes up state codes, and calls sub_1411ac330 at the end.
#include "types/Struct_141199f70.h"
#include "global_names.h"

namespace {
// Struct_141199f70_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141199f70_a2 {
    unsigned char _pad_0[0x48];
    unsigned char modTime[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141199f70_a2) == 0x50, "Struct_141199f70_a2 layout");
}

namespace {
// Struct_141199f70_Buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141199f70_Buf {
    unsigned char _pad_0[0x14C];
    int mode;                         // 14C  src: GUESS (medium)
    int writeFlags;                         // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_141199f70_Buf) == 0x154, "Struct_141199f70_Buf layout");
}

namespace {
// Struct_141199f70_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141199f70_e {
    int compression;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* key;                        // 08  src: GUESS (medium)
    void* text;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141199f70_e) == 0x18, "Struct_141199f70_e layout");
}
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_write_tIME(char* obj, char* p);  // 1411afa40
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_write_zTXt(char* obj, void* a, void* b, int z, int code);  // 1411afe10
extern "C" void png_write_tEXt(char* obj, void* a, void* b, int z);  // 1411af920
extern "C" int png_handle_as_unknown(char* obj, void* p);  // 1411971c0
extern "C" void png_write_chunk_end_ad240(char* obj, void* p, void* a, void* b);  // 1411ad240
extern "C" void png_write_IEND(char* obj);  // 1411ac330
extern "C" char DAT_141ab8858[];
extern "C" char DAT_141ab8830[];

extern "C" void sub_141199f70(Struct_141199f70_Buf* Buf, Struct_141199f70* infoPtr /* src: GUESS (medium) */) {
    if (Buf) {
        if ((*(unsigned char*)&Buf->mode & 4) == 0)
            png_error((char*)Buf, str_NoIDATsWrittenIntoFile);
        if (infoPtr) {
            if (((int)infoPtr->validChunks & 0x200) != 0 && (Buf->mode & 0x200) == 0)
                png_write_tIME((char*)Buf, (char*)((Struct_141199f70_a2*)infoPtr)->modTime);
            int index = 0;
            if (infoPtr->textCount > 0) {
                long long offset = 0;
                while (1) {
                    Struct_141199f70_e* e = (Struct_141199f70_e*)((char*)infoPtr->texts + offset);
                    int unk00 = e->compression;
                    if (unk00 > 0) {
                        png_warning_a16f0((char*)Buf, str_UnableToWriteInternationalText);
                        *(int*)((char*)infoPtr->texts + offset) = -3;
                    } else if (unk00 < 0) {
                        if (unk00 == -1) {
                            png_write_tEXt((char*)Buf, e->key, e->text, 0);
                            *(int*)((char*)infoPtr->texts + offset) = -3;
                        }
                    } else {
                        png_write_zTXt((char*)Buf, e->key, e->text, 0, unk00);
                        *(int*)((char*)infoPtr->texts + offset) = -2;
                    }
                    ++index;
                    offset += 0x20;
                    if (index >= infoPtr->textCount)
                        break;
                }
            }
            long long unkE8 = infoPtr->unknownChunkCount;
            if (unkE8) {
                unsigned long long unkE0 = (unsigned long long)infoPtr->unknownChunks;
                if (unkE0 < unkE0 + 0x20 * (unsigned long long)unkE8) {
                    char* cursor = (char*)(unkE0 + 0x18);
                    do {
                        int keepUnknown = png_handle_as_unknown((char*)Buf, cursor - 0x18);
                        if (keepUnknown != 1 && *cursor && (*cursor & 8) != 0 &&
                            ((cursor[-0x15] & 0x20) != 0 || keepUnknown == 3 || (Buf->writeFlags & 0x10000) != 0)) {
                            png_write_chunk_end_ad240((char*)Buf, cursor - 0x18, *(void**)(cursor - 0x10), *(void**)(cursor - 8));
                        }
                        cursor += 0x20;
                    } while ((unsigned long long)(cursor - 0x18) <
                             (unsigned long long)infoPtr->unknownChunks + 0x20 * infoPtr->unknownChunkCount);
                }
            }
        }
        Buf->mode |= 8;
        png_write_IEND((char*)Buf);
    }
}
