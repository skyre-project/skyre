// name: CallWithContextFlags  // src: GUESS (confidence: low) (copies obj+4..6 flag bytes and two pointers into locals, then forwards them to sub_14120c9e0)
// sub_14120b910: packs pointer pair and 3 flag bytes from *a1 and calls sub_14120c9e0
#include "types/BSNavmesh.h"
#include <stdint.h>

namespace {
// Struct_14120b910_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120b910_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14120b910_ctx) == 0x8, "Struct_14120b910_ctx layout");
}

// Opaque_14120b910_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120b910_a2;

// Opaque_14120b910_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120b910_a3;

// Opaque_14120b910_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120b910_out;

namespace {
// Struct_14120b910_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120b910_obj {
    unsigned char _pad_0[0x4];
    char unk04;                         // 04
    char unk05;                         // 05
    char unk06;                         // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14120b910_obj) == 0x8, "Struct_14120b910_obj layout");
}

extern "C" bool CombatNavmeshSearch_WalkStraightAcrossNavmesh(void* way, void* unused, void* walker, void* end);  // 14120c9e0

namespace {

struct PtrPair {
    void* p0;
    void* p1;
};

struct ByteTriple {
    char b0;
    char b1;
    char b2;
};

}  // namespace

extern "C" bool sub_14120b910(Struct_14120b910_ctx* ctx /* src: GUESS (low) */, Opaque_14120b910_a2* firstItem /* src: GUESS (low) */, Opaque_14120b910_a3* secondItem /* src: GUESS (low) */, BSNavmesh* navmesh /* src: GUESS (low) */) {
    Struct_14120b910_obj* obj = (Struct_14120b910_obj*)ctx->unk00;  // src: GUESS (medium) object pointed to by first argument
    PtrPair pair;  // src: GUESS (medium) pointer pair passed by address
    Opaque_14120b910_out* out;  // src: GUESS (medium) output slot, left uninitialised
    ByteTriple flags;  // src: GUESS (medium) three flag bytes copied from obj+4..6

    pair.p0 = firstItem;
    pair.p1 = secondItem;
    flags.b0 = obj->unk04;
    flags.b1 = obj->unk05;
    flags.b2 = obj->unk06;
    // forwards to CombatNavmeshSearch::WalkStraightAcrossNavmesh (sub_14120c9e0)
    return CombatNavmeshSearch_WalkStraightAcrossNavmesh(&pair, &out, &flags, navmesh);
}
