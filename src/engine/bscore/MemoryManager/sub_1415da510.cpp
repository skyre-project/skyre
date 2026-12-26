// name: DecodeJpegImage  // src: GUESS (confidence: medium) (stb_image-style JPEG decode: parses markers, scans entropy data, runs dequant/IDCT per block)
// sub_1415da510: stbi__decode_jpeg_image (decodes JPEG markers, entropy scan data, and progressive IDCT blocks)
#include "types/JpegDecodeState.h"
#include <stdint.h>
#include <stddef.h>

struct stbi_ctx {
    uint32_t img_x;
    uint32_t img_y;
    int32_t img_n;
    int32_t img_out_n;
    int (*io_read)(void* user, char* data, int size);
    void (*io_skip)(void* user, int n);
    int (*io_eof)(void* user);
    void* io_user_data;
    int32_t read_from_callbacks;
    int32_t buflen;
    uint8_t buffer_start[128];
    uint8_t* img_buffer;
    uint8_t* img_buffer_end;
    uint8_t* img_buffer_original;
    uint8_t* img_buffer_original_end;
};

extern "C" int ReadJPEGHeader(JpegDecodeState* p, int mode);  // 1415da820
extern "C" int stbi_process_scan_header(void* j);  // 1415dae60
extern "C" int ProcessJPEGMarker(JpegDecodeState* j, int m);  // 1415db1a0
extern "C" void DequantizeBlock64(void* data, const void* dequant);  // 1415db7a0
extern "C" int stbi_parse_entropy_coded_data(void* j);  // 1415db9d0
extern "C" unsigned int stbi_get_marker_dc230(JpegDecodeState* p);  // 1415dc230
extern "C" void stbi_refill_buffer_de4b0(void* s);  // 1415de4b0

namespace {

struct JpegComp {
    int32_t id;
    int32_t h;
    int32_t v;
    int32_t tq;
    int32_t hd;
    int32_t ha;
    int32_t dc_pred;
    int32_t x;
    int32_t y;
    int32_t w2;
    int32_t h2;
    uint8_t* data;
    void* raw_data;
    void* raw_coeff;
    uint8_t* linebuf;
    int16_t* coeff;
    int32_t coeff_w;
    int32_t coeff_h;
};

__forceinline bool AtEof(stbi_ctx* s) {
    if (s->io_read) {
        if (!s->io_eof(s->io_user_data))
            return false;
        if (s->read_from_callbacks == 0)
            return true;
    }
    return s->img_buffer >= s->img_buffer_end;
}

__forceinline uint8_t Get8Inlined(stbi_ctx* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        int n = s->io_read(s->io_user_data, (char*)s->buffer_start, s->buflen);
        s->img_buffer = s->buffer_start;
        if (n) {
            s->img_buffer_end = s->buffer_start + n;
        } else {
            s->read_from_callbacks = 0;
            s->img_buffer_end = s->buffer_start + 1;
            s->buffer_start[0] = 0;
        }
        return *s->img_buffer++;
    }
    return 0;
}

__forceinline uint8_t Get8Call(stbi_ctx* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        stbi_refill_buffer_de4b0(s);
        return *s->img_buffer++;
    }
    return 0;
}

}  // namespace

extern "C" int sub_1415da510(JpegDecodeState* jpeg /* src: GUESS (medium) */) {
    // reset the per-component plane pointers before parsing
    jpeg->unk45D8 = nullptr;
    jpeg->unk45E0 = nullptr;
    jpeg->unk4638 = nullptr;
    jpeg->unk4640 = nullptr;
    jpeg->unk4698 = nullptr;
    jpeg->unk46A0 = nullptr;
    jpeg->unk46F8 = nullptr;
    jpeg->unk4700 = nullptr;
    jpeg->imageHeight = 0;

    if (!ReadJPEGHeader(jpeg, 0))
        return 0;

    uint8_t marker = stbi_get_marker_dc230(jpeg);  // src: GUESS (high)
    while (marker != 0xD9) {
        if (marker == 0xDA) {
            if (!stbi_process_scan_header(jpeg))
                return 0;
            if (!stbi_parse_entropy_coded_data(jpeg))
                return 0;
            if (jpeg->headerParsed == 0xFF) {
                // scan the entropy-coded data up to the next marker
                while (!AtEof((stbi_ctx*)jpeg->vtable)) {
                    uint8_t byte = Get8Inlined((stbi_ctx*)jpeg->vtable);  // src: GUESS (medium)
                    if (byte == 0xFF) {
                        jpeg->headerParsed = Get8Call((stbi_ctx*)jpeg->vtable);
                        break;
                    }
                    if (byte != 0)
                        return 0;
                }
            }
        } else {
            if (!ProcessJPEGMarker(jpeg, marker))
                return 0;
        }
        marker = stbi_get_marker_dc230(jpeg);
    }

    if (jpeg->imageWidth) {
        int32_t compIdx = 0;  // src: GUESS (medium)
        if (((stbi_ctx*)jpeg->vtable)->img_n > 0) {
            JpegComp* comp = (JpegComp*)&jpeg->components;  // src: GUESS (medium)
            do {
                int32_t blocksW = (comp->x + 7) >> 3;  // src: GUESS (medium)
                int32_t blocksH = (comp->y + 7) >> 3;  // src: GUESS (medium)
                for (int32_t blockRow = 0; blockRow < blocksH; ++blockRow) {  // src: GUESS (medium)
                    for (int32_t blockCol = 0; blockCol < blocksW; ++blockCol) {  // src: GUESS (medium)
                        int16_t* data = comp->coeff + 64 * (blockCol + blockRow * comp->coeff_w);
                        DequantizeBlock64(data, (uint16_t*)&jpeg->dequantTables + 64 * (int64_t)comp->tq);
                        (((void (*)(uint8_t*, int, int16_t*))jpeg->idctBlockFunc))(
                            comp->data + comp->w2 * blockRow * 8 + blockCol * 8,
                            comp->w2,
                            data);
                    }
                }
                ++compIdx;
                ++comp;
            } while (compIdx < ((stbi_ctx*)jpeg->vtable)->img_n);
        }
    }
    return 1;
}
