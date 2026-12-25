// name: deflate_fill_window  // src: GUESS (confidence: high) (zlib fill_window: slides window, rehashes head/prev, read_buf, high_water zeroing)
// sub_140a9a3a0: zlib fill_window (deflate_state*)
#include <stdint.h>
#include <stddef.h>
#include <string.h>

extern "C" unsigned int adler32(unsigned int adler, const void* buf, unsigned int len);  // 140a9a8b0
extern "C" unsigned int crc32(unsigned int crc, const void* buf, unsigned int len);  // 140a9ac80

namespace {

struct z_header_stub {
    char pad[0x2C];
};

struct z_stream_s {
    const unsigned char* next_in;       // +0x00
    unsigned int avail_in;              // +0x08
    unsigned int total_in;              // +0x0C
    unsigned char* next_out;            // +0x10
    unsigned int avail_out;             // +0x18
    unsigned int total_out;             // +0x1C
    const char* msg;                    // +0x20
    unsigned char* state;               // +0x28
    void* zalloc;                       // +0x30
    void* zfree;                        // +0x38
    void* opaque;                       // +0x40
    int data_type;                      // +0x48
    unsigned int adler;                 // +0x4C
    unsigned int reserved;              // +0x50
};

struct deflate_state {
    z_stream_s* strm;                   // +0x00
    int status;                         // +0x08
    int pad0c;                          // +0x0C
    unsigned char* pending_buf;         // +0x10
    uint64_t pending_buf_size;          // +0x18
    unsigned char* pending_out;         // +0x20
    unsigned int pending;               // +0x28
    int wrap;                           // +0x2C
    void* gzhead;                       // +0x30
    unsigned int gzindex;               // +0x38
    unsigned char method;               // +0x3C
    int last_flush;                     // +0x40
    unsigned int w_size;                // +0x44
    unsigned int w_bits;                // +0x48
    unsigned int w_mask;                // +0x4C
    unsigned char* window;              // +0x50
    unsigned int window_size;           // +0x58
    unsigned int pad5c;                 // +0x5C
    uint16_t* prev;                     // +0x60
    uint16_t* head;                     // +0x68
    unsigned int ins_h;                 // +0x70
    unsigned int hash_size;             // +0x74
    unsigned int hash_bits;             // +0x78
    unsigned int hash_mask;             // +0x7C
    unsigned int hash_shift;            // +0x80
    int block_start;                    // +0x84
    unsigned int match_length;          // +0x88
    unsigned int prev_match;            // +0x8C
    int match_available;                // +0x90
    unsigned int strstart;              // +0x94
    unsigned int match_start;           // +0x98
    unsigned int lookahead;             // +0x9C
    unsigned char padA0[0x170C - 0xA0];
    unsigned int insert;                // +0x170C
    unsigned int pad1710;               // +0x1710
    unsigned int pad1714;               // +0x1714
    unsigned int high_water;            // +0x1718
};

static __forceinline unsigned read_buf(z_stream_s* strm, unsigned char* buf, unsigned size) {
    unsigned len = strm->avail_in;
    if (len > size) len = size;
    if (len == 0) return 0;

    strm->avail_in -= len;
    memcpy(buf, strm->next_in, len);
    int wrap = *(int*)(strm->state + 0x2C);
    if (wrap == 1) {
        strm->adler = adler32(strm->adler, buf, len);
    } else if (wrap == 2) {
        strm->adler = crc32(strm->adler, buf, len);
    }
    strm->next_in += len;
    strm->total_in += len;
    return len;
}

}  // namespace

extern "C" void sub_140a9a3a0(deflate_state* s) {
    unsigned n;
    uint16_t* p;
    unsigned more;
    unsigned wsize = s->w_size;

    do {
        more = s->window_size - s->lookahead - s->strstart;

        if (s->strstart >= wsize + (s->w_size - 262)) {
            memcpy(s->window, s->window + wsize, wsize);
            s->match_start -= wsize;
            s->strstart -= wsize;
            s->block_start -= (int)wsize;

            n = s->hash_size;
            p = &s->head[n];
            do {
                unsigned m = *--p;
                *p = m >= wsize ? m - wsize : 0;
            } while (--n);

            n = wsize;
            p = &s->prev[n];
            do {
                unsigned m = *--p;
                *p = m >= wsize ? m - wsize : 0;
            } while (--n);

            more += wsize;
        }
        if (s->strm->avail_in == 0) break;

        n = read_buf(s->strm, s->window + s->strstart + s->lookahead, more);
        s->lookahead += n;

        if (s->lookahead + s->insert >= 3) {
            unsigned str = s->strstart - s->insert;
            s->ins_h = s->window[str];
            s->ins_h = ((s->ins_h << s->hash_shift) ^ s->window[str + 1]) & s->hash_mask;
            while (s->insert) {
                s->ins_h = ((s->ins_h << s->hash_shift) ^ s->window[str + 3 - 1]) & s->hash_mask;
                s->prev[str & s->w_mask] = s->head[s->ins_h];
                s->head[s->ins_h] = str;
                str++;
                s->insert--;
                if (s->lookahead + s->insert < 3)
                    break;
            }
        }
    } while (s->lookahead < 262 && s->strm->avail_in != 0);

    if (s->high_water < s->window_size) {
        unsigned curr = s->strstart + s->lookahead;
        unsigned init;

        if (s->high_water < curr) {
            init = s->window_size - curr;
            if (init > 258)
                init = 258;
            memset(s->window + curr, 0, init);
            s->high_water = curr + init;
        } else if (s->high_water < curr + 258) {
            init = curr + 258 - s->high_water;
            if (init > s->window_size - s->high_water)
                init = s->window_size - s->high_water;
            memset(s->window + s->high_water, 0, init);
            s->high_water += init;
        }
    }
}
