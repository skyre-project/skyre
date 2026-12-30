// name: bnet::Callback::~Callback_1412ac0f0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Invokes and clears two callback slots (+0x88/+0x80 and +0x10/+0x8) on a context object; returns the second callback's result.
#include "types/Struct_1412817b0.h"
#include <windows.h>

typedef void (*FnVoid)(void*);
typedef long long (*FnRet)(void*);

extern "C" long long sub_1412ac0f0(Struct_1412817b0* block /* src: GUESS (medium) */) {
    try {
        FnVoid f1 = *(FnVoid*)&block->answerDeleter;
        if (f1) {
            f1(block->answer);
        }
        block->answer = 0;
        long long r = 0;
        FnRet f2 = *(FnRet*)&block->functionDeleter;
        if (f2) {
            r = f2(block->function);
        }
        block->function = 0;
        return r;
    } catch (...) {
        throw;
    }
}
