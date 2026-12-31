// name: png_handle_unknown  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.294, 1 matched callees agree; declared png_handle_unknown)
// sub_1411aac70 -- PNG unknown-chunk handler (libpng png_handle_unknown shape): flag misplaced chunks after IDAT,
// validate the 4-letter chunk type, reject unknown critical chunks unless a user callback (png+0x3f0) exists;
// when unknown chunks are being kept (flag 0x8000 at +0x150) or a user callback is installed, copy the
// name into the unknown-chunk record (+0x468), read the payload (+0x470/+0x478), run the callback (negative ->
// error, zero -> treat as unhandled: re-check criticality and store with sub_1411a3b60), then free the data.
// Finishes by skipping/CRC-ing whatever remains (sub_1411a7c10).
#include "types/png_info.h"
#include "types/png_struct.h"
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_1411aac70_png_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411aac70_png_b {
    unsigned char _pad_0[0x470];
    void* chunkData;                       // 470  src: GUESS (medium)
    unsigned long long chunkSize;          // 478  src: GUESS (medium)
};
}

namespace {
// Struct_1411aac70_png: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411aac70_png {
    unsigned char _pad_0[0x468];
    unsigned char chunkName[0x8];  // 468  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411aac70_png) == 0x470, "Struct_1411aac70_png layout");
}

namespace {
// Struct_1411aac70_name: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411aac70_name {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411aac70_name) == 0x8, "Struct_1411aac70_name layout");
}

extern "C" void png_chunk_warning(void*, const char*);  // 1411a1080
extern "C" int png_handle_as_unknown(void*, void*);  // 1411971c0
extern "C" void* png_malloc(void*, unsigned long long);  // 1411a6f40
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(png_struct*, void*, unsigned long long);
extern "C" void png_set_unknown_chunks(void*, void*, void*, int);  // 1411a3b60
extern "C" int png_crc_finish(void*, unsigned long long);  // 1411a7c10

extern "C" void sub_1411aac70(png_struct* png, png_info* info, unsigned long long len) {
    len = len & 0xffffffffull;
    if ((png->mode & 4) != 0 && (int)(*(uint32_t*)&png->chunk_name) != 0x54414449)
        png->mode |= 8;
    Struct_1411aac70_name* name = (Struct_1411aac70_name*)&(*(uint32_t*)&png->chunk_name);
    if (((0x19 < (unsigned char)(name->unk00 + 0xbf) && 0x19 < (unsigned char)(name->unk00 + 0x9f)) ||
         (0x19 < (unsigned char)(name->unk01 + 0xbf) && 0x19 < (unsigned char)(name->unk01 + 0x9f))) ||
        (0x19 < (unsigned char)(name->unk02 + 0xbf) && 0x19 < (unsigned char)(name->unk02 + 0x9f)) ||
        (0x19 < (unsigned char)(name->unk03 + 0xbf) && 0x19 < (unsigned char)(name->unk03 + 0x9f))) {
        png_chunk_warning(png, "invalid chunk type");
    }
    if ((name->unk00 & 0x20) == 0 && png_handle_as_unknown(png, name) != 3 && *(long long*)&png->read_user_chunk_fn == 0)
        png_chunk_warning(png, "unknown critical chunk");
    if ((png->flags & 0x8000) != 0 || *(long long*)&png->read_user_chunk_fn != 0) {
        unsigned char* p = (unsigned char*)name;
        unsigned char b;
        do {
            b = *p;
            p[(long long)((Struct_1411aac70_png*)png)->chunkName - (long long)name] = b;
            p++;
        } while (b != 0);
        void* d = png_malloc(png, len);
        ((Struct_1411aac70_png_b*)png)->chunkData = d;
        ((Struct_1411aac70_png_b*)png)->chunkSize = len;
        png_read_data_a18c0(png, d, len);
        png_calculate_crc(png, d, len);
        if (*(void**)&png->read_user_chunk_fn != 0) {
            typedef int (*UserChunkFn)(void*, void*);
            int r = F_(UserChunkFn, png, 0x3f0)(png, ((Struct_1411aac70_png*)png)->chunkName);
            if (r < 0)
                png_chunk_warning(png, "error in user chunk");
            if (r == 0) {
                if ((name->unk00 & 0x20) == 0 && png_handle_as_unknown(png, name) != 3)
                    png_chunk_warning(png, "unknown critical chunk");
                png_set_unknown_chunks(png, info, ((Struct_1411aac70_png*)png)->chunkName, 1);
            }
        }
        png_free(png, ((Struct_1411aac70_png_b*)png)->chunkData);
        ((Struct_1411aac70_png_b*)png)->chunkData = 0;
        len = 0;
    }
    png_crc_finish(png, len);
}
