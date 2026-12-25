// name: enumerateAllConstraintsInWorld  // src: HAVOK_SDK (matching code (stage gap, score 0.913))
#include <stdint.h>

namespace {
// Struct_140b5d190_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d190_s {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
    void* unk50;                        // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140b5d190_s) == 0x60, "Struct_140b5d190_s layout");
}

extern "C" void enumerateAllConstraintsInIsland(void* item, void* ctx);  // 140b5d0c0

struct Opaque_140b5d190_ctx;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b5d190(Struct_140b5d190_s* self, Opaque_140b5d190_ctx* ctx) {
    Struct_140b5d190_s* s = self;
    void** v2 = (void**)s->unk40;
    if (v2 != &v2[s->unk48]) {
        do {
            enumerateAllConstraintsInIsland(*v2++, ctx);
        } while (v2 != (void**)(&((unsigned long long*)s->unk40)[s->unk48]));
    }
    void** v5 = (void**)s->unk50;
    long long result = s->unk58;
    if (v5 != &v5[result]) {
        do {
            enumerateAllConstraintsInIsland(*v5++, ctx);
            result = (long long)s->unk50;
        } while (v5 != &((void**)result)[s->unk58]);
    }
}
