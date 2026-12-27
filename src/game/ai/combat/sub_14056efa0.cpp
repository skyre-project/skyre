// name: ProcessOffsetRecordForCell  // src: GUESS (confidence: low) (copies a record into a local frame, subtracts offs[0xA..0xC] from position fields, then passes it to)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056efa0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056efa0_record {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_14056efa0_record) == 0x38, "Struct_14056efa0_record layout");
}

extern "C" bool sub_14056ba40(void* rec, void* p);
extern "C" int DAT_1432049b0;

namespace {
struct Frame {
    int tag;
    float y;
    unsigned char pos[16];
    unsigned char rot[16];
    int d;
    float e;
    float f;
    float g;
};
}

namespace {
struct CollisionBlock16 {
    unsigned long long unk00;
    unsigned long long unk08;
};
struct CollisionVector3 {
    float x;
    float y;
    float z;
};
// the shape record these collision tests take: kind, one float, two blocks, one word and the position
struct CollisionShapeRecord {
    int type;
    int unk04;
    CollisionBlock16 unk08;
    CollisionBlock16 unk18;
    float unk28;
    CollisionVector3 position;

    // makes this a copy of `shape`, placed relative to `origin`
    void PlaceRelative(const CollisionShapeRecord& shape, const CollisionVector3& origin) {
        unk08 = shape.unk08;
        type = g_InitCollisionPairDispatchTable_index_5;
        unk18 = shape.unk18;
        unk04 = shape.unk04;
        unk28 = shape.unk28;
        position.x = shape.position.x - origin.x;
        position.y = shape.position.y - origin.y;
        position.z = shape.position.z - origin.z;
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// body: MUDCRAB (unmapped/support/Shape56ef20.cpp)
extern "C" bool sub_14056efa0(Struct_14056efa0_record* record /* src: GUESS (medium) */, float* offsets /* src: GUESS (low) */) {
    CollisionShapeRecord relative;
    relative.PlaceRelative(*(const CollisionShapeRecord*)record, *(const CollisionVector3*)(offsets + 0xA));
    return sub_14056ba40(&relative, offsets + 1);
}
