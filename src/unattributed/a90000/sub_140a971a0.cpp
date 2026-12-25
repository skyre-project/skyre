// name: zlib_inflateInit_  // src: GUESS (confidence: high) (zlib inflateInit2_ with windowBits 15; checks sizeofz_stream==0x58, installs zlib_default_zalloc, al)
// sub_140a971a0 -- zlib inflateInit_(strm, version, stream_size) with windowBits fixed at 15: validates the
// version string ("1...") and sizeof(z_stream)==0x58, installs the default allocators, allocates the 0x1BE8-byte
// inflate state, sets wrap=1 / wbits=15 and calls inflateReset.

// Opaque_140a971a0_allocOpaque: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a971a0_allocOpaque;
namespace {
typedef void* (*ZAlloc)(void*, unsigned, unsigned);
typedef void (*ZFree)(void*, void*);
struct State {
    unsigned mode;                      // 0x00
    unsigned last;                      // 0x04
    unsigned wrap;                      // 0x08
    char pad0c[0x1c];                   // 0x0C
    unsigned wbits;                     // 0x28
    char pad2c[0x0c];                   // 0x2C
    void* window;                       // 0x38
    char pad40[0x1bd8 - 0x40];
};
struct ZStream {
    const unsigned char* next_in;       // 0x00
    unsigned avail_in;                  // 0x08
    unsigned total_in;                  // 0x0C
    unsigned char* next_out;            // 0x10
    unsigned avail_out;                 // 0x18
    unsigned total_out;                 // 0x1C
    const char* msg;                    // 0x20
    State* state;                       // 0x28
    ZAlloc zalloc;                      // 0x30
    ZFree zfree;                        // 0x38
    void* opaque;                       // 0x40
};
}  // namespace
extern "C" void* zlib_default_zalloc(void*, unsigned, unsigned);  // 140a9b480
extern "C" void sub_140a9b490(void*, void*);
extern "C" int inflateReset(ZStream*);  // 140a97380
extern "C" int sub_140a971a0(ZStream* strm /* src: GUESS (medium) z_stream being initialised */, const char* version /* src: GUESS (high) version string checked for leading '1' */, int stream_size /* src: GUESS (high) compared against sizeof(z_stream) == 0x58 */) {
    if (!version || *version != '1' || stream_size != 0x58) return -6;
    if (!strm) return -2;
    strm->msg = 0;
    ZAlloc alloc = strm->zalloc;  // src: GUESS (medium) zalloc in use or default installed
    Opaque_140a971a0_allocOpaque* allocOpaque;  // src: GUESS (medium) opaque pointer handed to zalloc
    if (alloc) {
        allocOpaque = (Opaque_140a971a0_allocOpaque*)strm->opaque;
    } else {
        strm->opaque = 0;
        strm->zalloc = alloc = (ZAlloc)zlib_default_zalloc;
        allocOpaque = 0;
    }
    if (!strm->zfree) strm->zfree = (ZFree)sub_140a9b490;
    State* inflateState = (State*)alloc(allocOpaque, 1, 0x1be8);  // src: GUESS (high) 0x1BE8-byte inflate state
    if (!inflateState) return -4;
    strm->state = inflateState;
    inflateState->window = 0;
    State* cur = strm->state;  // src: GUESS (medium) re-read of the state just installed
    int ret;  // src: GUESS (medium) inflateReset result
    if (cur) {
        if (cur->window && cur->wbits != 15) {
            strm->zfree(strm->opaque, cur->window);
            cur->window = 0;
        }
        cur->wrap = 1;
        cur->wbits = 15;
        ret = inflateReset(strm);
        if (!ret) return ret;
    } else {
        ret = -2;
    }
    strm->zfree(strm->opaque, inflateState);
    strm->state = 0;
    return ret;
}
