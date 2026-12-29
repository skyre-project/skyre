// name: DecodeJpegScan  // src: GUESS (confidence: medium) (MCU loops over components, baseline vs progressive paths, restart-interval reset, calls per-block Hu)
// sub_1405a46b0: decodes a JPEG scan (single-component and interleaved, baseline and progressive)
#include <stdint.h>

namespace {
// Struct_1405a46b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a46b0_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x1A40];        // 08  src: SHAPE (embedded object: address only)
    unsigned char unk1A48[0x1A40];      // 1A48  src: SHAPE (embedded object: address only)
    unsigned char unk3488[0x100];       // 3488  src: SHAPE (embedded object: address only)
    unsigned char unk3588[0x1000];      // 3588  src: SHAPE (embedded object: address only)
    unsigned char unk4588[0x1E0];       // 4588  src: SHAPE (embedded object: address only)
    unsigned char unk4768[0x8];         // 4768  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405a46b0_a1_2) == 0x4770, "Struct_1405a46b0_a1_2 layout");
}

namespace {
// Struct_1405a46b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a46b0_a1 {
    unsigned char _pad_0[0x4590];
    int unk4590;                        // 4590
    int unk4594;                        // 4594
    unsigned char _pad_4598[0x20];
    int unk45B8;  // 45B8
    unsigned char _pad_45BC[0x5C];
    int unk4618;  // 4618
    unsigned char _pad_461C[0x5C];
    int unk4678;  // 4678
    unsigned char _pad_467C[0xA4];
    unsigned char unk4720[0x4];         // 4720  src: SHAPE (embedded object: address only)
    int unk4724;                        // 4724
    unsigned char unk4728;              // 4728
    unsigned char _pad_4729[0x3];
    int unk472C;                        // 472C
    int unk4730;                        // 4730
    int unk4734;                        // 4734
    unsigned char _pad_4738[0xC];
    int unk4744;                        // 4744
    int unk4748;                        // 4748
    int unk474C;                        // 474C
    unsigned char _pad_4750[0xC];
    int unk475C;                        // 475C
    int unk4760;                        // 4760
};
static_assert(sizeof(Struct_1405a46b0_a1) == 0x4764, "Struct_1405a46b0_a1 layout");
}

extern "C" unsigned long long stb_image_jpeg_grow_buffer_a31e0(unsigned int* a1);  // 1405a31e0
extern "C" int JPEGDecoder_DecodeBlock(void* bitReader, int16_t* coeffs, void* huffDc, void* huffAc, void* fastLut, int compIdx, void* quantTable);  // 1405a3380
extern "C" int stbi_jpeg_decode_block_prog_ac_a37c0(void* a1, int16_t* data, void* hac, void* fac);  // 1405a37c0
extern "C" int stbi_jpeg_decode_block_prog_dc(void* a1, int16_t* data, void* hdc, int a4);  // 1405a3e50

namespace {
struct CompInfo {
    char pad0[0x1C];
    int32_t v0;                         // +0x1C (0x45A4)
    int32_t v1;                         // +0x20 (0x45A8)
    int32_t q_idx;                      // +0x24 (0x45AC)
    int32_t dc_idx;                     // +0x28 (0x45B0)
    int32_t ac_idx;                     // +0x2C (0x45B4)
    int32_t last_dc;                    // +0x30 (0x45B8)
    int32_t width;                      // +0x34 (0x45BC)
    int32_t height;                     // +0x38 (0x45C0)
    int32_t stride;                     // +0x3C (0x45C4)
    char pad40[0x08];
    uint8_t* out_buf;  // +0x48 (0x45D0)
    char pad50[0x18];
    int16_t* coeff_buf;                 // +0x68 (0x45F0)
    int32_t coeff_stride;               // +0x70 (0x45F8)
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1405a46b0(Struct_1405a46b0_a1* decoder /* src: GUESS (medium) */) {
    int16_t block[64];

    *(uint64_t*)decoder->unk4720 = 0;
    decoder->unk472C = 0;
    decoder->unk4678 = 0;
    decoder->unk4618 = 0;
    decoder->unk45B8 = 0;
    int32_t rst_interval = decoder->unk475C;
    decoder->unk4728 = 0xFF;
    int32_t todo = rst_interval ? rst_interval : 0x7FFFFFFF;
    decoder->unk4744 = 0;
    bool is_prog = (decoder->unk4730 != 0);
    int32_t ncomp = decoder->unk4748;
    decoder->unk4760 = todo;

    if (!is_prog) {
        if (ncomp == 1) {
            int64_t c = decoder->unk474C;
            CompInfo* comp = (CompInfo*)((char*)((Struct_1405a46b0_a1_2*)decoder)->unk4588 + c * 0x60);
            int32_t w_blocks = (comp->width + 7) >> 3;
            int32_t h_blocks = (comp->height + 7) >> 3;
            for (int32_t j = 0; j < h_blocks; ++j) {
                int32_t x_off = 0;
                for (int32_t i = 0; i < w_blocks; ++i, x_off += 8) {
                    int64_t ac = comp->ac_idx;
                    int64_t dc = comp->dc_idx;
                    int64_t q = comp->q_idx;
                    if (!JPEGDecoder_DecodeBlock(
                            decoder,
                            block,
                            (char*)((Struct_1405a46b0_a1_2*)decoder)->unk08 + dc * 0x690,
                            (char*)((Struct_1405a46b0_a1_2*)decoder)->unk1A48 + ac * 0x690,
                            (char*)((Struct_1405a46b0_a1_2*)decoder)->unk3588 + (ac << 10),
                            c,
                            (char*)((Struct_1405a46b0_a1_2*)decoder)->unk3488 + (q << 6))) {
                        return 0;
                    }
                    uint32_t stride = comp->stride;
                    uint8_t* dst = comp->out_buf + (int64_t)(int32_t)((stride * j) << 3) + (int64_t)x_off;
                    (*(void(__fastcall**)(uint8_t*, uint32_t, int16_t*))((Struct_1405a46b0_a1_2*)decoder)->unk4768)(dst, stride, block);
                    if (--decoder->unk4760 <= 0) {
                        if (decoder->unk4724 < 24)
                            stb_image_jpeg_grow_buffer_a31e0((unsigned int*)decoder);
                        if ((uint8_t)(decoder->unk4728 + 0x30) > 7u)
                            return 1;
                        *(uint64_t*)decoder->unk4720 = 0;
                        decoder->unk472C = 0;
                        decoder->unk4678 = 0;
                        decoder->unk4618 = 0;
                        decoder->unk45B8 = 0;
                        int32_t r = decoder->unk475C;
                        decoder->unk4728 = 0xFF;
                        int32_t t = r ? r : 0x7FFFFFFF;
                        decoder->unk4744 = 0;
                        decoder->unk4760 = t;
                    }
                }
            }
        } else {
            for (int32_t j = 0; j < decoder->unk4594; ++j) {
                for (int32_t i = 0; i < decoder->unk4590; ++i) {
                    int32_t* pcomp = &decoder->unk474C;
                    for (int32_t k = 0; k < decoder->unk4748; ++k, ++pcomp) {
                        int64_t c = *pcomp;
                        CompInfo* comp = (CompInfo*)((char*)((Struct_1405a46b0_a1_2*)decoder)->unk4588 + c * 0x60);
                        for (int32_t y = 0; y < comp->v1; ++y) {
                            int32_t horizSamples = comp->v0;
                            for (int32_t x = 0; x < horizSamples; ++x) {
                                int64_t ac = comp->ac_idx;
                                int64_t dc = comp->dc_idx;
                                int64_t q = comp->q_idx;
                                int32_t ypos = comp->v1 * j + y;
                                if (!JPEGDecoder_DecodeBlock(
                                        decoder,
                                        block,
                                        (char*)((Struct_1405a46b0_a1_2*)decoder)->unk08 + dc * 0x690,
                                        (char*)((Struct_1405a46b0_a1_2*)decoder)->unk1A48 + ac * 0x690,
                                        (char*)((Struct_1405a46b0_a1_2*)decoder)->unk3588 + (ac << 10),
                                        c,
                                        (char*)((Struct_1405a46b0_a1_2*)decoder)->unk3488 + (q << 6))) {
                                    return 0;
                                }
                                uint32_t stride = comp->stride;
                                int32_t xpos = (horizSamples * i + x) << 3;
                                int32_t yoff = (ypos * (int32_t)stride) << 3;
                                uint8_t* dst = comp->out_buf + (int64_t)xpos + (int64_t)yoff;
                                (*(void(__fastcall**)(uint8_t*, uint32_t, int16_t*))((Struct_1405a46b0_a1_2*)decoder)->unk4768)(dst, stride, block);
                                horizSamples = comp->v0;
                            }
                        }
                    }
                    if (--decoder->unk4760 <= 0) {
                        if (decoder->unk4724 < 24)
                            stb_image_jpeg_grow_buffer_a31e0((unsigned int*)decoder);
                        if ((uint8_t)(decoder->unk4728 + 0x30) > 7u)
                            return 1;
                        *(uint64_t*)decoder->unk4720 = 0;
                        decoder->unk472C = 0;
                        decoder->unk4678 = 0;
                        decoder->unk4618 = 0;
                        decoder->unk45B8 = 0;
                        int32_t r = decoder->unk475C;
                        decoder->unk4728 = 0xFF;
                        int32_t t = r ? r : 0x7FFFFFFF;
                        decoder->unk4744 = 0;
                        decoder->unk4760 = t;
                    }
                }
            }
        }
    } else {
        if (ncomp == 1) {
            int64_t c = decoder->unk474C;
            CompInfo* comp = (CompInfo*)((char*)((Struct_1405a46b0_a1_2*)decoder)->unk4588 + c * 0x60);
            int32_t w_blocks = (comp->width + 7) >> 3;
            int32_t h_blocks = (comp->height + 7) >> 3;
            for (int32_t j = 0; j < h_blocks; ++j) {
                for (int32_t i = 0; i < w_blocks; ++i) {
                    int16_t* coeff = comp->coeff_buf + ((int64_t)((comp->coeff_stride * j + i) << 6));
                    int ok;
                    if (decoder->unk4734 == 0) {
                        int64_t dc = comp->dc_idx;
                        ok = stbi_jpeg_decode_block_prog_dc(decoder, coeff, (char*)((Struct_1405a46b0_a1_2*)decoder)->unk08 + dc * 0x690, c);
                    } else {
                        int64_t ac = comp->ac_idx;
                        ok = stbi_jpeg_decode_block_prog_ac_a37c0(decoder, coeff, (char*)((Struct_1405a46b0_a1_2*)decoder)->unk1A48 + ac * 0x690, (char*)((Struct_1405a46b0_a1_2*)decoder)->unk3588 + (ac << 10));
                    }
                    if (!ok)
                        return 0;
                    if (--decoder->unk4760 <= 0) {
                        if (decoder->unk4724 < 24)
                            stb_image_jpeg_grow_buffer_a31e0((unsigned int*)decoder);
                        if ((uint8_t)(decoder->unk4728 + 0x30) > 7u)
                            return 1;
                        *(uint64_t*)decoder->unk4720 = 0;
                        decoder->unk472C = 0;
                        decoder->unk4678 = 0;
                        decoder->unk4618 = 0;
                        decoder->unk45B8 = 0;
                        int32_t r = decoder->unk475C;
                        decoder->unk4728 = 0xFF;
                        int32_t t = r ? r : 0x7FFFFFFF;
                        decoder->unk4744 = 0;
                        decoder->unk4760 = t;
                    }
                }
            }
        } else {
            for (int32_t j = 0; j < decoder->unk4594; ++j) {
                for (int32_t i = 0; i < decoder->unk4590; ++i) {
                    int32_t* pcomp = &decoder->unk474C;
                    for (int32_t k = 0; k < decoder->unk4748; ++k, ++pcomp) {
                        int64_t c = *pcomp;
                        CompInfo* comp = (CompInfo*)((char*)((Struct_1405a46b0_a1_2*)decoder)->unk4588 + c * 0x60);
                        for (int32_t y = 0; y < comp->v1; ++y) {
                            int32_t horizSamples = comp->v0;
                            for (int32_t x = 0; x < horizSamples; ++x) {
                                int32_t idx = (horizSamples * i) + ((comp->v1 * j + y) * comp->coeff_stride + x);
                                int16_t* coeff = comp->coeff_buf + ((int64_t)(idx << 6));
                                int64_t dc = comp->dc_idx;
                                if (!stbi_jpeg_decode_block_prog_dc(decoder, coeff, (char*)((Struct_1405a46b0_a1_2*)decoder)->unk08 + dc * 0x690, c))
                                    return 0;
                                horizSamples = comp->v0;
                            }
                        }
                    }
                    if (--decoder->unk4760 <= 0) {
                        if (decoder->unk4724 < 24)
                            stb_image_jpeg_grow_buffer_a31e0((unsigned int*)decoder);
                        if ((uint8_t)(decoder->unk4728 + 0x30) > 7u)
                            return 1;
                        *(uint64_t*)decoder->unk4720 = 0;
                        decoder->unk472C = 0;
                        decoder->unk4678 = 0;
                        decoder->unk4618 = 0;
                        decoder->unk45B8 = 0;
                        int32_t r = decoder->unk475C;
                        decoder->unk4728 = 0xFF;
                        int32_t t = r ? r : 0x7FFFFFFF;
                        decoder->unk4744 = 0;
                        decoder->unk4760 = t;
                    }
                }
            }
        }
    }
    return 1;
}
