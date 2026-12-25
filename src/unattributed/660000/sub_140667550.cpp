// name: QueuePositionalEvent  // src: GUESS (confidence: low) (packs type 2, a value, and a vec3 position into a record, then forwards it to sub_14066bfc0)
// sub_140667550: pack (type=2, a2, vec3 a3) into a stack record and forward to sub_14066bfc0.
#include <windows.h>
#include "skd_ints.h"

// Opaque_140667550_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140667550_self;

extern "C" void TaskQueueInterface_TryQueueTask(void* self, void* arg);  // 14066bfc0

namespace {
struct Rec {
    int type;
    int pad0;
    long long p;
    float x;
    float pad1;
    float y;
    float pad2;
    float z;
};
}

extern "C" void sub_140667550(Opaque_140667550_self* self /* src: GUESS (medium) */, s64 value /* src: GUESS (low) */, float* pos /* src: GUESS (high) */) {
    Rec rec;  // src: GUESS (medium)
    rec.x = pos[0];
    rec.y = pos[1];
    rec.z = pos[2];
    rec.p = value;
    rec.type = 2;
    TaskQueueInterface_TryQueueTask(self, &rec);
}
