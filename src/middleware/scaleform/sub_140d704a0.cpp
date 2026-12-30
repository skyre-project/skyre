// name: GResourceFormatter::GResourceFormatter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754; declared GResourceFormatter::GResourceFormatter(GMsgFormat &,GResourceFormatter::ValueType const &))
#include "types/GResourceFormatter.h"
#include "types/GMsgFormat.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140d704a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d704a0_a3 {
    unsigned char _pad_0[0x10];
    unsigned long long providerRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d704a0_a3) == 0x18, "Struct_140d704a0_a3 layout");
}

namespace {
// Struct_140d704a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d704a0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x17];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140d704a0_self) == 0x48, "Struct_140d704a0_self layout");
}

extern "C" char DAT_141a2d200[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d704a0(GResourceFormatter* self, GMsgFormat* msgFormat, Struct_140d704a0_a3* resourceName /* src: GUESS (medium) */) {
    self->pParentFmt = msgFormat;
    *(void**)self = DAT_141a2d200;
    ((char*)self)[0x10] = 0;
    _mm_storeu_si128((__m128i*)&self->Value, _mm_loadu_si128((const __m128i*)resourceName));
    unsigned long long unk10 = resourceName->providerRef;
    *(unsigned long long*)&self->pRP = 0;
    self->Value_RC_Provider = unk10;
    self->Result_pStr = 0;
    self->Result_Size = 0;
    unsigned long long providerRef = resourceName->providerRef;
    *(unsigned long long*)&self->pRP = providerRef;
    if (!providerRef) {
        char* localeProvider = (char*)msgFormat->pLocaleProvider;
        if (localeProvider)
            *(unsigned long long*)&self->pRP =
                (*(unsigned long long (**)(void*))(*(char**)localeProvider + 0x18))(localeProvider);
    }
    return self;
}
