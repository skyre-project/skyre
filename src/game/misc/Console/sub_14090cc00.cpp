// name: `anonymous namespace'::ConsoleMacro::ConsoleMacro  // src: FO4_PDB (??0ConsoleMacro@?A0x83807ac3@@QEAA@PEBD0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 19.6, gap 4.8)
// sub_14090cc00: constructs a two-BSString entry and parses '%' / ';' counts
#include <stdint.h>
#include <new>
struct Opaque_14090cc00_mem;

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}

extern "C" bool BSString_Set_0d710(void* self /* src: GUESS (high) */, const char* src /* src: GUESS (medium) */, unsigned int reserve /* src: GUESS (medium) */);  // 14010d710
extern "C" char* crt_strchr_a97e0(const char* s /* src: GUESS (medium) */, int c /* src: GUESS (medium) */);  // 1415a97e0
extern "C" void dtor_14090cc00(void*);

namespace {
struct BSStrGuard : BSStr {
    __forceinline BSStrGuard(const char* s /* src: GUESS (medium) */) {
        this->data = nullptr;
        *(uint32_t*)&this->len = 0;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~BSStrGuard() {
        dtor_14090cc00(this);
    }
};

struct Obj90cc00 {
    BSStrGuard s0;
    BSStr s1;
    int32_t maxArg;
    int32_t count;
    uint8_t isBang;
    uint8_t flag29;

    __forceinline Obj90cc00(const char* name /* src: GUESS (medium) */,
                            const char* fmt /* src: GUESS (medium) */,
                            uint8_t flag /* src: GUESS (medium) */)
        : s0(name) {
        this->s1.data = nullptr;
        *(uint32_t*)&this->s1.len = 0;
        BSString_Set_0d710(&this->s1, fmt, 0);
        this->maxArg = 0;
        this->count = 1;
        this->flag29 = flag;
        // highest %N placeholder index seen in fmt
        for (char* pct = crt_strchr_a97e0(fmt, '%'); pct; pct = crt_strchr_a97e0(pct + 1, '%')) {  // src: GUESS (low)
            int digit = pct[1] - '0';  // src: GUESS (medium)
            if (this->maxArg > digit)
                digit = this->maxArg;
            this->maxArg = digit;
        }
        int limit = 9;  // placeholders capped at %9 (src: GUESS (low))
        if (this->maxArg < limit)
            limit = this->maxArg;
        this->maxArg = limit;
        // count of ';'-separated fields
        for (char* semi = crt_strchr_a97e0(fmt + 1, ';'); semi; semi = crt_strchr_a97e0(semi + 1, ';'))  // src: GUESS (low)
            ++this->count;
        this->isBang = (*name == '!');
    }
};
}

extern "C" void* sub_14090cc00(Opaque_14090cc00_mem* mem /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, uint8_t flag /* src: GUESS (medium) */) {
    __assume(mem != nullptr);
    return new (mem) Obj90cc00(name, fmt, flag);
}
