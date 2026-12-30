#include "global_names.h"
// name: BSPlatform::BSBethesdaPlatform::ForceProdEnvironment  // src: GUESS (confidence: medium) (sets the flag that picks the environment PROD instead of the setting sEnvironment:Bethesda.net)
// sub_141253800: conditional set of global flag byte with dirty-compare return value

namespace {
// Struct_141253800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253800_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0x37];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_141253800_a1) == 0x48, "Struct_141253800_a1 layout");
}
extern "C" char DAT_143351200;
extern "C" unsigned char sub_14127b930(void*);

extern "C" bool sub_141253800(Struct_141253800_a1* self /* src: GUESS (medium) */, bool force /* src: GUESS (medium) */) {
    unsigned char v = g_bBethesdaNetForceProdEnvironment;
    unsigned char d = v;
    if (v == force) return d != v;
    if (!force) {
        g_bBethesdaNetForceProdEnvironment = 0;
        return d != 0;
    }
    if (!*(char*)&self->isInitialized || !self->unk40) return d != v;
    if (!sub_14127b930(self->unk40)) return d != (unsigned char)g_bBethesdaNetForceProdEnvironment;
    g_bBethesdaNetForceProdEnvironment = force;
    return d != force;
}
