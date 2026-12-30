// name: bnet::NewFeatureDecisionsResponse  // src: GUESS (confidence: medium) (Allocates and initializes a marketing:preferences record (0x1B0 bytes); returns it)
// Allocates and initializes a marketing:preferences record (0x1B0 bytes); returns it.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413c4ed0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c4ed0_p {
    void* createName;                        // 00  src: GUESS (low)
    void* initialOptInName;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_1413c4ed0_p) == 0x30, "Struct_1413c4ed0_p layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" char DAT_141b08a68[];
extern "C" char DAT_141b08a88[];

extern "C" void* sub_1413c4ed0() {
    Struct_1413c4ed0_p* p = (Struct_1413c4ed0_p*)g_bnet_ModDetails_dtor_pItem(0x1b0);
    crt_memset(&p->unk18, 0, 0x198);
    p->createName = str_marketingPreferencesCreate;
    p->initialOptInName = str_marketingPreferencesInitialOptIn;
    p->unk10 = nullptr;
    p->unk18 = nullptr;
    p->unk20 = nullptr;
    p->unk28 = nullptr;
    return p;
}
