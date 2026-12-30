// name: inflateInit2_  // src: LE_MAP (_inflateInit2_, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.0 above the next one)
// sub_140a97040: inflate-style stream init (validate args, alloc state via strm hooks, set windowBits, reset).
#include <windows.h>
#include <stdint.h>

// Opaque_140a97040_opaque: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a97040_opaque;

namespace {
// Struct_140a97040_inf_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a97040_inf_state {
    unsigned char _pad_0[0x8];
    int wrap;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x1C];
    int windowBits;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    void* window;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a97040_inf_state) == 0x40, "Struct_140a97040_inf_state layout");
}

namespace {
// Struct_140a97040_zs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a97040_zs {
    unsigned char _pad_0[0x20];
    unsigned long long message;           // 20  src: GUESS (low)
    void* state;                        // 28  src: GUESS (low)
    void* allocFunc;                        // 30  src: GUESS (medium)
    void* freeFunc;                        // 38  src: GUESS (medium)
    void* opaque;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140a97040_zs) == 0x48, "Struct_140a97040_zs layout");
}

extern "C" int inflateReset(void* strm);  // 140a97380
extern "C" void* zlib_default_zalloc(void* opaque, unsigned items, unsigned size);  // 140a9b480
extern "C" void sub_140a9b490(char* a, char* b);

extern "C" int sub_140a97040(Struct_140a97040_zs* strm /* src: GUESS (high) */, int windowBits /* src: GUESS (high) */, char* version /* src: GUESS (high) */, int stream_size /* src: GUESS (high) */) {
    Struct_140a97040_zs* zs = strm;  // src: GUESS (medium) stream struct base
    unsigned ret;  // src: GUESS (medium) return code
    // ABI guard: version string must start with '1' and the stream struct must be 0x58 bytes
    if (version && *version == 0x31 && stream_size == 0x58) {
        if (!strm)
            return -2;
        void* (*alloc_fn)(void*, unsigned, unsigned) =  // src: GUESS (medium) zalloc hook
            (void* (*)(void*, unsigned int, unsigned int))zs->allocFunc;
        zs->message = 0;
        Opaque_140a97040_opaque* opaque;  // src: GUESS (medium) zalloc opaque
        if (alloc_fn) {
            opaque = (Opaque_140a97040_opaque*)zs->opaque;
        } else {
            alloc_fn = zlib_default_zalloc;
            zs->opaque = 0;
            zs->allocFunc = (void*)zlib_default_zalloc;
            opaque = 0;
        }
        if (!zs->freeFunc)
            zs->freeFunc = (void*)sub_140a9b490;
        Struct_140a97040_inf_state* state = (Struct_140a97040_inf_state*)alloc_fn(opaque, 1, 0x1be8);  // src: GUESS (medium) inflate state, 0x1be8 bytes
        if (!state)
            return -4;
        zs->state = state;
        state->window = 0;
        Struct_140a97040_inf_state* inf_state = (Struct_140a97040_inf_state*)zs->state;  // src: GUESS (medium) same as state
        if (!inf_state) {
            ret = 0xFFFFFFFE;
        } else {
            int wrap;  // src: GUESS (high) wrap flags derived from windowBits sign
            int bits;  // src: GUESS (high) window bits
            if (windowBits >= 0) {
                wrap = (windowBits >> 4) + 1;
                bits = windowBits;
                if (bits < 0x30)
                    bits &= 0xf;
            } else {
                wrap = 0;
                bits = -windowBits;
            }
            if (bits && (unsigned)(bits - 8) > 7) {
                ret = 0xFFFFFFFE;
            } else {
                if (inf_state->window) {
                    if (inf_state->windowBits != bits) {
                        ((void (*)(void*, void*))zs->freeFunc)(
                            zs->opaque, inf_state->window);
                        inf_state->window = 0;
                    }
                }
                inf_state->wrap = wrap;
                inf_state->windowBits = bits;
                ret = inflateReset(zs);
                if (!ret)
                    return ret;
            }
        }
        ((void (*)(void*, void*))zs->freeFunc)(zs->opaque, state);
        zs->state = 0;
        return ret;
    }
    return -6;
}
