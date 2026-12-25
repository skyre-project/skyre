// name: NiTransform::LoadBinary  // src: GUESS (confidence: medium) (reads translation, transposed 3x3 rotation, then scale via stream vfunc +8, matching NiTransform str)
// sub_141232a30: Reads 3 translation floats, 3x3 transposed rotation floats, and 1 trailing float via stream vfunc +0x8
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>

namespace {
struct Vec3 {
    float x, y, z;
};
}

extern "C" char sub_141232a30(PathingStreamLoadGame* self /* src: GUESS (medium) */, float* transform /* src: GUESS (medium) */) {
    typedef void (*ReadFn)(void*, void*);

    // Translation goes to the slots after the 3x3 rotation block.
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, transform + 9);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, transform + 10);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, transform + 11);  // class: GUESS (confidence: medium) (read, not recorded)

    Vec3 tmp = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    // Rotation matrix is read column by column and stored transposed.
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.x);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.y);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.z);  // class: GUESS (confidence: medium) (read, not recorded)
    transform[0] = tmp.x;
    transform[3] = tmp.y;
    transform[6] = tmp.z;

    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.x);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.y);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.z);  // class: GUESS (confidence: medium) (read, not recorded)
    transform[1] = tmp.x;
    transform[4] = tmp.y;
    transform[7] = tmp.z;

    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.x);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.y);  // class: GUESS (confidence: medium) (read, not recorded)
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, &tmp.z);  // class: GUESS (confidence: medium) (read, not recorded)
    transform[2] = tmp.x;
    transform[5] = tmp.y;
    transform[8] = tmp.z;

    // Trailing float, e.g. a scale value.
    ((ReadFn)(*(const PathingStreamLoadGame_vtbl**)self)->DoRead_1)(self, transform + 12);  // class: GUESS (confidence: medium) (read, not recorded)
    return 1;
}
