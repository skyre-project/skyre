// name: stbi__process_scan_header  // src: GUESS (confidence: high) (Matches stb_image's JPEG SOS parser: reads scan components, Ss/Se/Ah/Al, validates progressive vs ba)
// sub_1415dae60: stbi__process_scan_header (JPEG SOS marker parser)
#include <stdint.h>

struct stbi_ctx {
    int img_x;
    int img_y;
    int img_n;
    int img_out_n;
    char pad10[0x20];
    int read_from_callbacks;
    char pad34[0x84];
    uint8_t* img_buffer;
    uint8_t* img_buffer_end;
};

extern "C" int stbi_get16be(stbi_ctx* s);  // 1415de200
extern "C" void stbi_refill_buffer_de4b0(stbi_ctx* s);  // 1415de4b0

namespace {

struct stbi_img_comp {
    int id;
    int h;
    int v;
    int tq;
    int hd;
    int ha;
    int dc_pred;
    int x;
    int y;
    int w2;
    int h2;
    void* data;
    void* raw_data;
    void* raw_coeff;
    void* linebuf;
    short* coeff;
    int coeff_w;
    int coeff_h;
};

struct stbi_jpeg {
    stbi_ctx* s;
    char pad08[0x4598];
    stbi_img_comp img_comp[4];
    char pad4720[0x10];
    int progressive;
    int spec_start;
    int spec_end;
    int succ_high;
    int succ_low;
    int marker;
    int scan_n;
    int order[4];
};

__forceinline uint8_t stbi_get8(stbi_ctx* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        stbi_refill_buffer_de4b0(s);
        return *s->img_buffer++;
    }
    return 0;
}

}  // namespace

extern "C" int sub_1415dae60(stbi_jpeg* z) {
    int i;
    int Ls = stbi_get16be(z->s);
    z->scan_n = stbi_get8(z->s);
    if (z->scan_n < 1 || z->scan_n > 4 || z->scan_n > z->s->img_n)
        return 0;
    if (Ls != 6 + 2 * z->scan_n)
        return 0;
    for (i = 0; i < z->scan_n; ++i) {
        int id = stbi_get8(z->s), which;
        int q = stbi_get8(z->s);
        for (which = 0; which < z->s->img_n; ++which)
            if (z->img_comp[which].id == id)
                break;
        if (which == z->s->img_n)
            return 0;
        z->img_comp[which].hd = q >> 4;
        if (z->img_comp[which].hd > 3)
            return 0;
        z->img_comp[which].ha = q & 15;
        if (z->img_comp[which].ha > 3)
            return 0;
        z->order[i] = which;
    }
    {
        int aa;
        z->spec_start = stbi_get8(z->s);
        z->spec_end = stbi_get8(z->s);
        aa = stbi_get8(z->s);
        z->succ_high = (aa >> 4);
        z->succ_low = (aa & 15);
        if (z->progressive) {
            if (z->spec_start > 63 || z->spec_end > 63 || z->spec_start > z->spec_end ||
                z->succ_high > 13 || z->succ_low > 13)
                return 0;
        } else {
            if (z->spec_start != 0)
                return 0;
            if (z->succ_high != 0 || z->succ_low != 0)
                return 0;
            z->spec_end = 63;
        }
    }
    return 1;
}
