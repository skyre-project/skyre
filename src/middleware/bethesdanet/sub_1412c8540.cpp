// name: bnet::Callback::~Callback_1412c8540  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two owned slots (+0x80/+0x88 and +0x8/+0x10), returning the second callback's result.
#include "types/Struct_1412817b0.h"

namespace {
// Struct_1412c8540_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c8540_p {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x6F];
    void* unk80;                        // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_1412c8540_p) == 0x90, "Struct_1412c8540_p layout");
}
typedef void* (*sub_1412c8540_fn)(void*);

extern "C" void* sub_1412c8540(Struct_1412817b0* p) {
    try {
        sub_1412c8540_fn f = *(sub_1412c8540_fn*)&(*(unsigned char*)&p->answerDeleter);
        if (f) {
            f(p->answer);
        }
        p->answer = 0;
        sub_1412c8540_fn g = *(sub_1412c8540_fn*)&p->functionDeleter;
        void* r = 0;
        if (g) {
            r = g(p->function);
        }
        p->function = 0;
        return r;
    } catch (...) {
        throw;
    }
}
