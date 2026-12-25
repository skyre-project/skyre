// name: png_write_info  // src: FO4_PDB (png_write_info, obj ?, string sim 0.72)
// sub_14119a520: writes PNG info chunks (PLTE, tRNS, bKGD, hIST, pHYs, oFFs, sCAL, pCAL, sBIT, sPLT, tEXt/zTXt, unknown chunks)
#include "types/Struct_141199f70.h"
#include "types/Struct_141196a30.h"
#include <stdint.h>

namespace {
// Struct_14119a520_unk108_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119a520_unk108_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14119a520_unk108_el) == 0x20, "Struct_14119a520_unk108_el layout");
}

namespace {
// Struct_14119a520_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119a520_a2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x18];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk60[0xA];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk6A[0x6];           // 6A  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14119a520_a2) == 0x70, "Struct_14119a520_a2 layout");
}

extern "C" int png_handle_as_unknown(char* a1, const void* a2);  // 1411971c0
extern "C" void png_write_info_before_PLTE(char* a1, Struct_141199f70* a2);  // 14119a850
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_write_PLTE(Struct_141196a30* a1, char* a2, unsigned int a3);  // 1411ac850
extern "C" void png_write_bKGD(char* a1, void* a2, unsigned int a3);  // 1411ac980
extern "C" long long png_write_chunk_end_ad240(Struct_141196a30* a1, long long a2, long long a3, long long a4);  // 1411ad240
extern "C" long long png_write_hIST(char* a1, const unsigned short* a2, int a3);  // 1411ae870
extern "C" void png_write_oFFs(Struct_141196a30* a1, int a2, int a3, int a4);  // 1411aeb10
extern "C" void png_write_pCAL(Struct_141196a30* a1, char* a2, int a3, int a4, int a5, int a6, char* a7, char* a8);  // 1411aec70
extern "C" long long png_write_pHYs(char* a1, int a2, unsigned int a3, int a4);  // 1411aef60
extern "C" __int64 sub_1411af250(Struct_141196a30* a1, char a2, double a3, double a4);
extern "C" void png_write_sPLT(char* a1, void* a2);  // 1411af3d0
extern "C" void png_write_tEXt(Struct_141196a30* a1, const char* a2, const char* a3);  // 1411af920
extern "C" long long png_write_tIME(Struct_141196a30* a1, unsigned char* a2);  // 1411afa40
extern "C" void png_write_tRNS(char* a1, unsigned char* a2, void* a3, int a4, int a5);  // 1411afbb0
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

extern "C" void sub_14119a520(Struct_141196a30* a1, Struct_141199f70* a2) {
    if (!a1 || !a2)
        return;

    png_write_info_before_PLTE((char*)a1, a2);

    if ((a2->unk08 & 8) != 0) {
        png_write_PLTE(a1, (char*)a2->unk10, a2->unk18);
    } else if (a2->unk1D == 3) {
        png_error((char*)a1, "Valid palette required for paletted images");
    }

    if ((a2->unk08 & 0x10) != 0) {
        if ((a1->unk154 & 0x80000) != 0 && a2->unk1D == 3) {
            int j = 0;
            if (a2->unk1A != 0) {
                do {
                    unsigned char* trans = (unsigned char*)a2->unk58;
                    trans[j] = 0xff - trans[j];
                    ++j;
                } while (j < a2->unk1A);
            }
        }
        png_write_tRNS(
            (char*)a1,
            (unsigned char*)a2->unk58,
            ((Struct_14119a520_a2*)a2)->unk60,
            a2->unk1A,
            a2->unk1D);
    }

    if ((a2->unk08 & 0x20) != 0)
        png_write_bKGD((char*)a1, ((Struct_14119a520_a2*)a2)->unk6A, a2->unk1D);

    if ((a2->unk08 & 0x40) != 0)
        png_write_hIST((char*)a1, (const unsigned short*)a2->unk90, a2->unk18);

    if ((a2->unk08 & 0x100) != 0)
        png_write_oFFs(a1, a2->unk74, a2->unk78, a2->unk7C);

    if ((a2->unk08 & 0x400) != 0) {
        png_write_pCAL(a1, (char*)a2->unkB8, a2->unkC0, a2->unkC4, a2->unkD8, a2->unkD9, (char*)a2->unkC8, (char*)a2->unkD0);
    }

    if ((a2->unk08 & 0x4000) != 0)
        sub_1411af250(a1, a2->unk114, a2->unk118, a2->unk120);

    if ((a2->unk08 & 0x80) != 0)
        png_write_pHYs((char*)a1, a2->unk80, a2->unk84, a2->unk88);

    if ((a2->unk08 & 0x200) != 0) {
        png_write_tIME(a1, ((Struct_14119a520_a2*)a2)->unk48);
        a1->flags |= 0x200u;
    }

    if ((a2->unk08 & 0x2000) != 0) {
        for (int i = 0; i < a2->unk110; ++i)
            png_write_sPLT((char*)a1, ((Struct_14119a520_unk108_el*)a2->unk108)[i].unk00);
    }

    for (int i = 0; i < a2->unk34; ++i) {
        PngText* text = (PngText*)a2->unk40 + i;
        int comp = text->compression;
        if (comp > 0) {
            png_warning_a16f0((char*)a1, "Unable to write international text");
            ((PngText*)a2->unk40)[i].compression = -3;
        } else if (comp == 0) {
            png_write_zTXt((char*)a1, text->key, text->text, 0, comp);
            ((PngText*)a2->unk40)[i].compression = -2;
        } else if (comp == -1) {
            png_write_tEXt(a1, text->key, text->text);
            ((PngText*)a2->unk40)[i].compression = -3;
        }
    }

    size_t num_unk = a2->unkE8;
    if (num_unk != 0) {
        PngUnknownChunk* unk = (PngUnknownChunk*)a2->unkE0;
        for (; unk < (PngUnknownChunk*)a2->unkE0 + (size_t)a2->unkE8; ++unk) {
            int keep = png_handle_as_unknown((char*)a1, unk->name);
            if (keep != 1 && unk->location != 0 && (unk->location & 6) == 2 && ((unk->name[3] & 0x20) != 0 || keep == 3 || (a1->unk150 & 0x10000) != 0)) {
                png_write_chunk_end_ad240(a1, (long long)unk->name, (long long)unk->data, unk->size);
            }
        }
    }
}
