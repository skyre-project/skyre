// name: bnet::SearchParams::Clear  // src: GUESS (confidence: medium) (empties the optional parameters of a search, the last one first)
// Empties all parameters of a search. Most are optional values, which only lose their flag.
#include "bnet_support.h"

struct SearchParams {
    int unk000;                         // 000
    bool has000;                        // 004
    char pad005[3];                     // 005
    int unk008;                         // 008
    bool has008;                        // 00c
    char pad00d[3];                     // 00d
    void* unk010;                       // 010
    bool has010;                        // 018
    char pad019[7];                     // 019
    void* unk020;                       // 020
    bool has020;                        // 028
    char pad029[7];                     // 029
    void* unk030;                       // 030
    bool has030;                        // 038
    char pad039[7];                     // 039
    char unk040[0x110];                 // 040
    bool has040;                        // 150
    char pad151[0xF];                   // 151
    bnet::FixedString<64> unk160;       // 160
    bool has160;                        // 1c0
    char pad1c1[7];                     // 1c1
    char unk1c8[0xD8];                  // 1c8
    bool has1c8;                        // 2a0
    char pad2a1[7];                     // 2a1
    char unk2a8;                        // 2a8
    bool has2a8;                        // 2a9
    char pad2aa[6];                     // 2aa
    char unk2b0[0x68];                  // 2b0  a fixed string
    char unk318[0x20];                  // 318  a byte buffer
};
static_assert(offsetof(SearchParams, unk160) == 0x160 && offsetof(SearchParams, unk2b0) == 0x2B0, "SearchParams layout");
static_assert(offsetof(SearchParams, unk318) == 0x318, "SearchParams layout");
extern "C" void bnet_Buffer_Close_81d70(void* buffer);  // 141281d70: empties a byte buffer
extern "C" void bnet_Buffer_Close_6dff0(void* buffer);  // 14126dff0: empties the heap part of a fixed string

static __forceinline void Reset(bool* hasValue) {
    if (*hasValue)
        *hasValue = false;
}

extern "C" void sub_141281fb0(SearchParams* self) noexcept {
    bnet_Buffer_Close_81d70(self->unk318);
    bnet_Buffer_Close_6dff0(self->unk2b0);
    Reset(&self->has2a8);
    Reset(&self->has1c8);
    if (self->has160) {
        ((bnet::Vector<char>*)&self->unk160)->FreeBlock();
        self->has160 = false;
    }
    Reset(&self->has040);
    Reset(&self->has030);
    Reset(&self->has020);
    Reset(&self->has010);
    Reset(&self->has008);
    Reset(&self->has000);
}
