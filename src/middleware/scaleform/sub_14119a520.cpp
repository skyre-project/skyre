// name: png_write_info  // src: FO4_PDB (png_write_info, obj ?, string sim 0.72)
// sub_14119a520: writes PNG info chunks (PLTE, tRNS, bKGD, hIST, pHYs, oFFs, sCAL, pCAL, sBIT, sPLT, tEXt/zTXt, unknown chunks)
#include "types/Struct_141199f70.h"
#include "types/Struct_141196a30.h"
#include <stdint.h>

namespace {
// Struct_14119a520_unk108_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119a520_unk108_el {
    unsigned char suggestedPalette[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14119a520_unk108_el) == 0x20, "Struct_14119a520_unk108_el layout");
}

namespace {
// Struct_14119a520_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119a520_a2 {
    unsigned char _pad_0[0x48];
    unsigned char modTime[0x18];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char transColor[0xA];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char background[0x6];           // 6A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14119a520_a2) == 0x70, "Struct_14119a520_a2 layout");
}

extern "C" int png_handle_as_unknown(char* png, const void* name);  // 1411971c0
extern "C" void png_write_info_before_PLTE(char* png_ptr, Struct_141199f70* info_ptr);  // 14119a850
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_write_PLTE(Struct_141196a30* readContext, char* paletteRgb, unsigned int colorCount);  // 1411ac850
extern "C" void png_write_bKGD(char* png_ptr, void* back, unsigned int color_type);  // 1411ac980
extern "C" long long png_write_chunk_end_ad240(Struct_141196a30* pngCtx, long long chunkName, long long chunkData, long long length);  // 1411ad240
extern "C" long long png_write_hIST(char* self, const unsigned short* entries, int count);  // 1411ae870
extern "C" void png_write_oFFs(Struct_141196a30* stream, int a2, int a3, int unitType);  // 1411aeb10
extern "C" void png_write_pCAL(Struct_141196a30* png_ptr, char* purpose, int a3, int a4, int type, int nparams, char* units, char* params);  // 1411aec70
extern "C" long long png_write_pHYs(char* self, int ppuX, unsigned int ppuY, int unit);  // 1411aef60
extern "C" __int64 sub_1411af250(Struct_141196a30* self, char a2, double a3, double a4);
extern "C" void png_write_sPLT(char* png_ptr, void* spalette);  // 1411af3d0
extern "C" void png_write_tEXt(Struct_141196a30* pngCtx, const char* keyword, const char* textValue);  // 1411af920
extern "C" long long png_write_tIME(Struct_141196a30* readContext, unsigned char* modTime);  // 1411afa40
extern "C" void png_write_tRNS(char* png_ptr, unsigned char* trans_alpha, void* trans_color, int num_trans, int color_type);  // 1411afbb0
extern "C" void png_write_zTXt(char* self, char* kw, char* text, __int64 a4, int a5);  // 1411afe10

namespace {
struct PngText {
    int compression;
    int pad;
    char* key;
    char* text;
    size_t text_length;
};

struct PngUnknownChunk {
    unsigned char name[5];
    unsigned char pad[3];
    unsigned char* data;
    size_t size;
    unsigned char location;
    unsigned char pad2[7];
};
}

extern "C" void sub_14119a520(Struct_141196a30* readContext /* src: GUESS (medium) */, Struct_141199f70* info /* src: GUESS (medium) */) {
    if (!readContext || !info)
        return;

    png_write_info_before_PLTE((char*)readContext, info);

    if ((info->validChunks & 8) != 0) {
        png_write_PLTE(readContext, (char*)info->unk10, info->unk18);
    } else if (info->colorType == 3) {
        png_error((char*)readContext, "Valid palette required for paletted images");
    }

    if ((info->validChunks & 0x10) != 0) {
        if ((readContext->transformations & 0x80000) != 0 && info->colorType == 3) {
            int j = 0;
            if (info->transparencyCount != 0) {
                do {
                    unsigned char* trans = (unsigned char*)info->unk58;
                    trans[j] = 0xff - trans[j];
                    ++j;
                } while (j < info->transparencyCount);
            }
        }
        png_write_tRNS(
            (char*)readContext,
            (unsigned char*)info->unk58,
            ((Struct_14119a520_a2*)info)->transColor,
            info->transparencyCount,
            info->colorType);
    }

    if ((info->validChunks & 0x20) != 0)
        png_write_bKGD((char*)readContext, ((Struct_14119a520_a2*)info)->background, info->colorType);

    if ((info->validChunks & 0x40) != 0)
        png_write_hIST((char*)readContext, (const unsigned short*)info->unk90, info->unk18);

    if ((info->validChunks & 0x100) != 0)
        png_write_oFFs(readContext, info->unk74, info->unk78, info->unk7C);

    if ((info->validChunks & 0x400) != 0) {
        png_write_pCAL(readContext, (char*)info->unkB8, info->unkC0, info->unkC4, info->unkD8, info->unkD9, (char*)info->unkC8, (char*)info->unkD0);
    }

    if ((info->validChunks & 0x4000) != 0)
        sub_1411af250(readContext, info->unk114, info->unk118, info->unk120);

    if ((info->validChunks & 0x80) != 0)
        png_write_pHYs((char*)readContext, info->unk80, info->unk84, info->unk88);

    if ((info->validChunks & 0x200) != 0) {
        png_write_tIME(readContext, ((Struct_14119a520_a2*)info)->modTime);
        readContext->flags |= 0x200u;
    }

    if ((info->validChunks & 0x2000) != 0) {
        for (int i = 0; i < info->unk110; ++i)
            png_write_sPLT((char*)readContext, ((Struct_14119a520_unk108_el*)info->unk108)[i].suggestedPalette);
    }

    for (int i = 0; i < info->textCount; ++i) {
        PngText* text = (PngText*)info->texts + i;
        int comp = text->compression;
        if (comp > 0) {
            png_warning_a16f0((char*)readContext, "Unable to write international text");
            ((PngText*)info->texts)[i].compression = -3;
        } else if (comp == 0) {
            png_write_zTXt((char*)readContext, text->key, text->text, 0, comp);
            ((PngText*)info->texts)[i].compression = -2;
        } else if (comp == -1) {
            png_write_tEXt(readContext, text->key, text->text);
            ((PngText*)info->texts)[i].compression = -3;
        }
    }

    size_t num_unk = info->unknownChunkCount;
    if (num_unk != 0) {
        PngUnknownChunk* unk = (PngUnknownChunk*)info->unknownChunks;
        for (; unk < (PngUnknownChunk*)info->unknownChunks + (size_t)info->unknownChunkCount; ++unk) {
            int keep = png_handle_as_unknown((char*)readContext, unk->name);
            if (keep != 1 && unk->location != 0 && (unk->location & 6) == 2 && ((unk->name[3] & 0x20) != 0 || keep == 3 || (readContext->stateFlags & 0x10000) != 0)) {
                png_write_chunk_end_ad240(readContext, (long long)unk->name, (long long)unk->data, unk->size);
            }
        }
    }
}
