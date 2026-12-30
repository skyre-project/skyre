// name: bnet::Callback::~Callback_1412ac090  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1412ac090: invoke-and-clear two stored callbacks (+0x88/+0x80 void, +0x10/+0x8 returns void*)
#include "types/Struct_1412817b0.h"
typedef void (*sub_1412ac090_F1)(void*);
typedef void* (*sub_1412ac090_F2)(void*);

extern "C" void* sub_1412ac090(Struct_1412817b0* block /* src: GUESS (medium) */) {
    try {
        sub_1412ac090_F1 f = *(sub_1412ac090_F1*)&block->answerDeleter;
        if (f)
            f(block->answer);
        block->answer = 0;
        sub_1412ac090_F2 g = *(sub_1412ac090_F2*)&block->functionDeleter;
        void* r = 0;
        if (g)
            r = g(block->function);
        block->function = 0;
        return r;
    } catch (...) {
        throw;
    }
}
