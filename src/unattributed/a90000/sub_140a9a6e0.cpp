// name: longest_match  // src: GUESS (confidence: high) (zlib longest_match loop over hash chain; caller is deflate_slow; window/prev/w_mask fields)
// sub_140a9a6e0: zlib deflate longest_match
#include <stdint.h>

namespace {
struct DeflateState {
    char pad0[0x44];
    unsigned int w_size;                // +0x44
    unsigned int pad48;                 // +0x48
    unsigned int w_mask;                // +0x4C
    unsigned char* window;              // +0x50
    uint64_t pad58;                     // +0x58
    uint16_t* prev;                     // +0x60
    char pad68[0x2C];
    unsigned int strstart;              // +0x94
    unsigned int match_start;           // +0x98
    unsigned int lookahead;             // +0x9C
    int prev_length;                    // +0xA0
    unsigned int max_chain_len;         // +0xA4
    char padA8[0xC];
    unsigned int good_match;            // +0xB4
    int nice_match;                     // +0xB8
};
}  // namespace

extern "C" unsigned int sub_140a9a6e0(DeflateState* s /* src: GUESS (medium) */, unsigned int cur_match /* src: GUESS (medium) */) {
    unsigned int chain_length = s->max_chain_len;  // src: GUESS (medium)
    unsigned char* scan = s->window + s->strstart;  // src: GUESS (high)
    unsigned char* match;  // src: GUESS (high)
    int len;  // src: GUESS (high)
    int best_len = s->prev_length;  // src: GUESS (medium)
    int nice_match = s->nice_match;  // src: GUESS (medium)
    unsigned int limit = s->strstart > (s->w_size - 262) ? s->strstart - (s->w_size - 262) : 0;  // src: GUESS (medium)
    uint16_t* prev = s->prev;  // src: GUESS (high)
    unsigned int wmask = s->w_mask;  // src: GUESS (high)
    unsigned char* strend = s->window + s->strstart + 258;  // src: GUESS (medium)
    unsigned char scan_end1 = scan[best_len - 1];  // src: GUESS (medium)
    unsigned char scan_end = scan[best_len];  // src: GUESS (medium)

    // Good previous match: search fewer chain entries.
    if ((unsigned int)best_len >= s->good_match) {
        chain_length >>= 2;
    }
    // Cannot look past the available input.
    if ((unsigned int)nice_match > s->lookahead) {
        nice_match = s->lookahead;
    }

    do {
        match = s->window + cur_match;
        if (match[best_len] != scan_end ||
            match[best_len - 1] != scan_end1 ||
            *match != *scan ||
            *++match != scan[1])
            continue;

        scan += 2;
        match++;

        do {
        } while (*++scan == *++match && *++scan == *++match &&
                 *++scan == *++match && *++scan == *++match &&
                 *++scan == *++match && *++scan == *++match &&
                 *++scan == *++match && *++scan == *++match &&
                 scan < strend);

        len = 258 - (int)(strend - scan);
        scan = strend - 258;

        if (len > best_len) {
            s->match_start = cur_match;
            best_len = len;
            if (len >= nice_match)
                break;
            scan_end1 = scan[best_len - 1];
            scan_end = scan[best_len];
        }
    } while ((cur_match = prev[cur_match & wmask]) > limit && --chain_length != 0);

    if ((unsigned int)best_len <= s->lookahead)
        return (unsigned int)best_len;
    return s->lookahead;
}
