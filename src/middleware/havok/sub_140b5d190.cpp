// name: enumerateAllConstraintsInWorld  // src: HAVOK_SDK (matching code (stage gap, score 0.913))
#include <stdint.h>

namespace {
// Struct_140b5d190_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d190_s {
    unsigned char _pad_0[0x40];
    void* entList;                        // 40  src: GUESS (low)
    int entCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    void* inactiveList;                        // 50  src: GUESS (low)
    int inactiveCount;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140b5d190_s) == 0x60, "Struct_140b5d190_s layout");
}

extern "C" void enumerateAllConstraintsInIsland(void* item, void* ctx);  // 140b5d0c0

struct Opaque_140b5d190_ctx;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b5d190(Struct_140b5d190_s* self, Opaque_140b5d190_ctx* ctx) {
    Struct_140b5d190_s* s = self;
    void** entList = (void**)s->entList;
    if (entList != &entList[s->entCount]) {
        do {
            enumerateAllConstraintsInIsland(*entList++, ctx);
        } while (entList != (void**)(&((unsigned long long*)s->entList)[s->entCount]));
    }
    void** inactiveList = (void**)s->inactiveList;
    long long result = s->inactiveCount;
    if (inactiveList != &inactiveList[result]) {
        do {
            enumerateAllConstraintsInIsland(*inactiveList++, ctx);
            result = (long long)s->inactiveList;
        } while (inactiveList != &((void**)result)[s->inactiveCount]);
    }
}
