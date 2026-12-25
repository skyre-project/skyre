// name: inflateReset  // src: GUESS (confidence: high) (standard zlib inflateReset logic: clears window counters, resets total/msg, restores mode HEAD, dmax)
// sub_140a97380 -- zlib inflateReset: clears the stream counters and msg, restores the inflate state
// (mode HEAD, window counters, code tables pointing at the embedded code pool at +0x548, dmax 32K).
struct Opaque_140a97380_codePool;
namespace {
struct ZStream {
    const unsigned char* next_in;       // 0x00
    unsigned avail_in;                  // 0x08
    unsigned total_in;                  // 0x0C
    unsigned char* next_out;            // 0x10
    unsigned avail_out;                 // 0x18
    unsigned total_out;                 // 0x1C
    const char* msg;                    // 0x20
    struct State* state;                // 0x28
    void* zalloc;                       // 0x30
    void* zfree;                        // 0x38
    void* opaque;                       // 0x40
    int data_type;                      // 0x48
    unsigned adler;                     // 0x4C
};
struct State {
    unsigned long long modeLast;        // 0x00 mode + last
    unsigned wrap;                      // 0x08
    unsigned havedict;                  // 0x0C
    unsigned flags;                     // 0x10
    unsigned dmax;                      // 0x14
    unsigned check;                     // 0x18
    unsigned total;                     // 0x1C
    void* head;                         // 0x20
    unsigned wbits;                     // 0x28
    unsigned wsize;                     // 0x2C
    unsigned whave;                     // 0x30
    unsigned wnext;                     // 0x34
    void* window;                       // 0x38
    unsigned long long hold;            // 0x40 (hold + bits)
    unsigned pad48[4];                  // 0x48
    void* lencode;                      // 0x58
    void* distcode;                     // 0x60
    unsigned lenbits;                   // 0x68
    unsigned distbits;                  // 0x6C
    char mid[0x10];                     // 0x70
    void* next;                         // 0x80
    char body[0x548 - 0x88];            // 0x88
    char codes[0x1bd8 - 0x548];         // 0x548
    unsigned sane;                      // 0x1BD8
    int back;                           // 0x1BDC
};
}  // namespace
extern "C" int sub_140a97380(ZStream* strm /* src: GUESS (high) */) {
    if (!strm) return -2;
    State* st = strm->state;  // src: GUESS (medium) inflate state from strm->state
    if (!st) return -2;
    st->wsize = 0;
    st->whave = 0;
    st->wnext = 0;
    st = strm->state;
    if (!st) return -2;
    st->total = 0;
    strm->total_out = 0;
    strm->total_in = 0;
    strm->msg = 0;
    if (st->wrap) strm->adler = st->wrap & 1;
    st->modeLast = 0;
    Opaque_140a97380_codePool* codePool = (Opaque_140a97380_codePool*)(st->codes);  // src: GUESS (medium) embedded code pool at +0x548
    st->next = codePool;
    st->distcode = codePool;
    st->lencode = codePool;
    st->havedict = 0;
    st->dmax = 0x8000;
    st->head = 0;
    st->hold = 0;
    st->sane = 1;
    st->back = -1;
    return 0;
}
